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

#include <PRP/GUI/pfGUIRadioGroupCtrl.h>
#include "pyGUIRadioGroupCtrl.h"
#include "PRP/GUI/pyGUIControlMod.h"
#include "PRP/KeyedObject/pyKey.h"

PY_PLASMA_NEW(GUIRadioGroupCtrl, pfGUIRadioGroupCtrl)

PY_METHOD_VA(GUIRadioGroupCtrl, addControl,
    "Params: animation key\n"
    "Add a control to the radio group")
{
    pyKey* key;
    if (!PyArg_ParseTuple(args, "O", &key)) {
        PyErr_SetString(PyExc_TypeError, "addControl expects a plKey");
        return nullptr;
    }
    if (!pyKey_Check((PyObject*)key)) {
        PyErr_SetString(PyExc_TypeError, "addControl expects a plKey");
        return nullptr;
    }
    self->fThis->addControl(*key->fThis);
    Py_RETURN_NONE;
}

PY_METHOD_VA(GUIRadioGroupCtrl, delControl,
    "Params: idx\n"
    "Remove a control from the radio group")
{
    int idx;
    if (!PyArg_ParseTuple(args, "i", &idx)) {
        PyErr_SetString(PyExc_TypeError, "delControl expects an int");
        return nullptr;
    }
    self->fThis->delControl(idx);
    Py_RETURN_NONE;
}

PY_METHOD_NOARGS(GUIRadioGroupCtrl, clearControls,
    "Remove all controls from the radio group")
{
    self->fThis->clearControls();
    Py_RETURN_NONE;
}

static PyMethodDef pyGUIRadioGroupCtrl_Methods[] = {
    pyGUIRadioGroupCtrl_addControl_method,
    pyGUIRadioGroupCtrl_delControl_method,
    pyGUIRadioGroupCtrl_clearControls_method,
    PY_METHOD_TERMINATOR
};

PY_PROPERTY_VECTOR(plKey, GUIRadioGroupCtrl, controls, getControls, setControls)
PY_PROPERTY(int, GUIRadioGroupCtrl, defaultValue, getDefaultValue, setDefaultValue)

static PyGetSetDef pyGUIRadioGroupCtrl_GetSet[] = {
    pyGUIRadioGroupCtrl_controls_getset,
    pyGUIRadioGroupCtrl_defaultValue_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyGUIRadioGroupCtrl_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "pfGUIRadioGroupCtrl wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyGUIRadioGroupCtrl_GetSet),
    PY_TYPE_SLOT(Py_tp_methods, pyGUIRadioGroupCtrl_Methods),
    PY_TYPE_SLOT(Py_tp_new, pyGUIRadioGroupCtrl_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    GUIRadioGroupCtrl, "pfGUIRadioGroupCtrl",
    GUIControlMod, "pfGUIControlMod"
) {
    PY_TYPE_ADD_CONST(GUIRadioGroupCtrl, "kAllowNoSelection", pfGUIRadioGroupCtrl::kAllowNoSelection);
}

PY_PLASMA_IFC_METHODS(GUIRadioGroupCtrl, pfGUIRadioGroupCtrl)
