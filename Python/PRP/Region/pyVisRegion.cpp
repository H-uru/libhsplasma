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

#include "pyVisRegion.h"

#include <PRP/Region/plVisRegion.h>
#include "PRP/Object/pyObjInterface.h"
#include "PRP/KeyedObject/pyKey.h"

PY_PLASMA_NEW(VisRegion, plVisRegion)

PY_PROPERTY(plKey, VisRegion, region, getRegion, setRegion)
PY_PROPERTY(plKey, VisRegion, visMgr, getVisMgr, setVisMgr)

PyGetSetDef pyVisRegion_GetSet[] = {
    pyVisRegion_region_getset,
    pyVisRegion_visMgr_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyVisRegion_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plVisRegion wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyVisRegion_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyVisRegion_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    VisRegion, "plVisRegion",
    ObjInterface, "plObjInterface"
)
{
    PY_TYPE_ADD_CONST(VisRegion, "kDisable", plVisRegion::kDisable);
    PY_TYPE_ADD_CONST(VisRegion, "kIsNot", plVisRegion::kIsNot);
    PY_TYPE_ADD_CONST(VisRegion, "kReplaceNormal", plVisRegion::kReplaceNormal);
    PY_TYPE_ADD_CONST(VisRegion, "kDisableNormal", plVisRegion::kDisableNormal);
}

PY_PLASMA_IFC_METHODS(VisRegion, plVisRegion)
