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

#include "pySoftVolume.h"

#include <PRP/Region/plSoftVolume.h>
#include "pyVolumeIsect.h"
#include "PRP/pyCreatable.h"

PY_PLASMA_NEW(SoftVolumeSimple, plSoftVolumeSimple)

PY_PROPERTY_CREATABLE(plVolumeIsect, VolumeIsect, SoftVolumeSimple, volume,
                      getVolume, setVolume)
PY_PROPERTY(float, SoftVolumeSimple, softDist, getSoftDist, setSoftDist)

PyGetSetDef pySoftVolumeSimple_GetSet[] = {
    pySoftVolumeSimple_volume_getset,
    pySoftVolumeSimple_softDist_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pySoftVolumeSimple_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plSoftVolumeSimple wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pySoftVolumeSimple_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pySoftVolumeSimple_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    SoftVolumeSimple, "plSoftVolumeSimple",
    SoftVolume, "plSoftVolume"
) { }

PY_PLASMA_IFC_METHODS(SoftVolumeSimple, plSoftVolumeSimple)
