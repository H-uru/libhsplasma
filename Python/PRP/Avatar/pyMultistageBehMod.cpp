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

#include "pyMultistageBehMod.h"

#include <PRP/Avatar/plMultistageBehMod.h>
#include "PRP/Modifier/pyModifier.h"
#include "PRP/KeyedObject/pyKey.h"
#include "PRP/pyCreatable.h"

PY_PLASMA_NEW(MultistageBehMod, plMultistageBehMod)

PY_METHOD_VA(MultistageBehMod, addStage,
    "Params: stage\n"
    "Add a plAnimStage to the behavior mod")
{
    pyAnimStage* anim;
    if (!PyArg_ParseTuple(args, "O", &anim)) {
        PyErr_SetString(PyExc_TypeError, "addStage expects a plAnimStage");
        return nullptr;
    }
    if (!pyAnimStage_Check((PyObject*)anim)) {
        PyErr_SetString(PyExc_TypeError, "addStage expects a plAnimStage");
        return nullptr;
    }
    self->fThis->addStage(anim->fThis);
    anim->fPyOwned = false;
    Py_RETURN_NONE;
}

PY_METHOD_VA(MultistageBehMod, delStage,
    "Params: idx\n"
    "Remove a stage from the behavior mod")
{
    int idx;
    if (!PyArg_ParseTuple(args, "i", &idx)) {
        PyErr_SetString(PyExc_TypeError, "delStage expects an int");
        return nullptr;
    }
    self->fThis->delStage(idx);
    Py_RETURN_NONE;
}

PY_METHOD_NOARGS(MultistageBehMod, clearStages,
    "Remove all stages from the behavior mod")
{
    self->fThis->clearStages();
    Py_RETURN_NONE;
}

PY_METHOD_VA(MultistageBehMod, addReceiver,
    "Params: key\n"
    "Add a receiver key to the behavior mod")
{
    pyKey* rcvr;
    if (!PyArg_ParseTuple(args, "O", &rcvr)) {
        PyErr_SetString(PyExc_TypeError, "addReceiver expects a plKey");
        return nullptr;
    }
    if (!pyKey_Check((PyObject*)rcvr)) {
        PyErr_SetString(PyExc_TypeError, "addReceiver expects a plKey");
        return nullptr;
    }
    self->fThis->addReceiver(*rcvr->fThis);
    Py_RETURN_NONE;
}

PY_METHOD_VA(MultistageBehMod, delReceiver,
    "Params: idx\n"
    "Remove a receiver from the behavior mod")
{
    int idx;
    if (!PyArg_ParseTuple(args, "i", &idx)) {
        PyErr_SetString(PyExc_TypeError, "delReceiver expects an int");
        return nullptr;
    }
    self->fThis->delReceiver(idx);
    Py_RETURN_NONE;
}

PY_METHOD_NOARGS(MultistageBehMod, clearReceivers,
    "Remove all receivers from the behavior mod")
{
    self->fThis->clearReceivers();
    Py_RETURN_NONE;
}

static PyMethodDef pyMultistageBehMod_Methods[] = {
    pyMultistageBehMod_addStage_method,
    pyMultistageBehMod_delStage_method,
    pyMultistageBehMod_clearStages_method,
    pyMultistageBehMod_addReceiver_method,
    pyMultistageBehMod_delReceiver_method,
    pyMultistageBehMod_clearReceivers_method,
    PY_METHOD_TERMINATOR
};

PY_PROPERTY_READ(MultistageBehMod, stages, getStages)
PY_PROPERTY_SETTER_MSG(MultistageBehMod, stages, "To add stages, use addStage()")
PY_PROPERTY_GETSET_DECL(MultistageBehMod, stages)

PY_PROPERTY_VECTOR(plKey, MultistageBehMod, receivers, getReceivers, setReceivers)
PY_PROPERTY(bool, MultistageBehMod, freezePhys, getFreezePhys, setFreezePhys)
PY_PROPERTY(bool, MultistageBehMod, smartSeek, getSmartSeek, setSmartSeek)
PY_PROPERTY(bool, MultistageBehMod, reverseFBControlsOnRelease,
            getReverseFBControlsOnRelease, setReverseFBControlsOnRelease)

static PyGetSetDef pyMultistageBehMod_GetSet[] = {
    pyMultistageBehMod_stages_getset,
    pyMultistageBehMod_receivers_getset,
    pyMultistageBehMod_freezePhys_getset,
    pyMultistageBehMod_smartSeek_getset,
    pyMultistageBehMod_reverseFBControlsOnRelease_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyMultistageBehMod_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plMultistageBehMod wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyMultistageBehMod_GetSet),
    PY_TYPE_SLOT(Py_tp_methods, pyMultistageBehMod_Methods),
    PY_TYPE_SLOT(Py_tp_new, pyMultistageBehMod_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    MultistageBehMod, "plMultistageBehMod",
    SingleModifier, "plSingleModifier"
) { }

PY_PLASMA_IFC_METHODS(MultistageBehMod, plMultistageBehMod)
