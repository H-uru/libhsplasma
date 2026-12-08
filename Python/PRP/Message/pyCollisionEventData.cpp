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

#include "pyEventData.h"

#include <PRP/Message/proEventData.h>
#include "PRP/KeyedObject/pyKey.h"

PY_PLASMA_NEW(CollisionEventData, proCollisionEventData)

PY_PROPERTY(bool, CollisionEventData, enter, isEnter, setEnter)
PY_PROPERTY(plKey, CollisionEventData, hitter, getHitter, setHitter)
PY_PROPERTY(plKey, CollisionEventData, hittee, getHittee, setHittee)

static PyGetSetDef pyCollisionEventData_GetSet[] = {
    pyCollisionEventData_enter_getset,
    pyCollisionEventData_hitter_getset,
    pyCollisionEventData_hittee_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyCollisionEventData_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "proCollisionEventData wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyCollisionEventData_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyCollisionEventData_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    CollisionEventData, "proCollisionEventData",
    EventData, "proEventData"
) { }

PY_PLASMA_IFC_METHODS(CollisionEventData, proCollisionEventData)
