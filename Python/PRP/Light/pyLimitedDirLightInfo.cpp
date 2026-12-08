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

#include <PRP/Light/plDirectionalLightInfo.h>
#include "PRP/pyCreatable.h"

PY_PLASMA_NEW(LimitedDirLightInfo, plLimitedDirLightInfo)

PY_PROPERTY(float, LimitedDirLightInfo, width, getWidth, setWidth)
PY_PROPERTY(float, LimitedDirLightInfo, height, getHeight, setHeight)
PY_PROPERTY(float, LimitedDirLightInfo, depth, getDepth, setDepth)

static PyGetSetDef pyLimitedDirLightInfo_GetSet[] = {
    pyLimitedDirLightInfo_width_getset,
    pyLimitedDirLightInfo_height_getset,
    pyLimitedDirLightInfo_depth_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyLimitedDirLightInfo_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plLimitedDirLightInfo wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyLimitedDirLightInfo_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyLimitedDirLightInfo_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(LimitedDirLightInfo, "plLimitedDirLightInfo",
                         DirectionalLightInfo, "plDirectionalLightInfo") { }

PY_PLASMA_IFC_METHODS(LimitedDirLightInfo, plLimitedDirLightInfo)
