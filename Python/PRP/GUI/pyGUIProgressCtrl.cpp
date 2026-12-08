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

#include <PRP/GUI/pfGUIProgressCtrl.h>
#include "pyGUIProgressCtrl.h"
#include "PRP/GUI/pyGUIValueCtrl.h"
#include "PRP/KeyedObject/pyKey.h"

PY_PLASMA_NEW(GUIProgressCtrl, pfGUIProgressCtrl)

PY_METHOD_VA(GUIProgressCtrl, addAnimKey,
    "Params: animation key\n"
    "Add an animation to the progress control")
{
    pyKey* key;
    if (!PyArg_ParseTuple(args, "O", &key)) {
        PyErr_SetString(PyExc_TypeError, "addAnimKey expects a plKey");
        return nullptr;
    }
    if (!pyKey_Check((PyObject*)key)) {
        PyErr_SetString(PyExc_TypeError, "addAnimKey expects a plKey");
        return nullptr;
    }
    self->fThis->addAnimKey(*key->fThis);
    Py_RETURN_NONE;
}

PY_METHOD_VA(GUIProgressCtrl, delAnimKey,
    "Params: idx\n"
    "Remove an animation from the progress control")
{
    int idx;
    if (!PyArg_ParseTuple(args, "i", &idx)) {
        PyErr_SetString(PyExc_TypeError, "delAnimKey expects an int");
        return nullptr;
    }
    self->fThis->delAnimKey(idx);
    Py_RETURN_NONE;
}

PY_METHOD_NOARGS(GUIProgressCtrl, clearAnimKeys,
    "Remove all animation keys from the progress control")
{
    self->fThis->clearAnimKeys();
    Py_RETURN_NONE;
}

static PyMethodDef pyGUIProgressCtrl_Methods[] = {
    pyGUIProgressCtrl_addAnimKey_method,
    pyGUIProgressCtrl_delAnimKey_method,
    pyGUIProgressCtrl_clearAnimKeys_method,
    PY_METHOD_TERMINATOR
};

PY_PROPERTY(ST::string, GUIProgressCtrl, animName, getAnimName, setAnimName)
PY_PROPERTY_VECTOR(plKey, GUIProgressCtrl, animKeys, getAnimKeys, setAnimKeys)

static PyGetSetDef pyGUIProgressCtrl_GetSet[] = {
    pyGUIProgressCtrl_animName_getset,
    pyGUIProgressCtrl_animKeys_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyGUIProgressCtrl_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "pfGUIProgressCtrl wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyGUIProgressCtrl_GetSet),
    PY_TYPE_SLOT(Py_tp_methods, pyGUIProgressCtrl_Methods),
    PY_TYPE_SLOT(Py_tp_new, pyGUIProgressCtrl_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    GUIProgressCtrl, "pfGUIProgressCtrl",
    GUIValueCtrl, "pfGUIValueCtrl"
) {
    PY_TYPE_ADD_CONST(GUIProgressCtrl, "kReverseValues", pfGUIProgressCtrl::kReverseValues);
    PY_TYPE_ADD_CONST(GUIProgressCtrl, "kLeftRightOrientation", pfGUIProgressCtrl::kLeftRightOrientation);
    PY_TYPE_ADD_CONST(GUIProgressCtrl, "kMapToScreenRange", pfGUIProgressCtrl::kMapToScreenRange);
    PY_TYPE_ADD_CONST(GUIProgressCtrl, "kTriggerOnlyOnMouseUp", pfGUIProgressCtrl::kTriggerOnlyOnMouseUp);
    PY_TYPE_ADD_CONST(GUIProgressCtrl, "kMapToAnimationRange", pfGUIProgressCtrl::kMapToAnimationRange);
    PY_TYPE_ADD_CONST(GUIProgressCtrl, "kAnimateSound", pfGUIProgressCtrl::kAnimateSound);
}

PY_PLASMA_IFC_METHODS(GUIProgressCtrl, pfGUIProgressCtrl)
