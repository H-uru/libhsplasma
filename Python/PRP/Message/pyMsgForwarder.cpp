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

#include "pyMsgForwarder.h"

#include <PRP/Message/plMsgForwarder.h>
#include "PRP/KeyedObject/pyKeyedObject.h"
#include "PRP/KeyedObject/pyKey.h"
#include "PRP/pyCreatable.h"

PY_PLASMA_NEW(MsgForwarder, plMsgForwarder)

PY_METHOD_NOARGS(MsgForwarder, clearForwardKeys,
    "Remove all forward keys from the forwarder")
{
    self->fThis->clearForwardKeys();
    Py_RETURN_NONE;
}

PY_METHOD_VA(MsgForwarder, addForwardKey,
    "Params: key\n"
    "Add a forward key to the forwarder")
{
    pyKey* key;
    if (!PyArg_ParseTuple(args, "O", &key)) {
        PyErr_SetString(PyExc_TypeError, "addForwardKey expects a plKey");
        return nullptr;
    }
    if (!pyKey_Check((PyObject*)key)) {
        PyErr_SetString(PyExc_TypeError, "addForwardKey expects a plKey");
        return nullptr;
    }
    self->fThis->addForwardKey(*key->fThis);
    Py_RETURN_NONE;
}

PY_METHOD_VA(MsgForwarder, delForwardKey,
    "Params: idx\n"
    "Remove a forward key from the forwarder")
{
    int idx;
    if (!PyArg_ParseTuple(args, "i", &idx)) {
        PyErr_SetString(PyExc_TypeError, "delForwardKey expects an int");
        return nullptr;
    }
    self->fThis->delForwardKey(idx);
    Py_RETURN_NONE;
}

static PyMethodDef pyMsgForwarder_Methods[] = {
    pyMsgForwarder_clearForwardKeys_method,
    pyMsgForwarder_addForwardKey_method,
    pyMsgForwarder_delForwardKey_method,
    PY_METHOD_TERMINATOR
};

PY_PROPERTY_VECTOR(plKey, MsgForwarder, forwardKeys, getForwardKeys, setForwardKeys)

static PyGetSetDef pyMsgForwarder_GetSet[] = {
    pyMsgForwarder_forwardKeys_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyMsgForwarder_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plMsgForwarder wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyMsgForwarder_GetSet),
    PY_TYPE_SLOT(Py_tp_methods, pyMsgForwarder_Methods),
    PY_TYPE_SLOT(Py_tp_new, pyMsgForwarder_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    MsgForwarder, "plMsgForwarder",
    KeyedObject, "hsKeyedObject"
) { }

PY_PLASMA_IFC_METHODS(MsgForwarder, plMsgForwarder)
