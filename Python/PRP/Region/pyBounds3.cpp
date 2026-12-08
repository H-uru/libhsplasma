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

#include "pyBounds.h"

#include <PRP/Region/hsBounds.h>
#include "Math/pyGeometry3.h"

PY_PLASMA_VALUE_NEW(Bounds3, hsBounds3)

PY_PROPERTY(hsVector3, Bounds3, mins, getMins, setMins)
PY_PROPERTY(hsVector3, Bounds3, maxs, getMaxs, setMaxs)
PY_PROPERTY(hsVector3, Bounds3, center, getCenter, setCenter)

static PyGetSetDef pyBounds3_GetSet[] = {
    pyBounds3_mins_getset,
    pyBounds3_maxs_getset,
    pyBounds3_center_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyBounds3_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "hsBounds3 wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyBounds3_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyBounds3_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(Bounds3, "hsBounds3", Bounds, "hsBounds")
{
    PY_TYPE_ADD_CONST(Bounds3, "kCenterValid", hsBounds3::kCenterValid);
    PY_TYPE_ADD_CONST(Bounds3, "kIsSphere", hsBounds3::kIsSphere);
}

PY_PLASMA_VALUE_IFC_METHODS(Bounds3, hsBounds3)
