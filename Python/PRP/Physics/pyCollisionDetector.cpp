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

#include "pyCollisionDetector.h"

#include <PRP/Physics/plCollisionDetector.h>
#include "pyDetectorModifier.h"
#include "PRP/pyCreatable.h"

PY_PLASMA_NEW_MSG(CollisionDetector, "plCollisionDetector is abstract")

PY_PROPERTY(unsigned char, CollisionDetector, type, getType, setType)

static PyGetSetDef pyCollisionDetector_GetSet[] = {
    pyCollisionDetector_type_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyCollisionDetector_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plCollisionDetector wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyCollisionDetector_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyCollisionDetector_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    CollisionDetector, "plCollisionDetector",
    DetectorModifier, "plDetectorModifier"
)
{
    PY_TYPE_ADD_CONST(CollisionDetector, "kTypeEnter", plCollisionDetector::kTypeEnter);
    PY_TYPE_ADD_CONST(CollisionDetector, "kTypeExit", plCollisionDetector::kTypeExit);
    PY_TYPE_ADD_CONST(CollisionDetector, "kTypeAny", plCollisionDetector::kTypeAny);
    PY_TYPE_ADD_CONST(CollisionDetector, "kTypeUnEnter", plCollisionDetector::kTypeUnEnter);
    PY_TYPE_ADD_CONST(CollisionDetector, "kTypeUnExit", plCollisionDetector::kTypeUnExit);
    PY_TYPE_ADD_CONST(CollisionDetector, "kTypeBump", plCollisionDetector::kTypeBump);
}

PY_PLASMA_IFC_METHODS(CollisionDetector, plCollisionDetector)
