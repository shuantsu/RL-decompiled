/* sub_1404e1f20 @ 0x1404e1f20
 * 1029 bytes, 55 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e1f56 memcpy (import)
 *   0x1404e1fab sub_140324c10
 *   0x1404e1fcb memcpy (import)
 *   0x1404e200a sub_140324c10
 *   0x1404e202a memcpy (import)
 *   0x1404e2069 sub_140324c10
 *   0x1404e2089 memcpy (import)
 *   0x1404e20c8 sub_140324c10
 *   0x1404e20e8 memcpy (import)
 *   0x1404e2312 sub_1403963c0
 * structure: 19 ifs, 1 switches, 0 loops, 26 gotos, 8 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb7eb0 u"bUsedWithSkeletalMesh"
 *   0x141bb7ee0 u"bUsedWithTerrain"
 *   0x141bb7f08 u"bUsedWithLandscape"
 *   0x141bb7f30 u"bUsedWithMobileLandscape"
 *   0x141bb7f68 u"bUsedWithFracturedMeshes"
 *   0x141bb7fa0 u"bUsedWithParticleSprites"
 *   0x141bb7fd8 u"bUsedWithBeamTrails"
 *   0x141bb8000 u"bUsedWithParticleSubUV"
 *   0x141bb8030 u"bUsedWithSpeedTree"
 *   0x141bb8058 u"bUsedWithStaticLighting"
 *   0x141bb8088 u"bUsedWithGammaCorrection"
 *   0x141bb80c0 u"bUsedWithLensFlare"
 *   0x141bb80f0 u"bUsedWithInstancedMeshParticles"
 *   0x141bb8130 u"bUsedWithFluidSurfaces"
 *   0x141bb8160 u"bUsedWithDecals"
 *   0x141bb8180 u"bUsedWithMaterialEffect"
 *   (8 more)
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_1404e1f20(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404e1f20_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404e1f20_1) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404e1f20 sub_1404e1f20 (1029 bytes)
// likely: the result (heuristic)
struct s_1404e1f20_1 *sub_1404e1f20(uint64_t a1, struct s_1404e1f20_1 *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v13, v15, v17;
    int32_t v12, v14, v16, v18;
    uint32_t local_18;

    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    local_18 = 1;
    if (a3 > 22) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Unknown material usage: %u", a3) /* likely */;
    } else {
        switch ((int64_t)(int32_t)a3) {
        case 0:
            v1 = (uint64_t)u"bUsedWithSkeletalMesh";
            goto L_b3;
        case 1:
            v2 = (uint64_t)u"bUsedWithFracturedMeshes";
            goto L_b16;
        case 2:
            v2 = (uint64_t)u"bUsedWithParticleSprites";
            goto L_b16;
        case 3:
            v3 = a2->f0x0_64;
            if (v3 != (uint64_t)u"bUsedWithBeamTrails") {
                a2->f0xc_32 = 20;
                a2->f0x8_32 = 20;
                v4 = 40;
                v2 = (uint64_t)u"bUsedWithBeamTrails";
                goto L_b18;
            }
            break;
        case 4:
            v3 = a2->f0x0_64;
            if (v3 != (uint64_t)u"bUsedWithParticleSubUV") {
                a2->f0xc_32 = 23;
                a2->f0x8_32 = 23;
                v4 = 46;
                v2 = (uint64_t)u"bUsedWithParticleSubUV";
                goto L_b18;
            }
            break;
        case 5:
            v5 = (uint64_t)u"bUsedWithSpeedTree";
            goto L_b11;
        case 6:
            v5 = (uint64_t)u"bUsedWithStaticLighting";
            goto L_b28;
        case 7:
            v6 = a2->f0x0_64;
            if (v6 != (uint64_t)u"bUsedWithGammaCorrection") {
                a2->f0xc_32 = 25;
                a2->f0x8_32 = 25;
                v7 = 50;
                v5 = (uint64_t)u"bUsedWithGammaCorrection";
                goto L_b13;
            }
            break;
        case 8:
            v5 = (uint64_t)u"bUsedWithLensFlare";
            goto L_b11;
        case 9:
            v6 = a2->f0x0_64;
            if (v6 != (uint64_t)u"bUsedWithInstancedMeshParticles") {
                a2->f0xc_32 = 32;
                a2->f0x8_32 = 32;
                v7 = 64;
                v5 = (uint64_t)u"bUsedWithInstancedMeshParticles";
                goto L_b13;
            }
            break;
        case 10:
            v6 = a2->f0x0_64;
            if (v6 != (uint64_t)u"bUsedWithFluidSurfaces") {
                a2->f0xc_32 = 23;
                a2->f0x8_32 = 23;
                v7 = 46;
                v5 = (uint64_t)u"bUsedWithFluidSurfaces";
                goto L_b13;
            }
            break;
        case 11:
            v6 = a2->f0x0_64;
            if (v6 != (uint64_t)u"bUsedWithDecals") {
                a2->f0xc_32 = 16;
                a2->f0x8_32 = 16;
                v7 = 32;
                v5 = (uint64_t)u"bUsedWithDecals";
                goto L_b13;
            }
            break;
        case 12:
            v5 = (uint64_t)u"bUsedWithMaterialEffect";
            goto L_b28;
        case 13:
            v1 = (uint64_t)u"bUsedWithMorphTargets";
            goto L_b3;
        case 14:
            v1 = (uint64_t)u"bUsedWithFogVolumes";
            goto L_b42;
        case 15:
            v1 = (uint64_t)u"bUsedWithRadialBlur";
            goto L_b42;
        case 16:
            v8 = a2->f0x0_64;
            if (v8 != (uint64_t)u"bUsedWithInstancedMeshes") {
                a2->f0xc_32 = 25;
                a2->f0x8_32 = 25;
                v9 = 50;
                v1 = (uint64_t)u"bUsedWithInstancedMeshes";
                goto L_b5;
            }
            break;
        case 17:
            v1 = (uint64_t)u"bUsedWithSplineMeshes";
            goto L_b3;
        case 18:
            v8 = a2->f0x0_64;
            if (v8 != (uint64_t)u"bUsedWithScreenDoorFade") {
                a2->f0xc_32 = 24;
                a2->f0x8_32 = 24;
                v9 = 48;
                v1 = (uint64_t)u"bUsedWithScreenDoorFade";
                goto L_b5;
            }
            break;
        case 19:
            v1 = (uint64_t)u"bUsedWithAPEXMeshes";
            goto L_b42;
        case 20:
            v10 = a2->f0x0_64;
            if (v10 != (uint64_t)u"bUsedWithTerrain") {
                a2->f0xc_32 = 17;
                a2->f0x8_32 = 17;
                v11 = sub_140324c10(v10, 34, 8) /* likely */;
                a2->f0x0_64 = v11;
                v12 = a2->f0x8_32;
                if (v12 != 0) {
                    memcpy(v11, u"bUsedWithTerrain", (int64_t)v12 << 1) /* likely */;
                    return a2;
                }
            }
            break;
        case 21:
            v5 = (uint64_t)u"bUsedWithLandscape";
            goto L_b11;
        case 22:
            v2 = (uint64_t)u"bUsedWithMobileLandscape";
            goto L_b16;
        default:
            __unreachable();
        }
    }
    return a2;
