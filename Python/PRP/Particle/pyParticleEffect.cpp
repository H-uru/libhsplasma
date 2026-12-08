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

#include "pyParticleEffect.h"

#include <PRP/Particle/plParticleEffect.h>
#include "PRP/KeyedObject/pyKeyedObject.h"

/* pyParticleEffect */
PY_PLASMA_NEW(ParticleEffect, plParticleEffect)
static PyType_Slot pyParticleEffect_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plParticleEffect wrapper"),
    PY_TYPE_SLOT(Py_tp_new, pyParticleEffect_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    ParticleEffect, "plParticleEffect",
    KeyedObject, "hsKeyedObject"
) { }

PY_PLASMA_IFC_METHODS(ParticleEffect, plParticleEffect)


/* pyParticleFollowSystemEffect */
PY_PLASMA_NEW(ParticleFollowSystemEffect, plParticleFollowSystemEffect)
static PyType_Slot pyParticleFollowSystemEffect_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plParticleFollowSystemEffect wrapper"),
    PY_TYPE_SLOT(Py_tp_new, pyParticleFollowSystemEffect_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    ParticleFollowSystemEffect, "plParticleFollowSystemEffect",
    ParticleEffect, "plParticleEffect"
) { }

PY_PLASMA_IFC_METHODS(ParticleFollowSystemEffect, plParticleFollowSystemEffect)
