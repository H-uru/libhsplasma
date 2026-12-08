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
#include "PRP/KeyedObject/pyKey.h"

/* pyParticleCollisionEffect */
PY_PLASMA_NEW(ParticleCollisionEffect, plParticleCollisionEffect)

PY_PROPERTY(plKey, ParticleCollisionEffect, sceneObj, getSceneObj, setSceneObj)

static PyGetSetDef pyParticleCollisionEffect_GetSet[] = {
    pyParticleCollisionEffect_sceneObj_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyParticleCollisionEffect_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plParticleCollisionEffect wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyParticleCollisionEffect_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyParticleCollisionEffect_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    ParticleCollisionEffect, "plParticleCollisionEffect",
    ParticleEffect, "plParticleEffect"
) { }

PY_PLASMA_IFC_METHODS(ParticleCollisionEffect, plParticleCollisionEffect)


/* pyParticleCollisionEffectBeat */
PY_PLASMA_NEW(ParticleCollisionEffectBeat, plParticleCollisionEffectBeat)
static PyType_Slot pyParticleCollisionEffectBeat_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plParticleCollisionEffectBeat wrapper"),
    PY_TYPE_SLOT(Py_tp_new, pyParticleCollisionEffectBeat_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    ParticleCollisionEffectBeat, "plParticleCollisionEffectBeat",
    ParticleCollisionEffect, "plParticleCollisionEffect"
) { }

PY_PLASMA_IFC_METHODS(ParticleCollisionEffectBeat, plParticleCollisionEffectBeat)


/* pyParticleCollisionEffectBounce */
PY_PLASMA_NEW(ParticleCollisionEffectBounce, plParticleCollisionEffectBounce)

PY_PROPERTY(float, ParticleCollisionEffectBounce, bounce, getBounce, setBounce)
PY_PROPERTY(float, ParticleCollisionEffectBounce, friction, getFriction, setFriction)

static PyGetSetDef pyParticleCollisionEffectBounce_GetSet[] = {
    pyParticleCollisionEffectBounce_bounce_getset,
    pyParticleCollisionEffectBounce_friction_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyParticleCollisionEffectBounce_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plParticleCollisionEffectBounce wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyParticleCollisionEffectBounce_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyParticleCollisionEffectBounce_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    ParticleCollisionEffectBounce, "plParticleCollisionEffectBounce",
    ParticleCollisionEffect, "plParticleCollisionEffect"
) { }

PY_PLASMA_IFC_METHODS(ParticleCollisionEffectBounce, plParticleCollisionEffectBounce)


/* pyParticleCollisionEffectDie */
PY_PLASMA_NEW(ParticleCollisionEffectDie, plParticleCollisionEffectDie)
static PyType_Slot pyParticleCollisionEffectDie_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plParticleCollisionEffectDie wrapper"),
    PY_TYPE_SLOT(Py_tp_new, pyParticleCollisionEffectDie_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    ParticleCollisionEffectDie, "plParticleCollisionEffectDie",
    ParticleCollisionEffect, "plParticleCollisionEffect"
) { }

PY_PLASMA_IFC_METHODS(ParticleCollisionEffectDie, plParticleCollisionEffectDie)