L_b13:
    v13 = sub_140324c10(v6, v7, 8) /* likely */;
    a2->f0x0_64 = v13;
    v14 = a2->f0x8_32;
    if (v14 == 0) {
        return a2;
    }
    memcpy(v13, v5, (int64_t)v14 << 1) /* likely */;
    return a2;
L_b18:
    v15 = sub_140324c10(v3, v4, 8) /* likely */;
    a2->f0x0_64 = v15;
    v16 = a2->f0x8_32;
    if (v16 == 0) {
        return a2;
    }
    memcpy(v15, v2, (int64_t)v16 << 1) /* likely */;
    return a2;
L_b42:
    v8 = a2->f0x0_64;
    if (v8 == v1) {
        return a2;
    }
    a2->f0xc_32 = 20;
    a2->f0x8_32 = 20;
    v9 = 40;
    goto L_b5;
L_b28:
    v6 = a2->f0x0_64;
    if (v6 == v5) {
        return a2;
    }
    a2->f0xc_32 = 24;
    a2->f0x8_32 = 24;
    v7 = 48;
    goto L_b13;
L_b11:
    v6 = a2->f0x0_64;
    if (v6 == v5) {
        return a2;
    }
    a2->f0xc_32 = 19;
    a2->f0x8_32 = 19;
    v7 = 38;
    goto L_b13;
L_b16:
    v3 = a2->f0x0_64;
    if (v3 == v2) {
        return a2;
    }
    a2->f0xc_32 = 25;
    a2->f0x8_32 = 25;
    v4 = 50;
    goto L_b18;
L_b3:
    v8 = a2->f0x0_64;
    if (v8 == v1) {
        return a2;
    }
    a2->f0xc_32 = 22;
    a2->f0x8_32 = 22;
    v9 = 44;
L_b5:
    v17 = sub_140324c10(v8, v9, 8) /* likely */;
    a2->f0x0_64 = v17;
    v18 = a2->f0x8_32;
    if (v18 == 0) {
        return a2;
    }
    memcpy(v17, v1, (int64_t)v18 << 1) /* likely */;
    return a2;
}
