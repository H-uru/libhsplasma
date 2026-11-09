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

#include "pyConditionalObject.h"

#include <PRP/ConditionalObject/plConditionalObject.h>
#include "PRP/KeyedObject/pyKeyedObject.h"
#include "PRP/pyCreatable.h"

PY_PLASMA_NEW_MSG(ConditionalObject, "plConditionalObject is abstract")

PY_PROPERTY(bool, ConditionalObject, satisfied, getSatisfied, setSatisfied)
PY_PROPERTY(bool, ConditionalObject, toggle, getToggle, setToggle)

static PyGetSetDef pyConditionalObject_GetSet[] = {
    pyConditionalObject_satisfied_getset,
    pyConditionalObject_toggle_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyConditionalObject_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plConditionalObject wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyConditionalObject_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyConditionalObject_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    ConditionalObject, "plConditionalObject",
    KeyedObject, "hsKeyedObject"
) { }

PY_PLASMA_IFC_METHODS(ConditionalObject, plConditionalObject)
