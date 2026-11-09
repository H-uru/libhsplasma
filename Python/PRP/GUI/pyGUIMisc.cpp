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

#include <PRP/GUI/pfGUIMisc.hpp>
#include "pyGUIMisc.h"
#include "PRP/KeyedObject/pyKey.h"
#include "PRP/GUI/pyGUIControlMod.h"

/* pyGUIClickMapCtrl */
PY_PLASMA_NEW(GUIClickMapCtrl, pfGUIClickMapCtrl)

static PyType_Slot pyGUIClickMapCtrl_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "pfGUIClickMapCtrl wrapper"),
    PY_TYPE_SLOT(Py_tp_new, pyGUIClickMapCtrl_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    GUIClickMapCtrl, "pfGUIClickMapCtrl",
    GUIControlMod, "pfGUIControlMod"
) {
    PY_TYPE_ADD_CONST(GUIClickMapCtrl, "kReportDragging", pfGUIClickMapCtrl::kReportDragging);
    PY_TYPE_ADD_CONST(GUIClickMapCtrl, "kReportHovering", pfGUIClickMapCtrl::kReportHovering);
}

PY_PLASMA_IFC_METHODS(GUIClickMapCtrl, pfGUIClickMapCtrl)


/* pyGUIDragBarCtrl */
PY_PLASMA_NEW(GUIDragBarCtrl, pfGUIDragBarCtrl)

static PyType_Slot pyGUIDragBarCtrl_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "pfGUIDragBarCtrl wrapper"),
    PY_TYPE_SLOT(Py_tp_new, pyGUIDragBarCtrl_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    GUIDragBarCtrl, "pfGUIDragBarCtrl",
    GUIControlMod, "pfGUIControlMod"
) { }

PY_PLASMA_IFC_METHODS(GUIDragBarCtrl, pfGUIDragBarCtrl)


/* pyGUIDraggableMod */
PY_PLASMA_NEW(GUIDraggableMod, pfGUIDraggableMod)

static PyType_Slot pyGUIDraggableMod_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "pfGUIDraggableMod wrapper"),
    PY_TYPE_SLOT(Py_tp_new, pyGUIDraggableMod_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    GUIDraggableMod, "pfGUIDraggableMod",
    GUIControlMod, "pfGUIControlMod"
) {
    PY_TYPE_ADD_CONST(GUIDraggableMod, "kReportDragging", pfGUIDraggableMod::kReportDragging);
    PY_TYPE_ADD_CONST(GUIDraggableMod, "kHideCursorWhileDragging", pfGUIDraggableMod::kHideCursorWhileDragging);
    PY_TYPE_ADD_CONST(GUIDraggableMod, "kAlwaysSnapBackToStart", pfGUIDraggableMod::kAlwaysSnapBackToStart);
}

PY_PLASMA_IFC_METHODS(GUIDraggableMod, pfGUIDraggableMod)


/* pyGUIEditBoxMod */
PY_PLASMA_NEW(GUIEditBoxMod, pfGUIEditBoxMod)

static PyType_Slot pyGUIEditBoxMod_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "pfGUIEditBoxMod wrapper"),
    PY_TYPE_SLOT(Py_tp_new, pyGUIEditBoxMod_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    GUIEditBoxMod, "pfGUIEditBoxMod",
    GUIControlMod, "pfGUIControlMod"
) { }

PY_PLASMA_IFC_METHODS(GUIEditBoxMod, pfGUIEditBoxMod)
