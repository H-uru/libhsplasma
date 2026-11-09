/* This file is part of HSPlasma.
 *
 * HSPlasma is free software: you can redistribute it and/or modify
 * it under the terms of the GNU General Public License as published by
 * the Free Software Foundation, either version 3 of the License, or
 * (at your option) any later version.
 *
 * HSPlasma is distributed in the hope that it will be useful,
 * but WITHOUT ANY WARRANTY; without even the implied warranty of
 * MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
 * GNU General Public License for more details.
 *
 * You should have received a copy of the GNU General Public License
 * along with HSPlasma.  If not, see <http://www.gnu.org/licenses/>.
 */

#include "pyDetectorModifier.h"

#include <PRP/Physics/plDetectorModifier.h>
#include "PRP/pyCreatable.h"
#include "PRP/KeyedObject/pyKey.h"
#include "PRP/Modifier/pyModifier.h"

PY_PLASMA_NEW_MSG(DetectorModifier, "plDetectorModifier is abstract")

PY_METHOD_VA(DetectorModifier, addReceiver,
    "Params: key\n"
    "Adds a notification receiver to this detector")
{
    PyObject* receiver;
    if (!(PyArg_ParseTuple(args, "O", &receiver) && pyKey_Check(receiver))) {
        PyErr_SetString(PyExc_TypeError, "addReceiver expects a plKey");
        return nullptr;
    }

    self->fThis->addReceiver(pyPlasma_get<plKey>(receiver));
    Py_RETURN_NONE;
}

PY_METHOD_NOARGS(DetectorModifier, clearReceivers,
    "Removes all receivers from this detector")
{
    self->fThis->clearReceivers();
    Py_RETURN_NONE;
}

PY_METHOD_VA(DetectorModifier, delReceiver,
    "Params: idx\n"
    "Removes a receiver from this detector")
{
    Py_ssize_t idx;
    if (!PyArg_ParseTuple(args, "n", &idx)) {
        PyErr_SetString(PyExc_TypeError, "delReceiver expects an int");
        return nullptr;
    }

    self->fThis->delReceiver((size_t)idx);
    Py_RETURN_NONE;
}

static PyMethodDef pyDetectorModifier_Methods[] = {
    pyDetectorModifier_addReceiver_method,
    pyDetectorModifier_clearReceivers_method,
    pyDetectorModifier_delReceiver_method,
    PY_METHOD_TERMINATOR
};

PY_PROPERTY_VECTOR(plKey, DetectorModifier, receivers, getReceivers, setReceivers)
PY_PROPERTY(plKey, DetectorModifier, remoteMod, getRemoteMod, setRemoteMod)
PY_PROPERTY(plKey, DetectorModifier, proxy, getProxy, setProxy)

static PyGetSetDef pyDetectorModifier_GetSet[] = {
    pyDetectorModifier_receivers_getset,
    pyDetectorModifier_remoteMod_getset,
    pyDetectorModifier_proxy_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyDetectorModifier_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plDetectorModifier wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyDetectorModifier_GetSet),
    PY_TYPE_SLOT(Py_tp_methods, pyDetectorModifier_Methods),
    PY_TYPE_SLOT(Py_tp_new, pyDetectorModifier_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    DetectorModifier, "plDetectorModifier",
    SingleModifier, "plSingleModifier"
) { }

PY_PLASMA_IFC_METHODS(DetectorModifier, plDetectorModifier)
