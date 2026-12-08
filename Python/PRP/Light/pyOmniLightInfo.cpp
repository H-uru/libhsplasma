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

#include "pyLightInfo.h"

#include <PRP/Light/plOmniLightInfo.h>
#include "PRP/pyCreatable.h"

PY_PLASMA_NEW(OmniLightInfo, plOmniLightInfo)

PY_PROPERTY(float, OmniLightInfo, attenConst, getAttenConst, setAttenConst)
PY_PROPERTY(float, OmniLightInfo, attenLinear, getAttenLinear, setAttenLinear)
PY_PROPERTY(float, OmniLightInfo, attenQuadratic, getAttenQuadratic, setAttenQuadratic)
PY_PROPERTY(float, OmniLightInfo, attenCutoff, getAttenCutoff, setAttenCutoff)

static PyGetSetDef pyOmniLightInfo_GetSet[] = {
    pyOmniLightInfo_attenConst_getset,
    pyOmniLightInfo_attenLinear_getset,
    pyOmniLightInfo_attenQuadratic_getset,
    pyOmniLightInfo_attenCutoff_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyOmniLightInfo_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plOmniLightInfo wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyOmniLightInfo_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyOmniLightInfo_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(OmniLightInfo, "plOmniLightInfo", LightInfo, "plLightInfo") { }

PY_PLASMA_IFC_METHODS(OmniLightInfo, plOmniLightInfo)
