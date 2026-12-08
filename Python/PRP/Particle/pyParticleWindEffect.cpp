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
#include "Math/pyGeometry3.h"

/* pyParticleWindEffect */
PY_PLASMA_NEW(ParticleWindEffect, plParticleWindEffect)

PY_PROPERTY(float, ParticleWindEffect, strength, getStrength, setStrength)
PY_PROPERTY(float, ParticleWindEffect, constancy, getConstancy, setConstancy)
PY_PROPERTY(float, ParticleWindEffect, swirl, getSwirl, setSwirl)
PY_PROPERTY(bool, ParticleWindEffect, horizontal, isHorizontal, setHorizontal)
PY_PROPERTY(hsVector3, ParticleWindEffect, refDir, getRefDir, setRefDir)
PY_PROPERTY(hsVector3, ParticleWindEffect, dir, getDir, setDir)

static PyGetSetDef pyParticleWindEffect_GetSet[] = {
    pyParticleWindEffect_strength_getset,
    pyParticleWindEffect_constancy_getset,
    pyParticleWindEffect_swirl_getset,
    pyParticleWindEffect_horizontal_getset,
    pyParticleWindEffect_refDir_getset,
    pyParticleWindEffect_dir_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyParticleWindEffect_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plParticleWindEffect wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyParticleWindEffect_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyParticleWindEffect_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    ParticleWindEffect, "plParticleWindEffect",
    ParticleEffect, "plParticleEffect"
) { }

PY_PLASMA_IFC_METHODS(ParticleWindEffect, plParticleWindEffect)


/* pyParticleLocalWind */
PY_PLASMA_NEW(ParticleLocalWind, plParticleLocalWind)

PY_PROPERTY(hsVector3, ParticleLocalWind, scale, getScale, setScale)
PY_PROPERTY(float, ParticleLocalWind, speed, getSpeed, setSpeed)

static PyGetSetDef pyParticleLocalWind_GetSet[] = {
    pyParticleLocalWind_scale_getset,
    pyParticleLocalWind_speed_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyParticleLocalWind_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plParticleLocalWind wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyParticleLocalWind_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyParticleLocalWind_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    ParticleLocalWind, "plParticleLocalWind",
    ParticleWindEffect, "plParticleWindEffect"
) { }

PY_PLASMA_IFC_METHODS(ParticleLocalWind, plParticleLocalWind)


/* pyParticleUniformWind */
PY_PLASMA_NEW(ParticleUniformWind, plParticleUniformWind)

PY_PROPERTY(float, ParticleUniformWind, freqMin, getFreqMin, setFreqMin)
PY_PROPERTY(float, ParticleUniformWind, freqMax, getFreqMax, setFreqMax)
PY_PROPERTY(float, ParticleUniformWind, freqRate, getFreqRate, setFreqRate)

static PyGetSetDef pyParticleUniformWind_GetSet[] = {
    pyParticleUniformWind_freqMin_getset,
    pyParticleUniformWind_freqMax_getset,
    pyParticleUniformWind_freqRate_getset,
    PY_GETSET_TERMINATOR
};

static PyType_Slot pyParticleUniformWind_Slots[] = {
    PY_TYPE_SLOT(Py_tp_doc, "plParticleUniformWind wrapper"),
    PY_TYPE_SLOT(Py_tp_getset, pyParticleUniformWind_GetSet),
    PY_TYPE_SLOT(Py_tp_new, pyParticleUniformWind_new),
    PY_TYPE_SLOT_TERMINATOR
};

PY_PLASMA_TYPE_WITH_BASE(
    ParticleUniformWind, "plParticleUniformWind",
    ParticleWindEffect, "plParticleWindEffect"
) { }

PY_PLASMA_IFC_METHODS(ParticleUniformWind, plParticleUniformWind)
