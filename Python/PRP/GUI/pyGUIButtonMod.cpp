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

#include <PRP/GUI/pfGUIButtonMod.h>
#include "pyGUIButtonMod.h"
#include "PRP/GUI/pyGUIControlMod.h"
#include "PRP/KeyedObject/pyKey.h"

/* pyGUIButtonMod */
PY_PLASMA_NEW(GUIButtonMod, pfGUIButtonMod)

PY_METHOD_VA(GUIButtonMod, addAnimationKey,
    "Params: animation key\n"
    "Add an animation to the button mod")
{
    pyKey* key;
    if (!PyArg_ParseTuple(args, "O", &key)) {
        PyErr_SetString(PyExc_TypeError, "addAnimationKey expects a plKey");
        return nullptr;
    }
    if (!pyKey_Check((PyObject*)key)) {
        PyErr_SetString(PyExc_TypeError, "addAnimationKey expects a plKey");
        return nullptr;
    }
    self->fThis->addAnimationKey(*key->fThis);
    Py_RETURN_NONE;
}

PY_METHOD_VA(GUIButtonMod, delAnimationKey,
    "Params: idx\n"
    "Remove an animation from the button mod")
{
    int idx;
    if (!PyArg_ParseTuple(args, "i", &idx)) {
        PyErr_SetString(PyExc_TypeError, "delAnimationKey expects an int");
        return nullptr;
    }
    self->fThis->delAnimationKey(idx);
    Py_RETURN_NONE;
}

PY_METHOD_NOARGS(GUIButtonMod, clearAnimationKeys,
    "Remove all animation keys from the button mod")
{
    self->fThis->clearAnimationKeys();
    Py_RETURN_NONE;
}

PY_METHOD_VA(GUIButtonMod, addMouseOverKey,
    "Params: animation key\n"
    "Add a mouse-over animation to the button mod")
{
    pyKey* key;
    if (!PyArg_ParseTuple(args, "O", &key)) {
        PyErr_SetString(PyExc_TypeError, "addMouseOverKey expects a plKey");
        return nullptr;
    }
    if (!pyKey_Check((PyObject*)key)) {
        PyErr_SetString(PyExc_TypeError, "addMouseOverKey expects a plKey");
        return nullptr;
    }
    self->fThis->addMouseOverKey(*key->fThis);
    Py_RETURN_NONE;
}

PY_METHOD_VA(GUIButtonMod, delMouseOverKey,
    "Params: idx\n"
    "Remove a mouse-over animation from the button mod")
{
    int idx;
    if (!PyArg_ParseTuple(args, "i", &idx)) {
        PyErr_SetString(PyExc_TypeError, "delMouseOverKey expects an int");
        return nullptr;
    }
    self->fThis->delMouseOverKey(idx);
    Py_RETURN_NONE;
}

PY_METHOD_NOARGS(GUIButtonMod, clearMouseOverKeys,
    "Remove all mouse-over animation keys from the button mod")
{
    self->fThis->clearMouseOverKeys();
    Py_RETURN_NONE;
}

static PyMethodDef pyGUIButtonMod_Methods[] = {
    pyGUIButtonMod_addAnimationKey_method,
    pyGUIButtonMod_delAnimationKey_method,
    pyGUIButtonMod_clearAnimationKeys_method,
    pyGUIButtonMod_addMouseOverKey_method,
    pyGUIButtonMod_delMouseOverKey_method,
    pyGUIButtonMod_clearMouseOverKeys_method,
    PY_METHOD_TERMINATOR
};

PY_PROPERTY_VECTOR(plKey, GUIButtonMod, animationKeys, getAnimationKeys, setAnimationKeys)
PY_PROPERTY(ST::string, GUIButtonMod, animName, getAnimationName, setAnimationName)
PY_PROPERTY(ST::string, GUIButtonMod, mouseOverAnimName, getMouseOverAnimName, setMouseOverAnimName)
PY_PROPERTY_VECTOR(plKey, GUIButtonMod, mouseOverKeys, getMouseOverKeys, setMouseOverKeys)
PY_PROPERTY(plKey, GUIButtonMod, draggable, getDraggable, setDraggable)
PY_PROPERTY(int, GUIButtonMod, notifyType, getNotifyType, setNotifyType)

static PyGetSetDef pyGUIButtonMod_GetSet[] = {
    pyGUIButtonMod_animName_getset,
    pyGUIButtonMod_mouseOverAnimName_getset,
    pyGUIButtonMod_draggable_getset,
    pyGUIButtonMod_notifyType_getset,
    pyGUIButtonMod_animationKeys_getset,
    pyGUIButtonMod_mouseOverKeys_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyGUIButtonMod_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "pfGUIButtonMod wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyGUIButtonMod_GetSet),
    PY_TYPE_SLOT(Py_tp_methods, pyGUIButtonMod_Methods),
    PY_TYPE_SLOT(Py_tp_new, pyGUIButtonMod_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    GUIButtonMod, "pfGUIButtonMod",
    GUIControlMod, "pfGUIControlMod"
) {
    PY_TYPE_ADD_CONST(GUIButtonMod, "kNotifyOnUp", pfGUIButtonMod::kNotifyOnUp);
    PY_TYPE_ADD_CONST(GUIButtonMod, "kNotifyOnDown", pfGUIButtonMod::kNotifyOnDown);
    PY_TYPE_ADD_CONST(GUIButtonMod, "kNotifyOnUpAndDown", pfGUIButtonMod::kNotifyOnUpAndDown);
    PY_TYPE_ADD_CONST(GUIButtonMod, "kMouseDown", pfGUIButtonMod::kMouseDown);
    PY_TYPE_ADD_CONST(GUIButtonMod, "kMouseUp", pfGUIButtonMod::kMouseUp);
    PY_TYPE_ADD_CONST(GUIButtonMod, "kMouseOver", pfGUIButtonMod::kMouseOver);
    PY_TYPE_ADD_CONST(GUIButtonMod, "kMouseOff", pfGUIButtonMod::kMouseOff);
}

PY_PLASMA_IFC_METHODS(GUIButtonMod, pfGUIButtonMod)


/* pyGUIMenuItem */
PY_PLASMA_NEW(GUIMenuItem, pfGUIMenuItem)

static PyType_Slot pyGUIMenuItem_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "pfGUIMenuItem wrapper"),
    PY_TYPE_SLOT(Py_tp_new, pyGUIMenuItem_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    GUIMenuItem, "pfGUIMenuItem",
    GUIButtonMod, "pfGUIButtonMod"
) {
    PY_TYPE_ADD_CONST(GUIMenuItem, "kDrawSubMenuArrow", pfGUIMenuItem::kDrawSubMenuArrow);
    PY_TYPE_ADD_CONST(GUIMenuItem, "kReportHovers", pfGUIMenuItem::kReportHovers);
}

PY_PLASMA_IFC_METHODS(GUIMenuItem, pfGUIMenuItem)
