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

#include "pyMaintainersMarkerModifier.h"

#include <PRP/Modifier/plMaintainersMarkerModifier.h>
#include "pyModifier.h"
#include "PRP/pyCreatable.h"

PY_PLASMA_NEW(MaintainersMarkerModifier, plMaintainersMarkerModifier)

PY_PROPERTY(unsigned int, MaintainersMarkerModifier, calibration,
            getCalibration, setCalibration)

static PyGetSetDef pyMaintainersMarkerModifier_GetSet[] = {
    pyMaintainersMarkerModifier_calibration_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyMaintainersMarkerModifier_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plMaintainersMarkerModifier wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyMaintainersMarkerModifier_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyMaintainersMarkerModifier_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    MaintainersMarkerModifier, "plMaintainersMarkerModifier",
    MultiModifier, "plMultiModifier"
) {
    PY_TYPE_ADD_CONST(MaintainersMarkerModifier, "kBroken",
                      plMaintainersMarkerModifier::kBroken);
    PY_TYPE_ADD_CONST(MaintainersMarkerModifier, "kRepaired",
                      plMaintainersMarkerModifier::kRepaired);
    PY_TYPE_ADD_CONST(MaintainersMarkerModifier, "kCalibrated",
                      plMaintainersMarkerModifier::kCalibrated);
}

PY_PLASMA_IFC_METHODS(MaintainersMarkerModifier, plMaintainersMarkerModifier)
