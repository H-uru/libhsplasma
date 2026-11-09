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

#include "pyAnimationEventConditionalObject.h"

#include <PRP/ConditionalObject/plAnimationEventConditionalObject.h>
#include "pyConditionalObject.h"
#include "PRP/KeyedObject/pyKey.h"

PY_PLASMA_NEW(AnimationEventConditionalObject, plAnimationEventConditionalObject)

PY_PROPERTY(CallbackEvent, AnimationEventConditionalObject, action, getAction, setAction)
PY_PROPERTY(plKey, AnimationEventConditionalObject, target, getTarget, setTarget)

static PyGetSetDef pyAnimationEventConditionalObject_GetSet[] = {
    pyAnimationEventConditionalObject_action_getset,
    pyAnimationEventConditionalObject_target_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyAnimationEventConditionalObject_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plAnimationEventConditionalObject wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyAnimationEventConditionalObject_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyAnimationEventConditionalObject_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    AnimationEventConditionalObject, "plAnimationEventConditionalObject",
    ConditionalObject, "plConditionalObject"
) { }

PY_PLASMA_IFC_METHODS(AnimationEventConditionalObject, plAnimationEventConditionalObject)
