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

#include "pyAGChannel.h"

#include <PRP/Avatar/plMatrixChannel.h>
#include "PRP/pyCreatable.h"
#include "Math/pyGeometry3.h"

PY_PLASMA_NEW(MatrixChannel, plMatrixChannel)

PY_PROPERTY(hsAffineParts, MatrixChannel, affine, getAffine, setAffine)

static PyGetSetDef pyMatrixChannel_GetSet[] = {
    pyMatrixChannel_affine_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyMatrixChannel_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plMatrixChannel wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyMatrixChannel_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyMatrixChannel_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    MatrixChannel, "plMatrixChannel",
    AGChannel, "plAGChannel"
) { }

PY_PLASMA_IFC_METHODS(MatrixChannel, plMatrixChannel)
