/* sub_140da77a0 @ 0x140da77a0
 * 472 bytes, 27 blocks, 110 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140da77de (indirect)
 *   0x140da786f void AK::SoundEngine::StopPlayingID(unsigned int, int, enum AkCurveInterpolation)
 *   0x140da7887 sub_14071a960
 *   0x140da78d6 unsigned int AK::SoundEngine::PostEvent(wchar_t const*, uint64_t, unsigned int, void (*)(enum AkCallbackType, struct AkCallbackInfo*), void*, unsigned int, struct AkExternalSourceInfo*, unsigned int)
 *   0x140da78fd sub_140396550
 *   0x140da7912 sub_140d9b7e0
 *   0x140da7930 void AK::SoundEngine::StopPlayingID(unsigned int, int, enum AkCurveInterpolation)
 * tail calls:
 *   sub_1405dc920
 * structure: 20 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e30590 u"PostEventInternal: ObjID=%d Event=%s, PlayingID=%d"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142510000 g_142510000 read 1
 * interface:
 *   signature: void sub_140da77a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140da77a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint8_t f0xb8_8;
    uint8_t _pad_0xb9[103];
    uint64_t f0x120_64; /* pointer */
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[28];
    uint64_t f0x148_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da77a0_0) == 336, "");

struct s_140da77a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da77a0_32) == 1888, "");

struct s_140da77a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140da77a0_33) == 132, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140da77a0 sub_140da77a0 (472 bytes)
// likely: that there is no result (heuristic)
void sub_140da77a0(struct s_140da77a0_0 *a1, int32_t a2)
{
    struct s_140da77a0_32 *v1;
    void *v2, *v4, *v6;
    uint64_t v3, v10, v11;
    uint32_t v5, v8, v15, v16;
    struct s_140da77a0_33 *v7;
    bool v9;
    uint8_t v12, v13;
    struct s_140da77a0_0 *v14;

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        if ((a1->f0xb8_8 & 1) == 0 || (int32_t)a1->f0x128_32 > 0) {
            return;
        }
        sub_1405dc920(a1); return;
    }
    v2 = (void *)v1->f0x758_64;
    if (v2 == NULL) {
        if ((a1->f0xb8_8 & 1) == 0 || (int32_t)a1->f0x128_32 > 0) {
            return;
        }
        sub_1405dc920(a1); return;
    }
    if (VCALL(v2, 86)(v2) /* likely */ == 0) {
        if ((a1->f0xb8_8 & 1) == 0 || (int32_t)a1->f0x128_32 > 0) {
            return;
        }
        sub_1405dc920(a1); return;
    }
    v3 = ((int64_t)a2 << 4) + a1->f0x120_64;
    v4 = (void *)(v3 + 8);
    v5 = *(uint32_u *)v4;
    if (v5 == 0) {
        if ((a1->f0xb8_8 & 1) == 0 || (int32_t)a1->f0x128_32 > 0) {
            return;
        }
        sub_1405dc920(a1); return;
    }
    v6 = (void *)(v3 + 12);
    if (*(uint32_u *)v6 != 0) {
        if ((a1->f0xb8_8 & 1) == 0 || (int32_t)a1->f0x128_32 > 0) {
            return;
        }
        sub_1405dc920(a1); return;
    }
    v7 = *(ptr_u *)v3;
    v8 = v7->f0x80_32;
    v9 = v8 == 0;
    if ((v9 ? 0 : v8 - 1) == 0) {
        if (*(uint8_t *)&g_142510000 != 0) {
            AK__SoundEngine__StopPlayingID(v5, 100, 4);
        }
    } else {
        v10 = a1->f0x148_64;
        if (v9) {
            v11 = (uint64_t)&g_141a682c0;
        } else {
            v11 = v7->f0x78_64;
            if (v11 == 0) {
                v12 = *(uint8_t *)&g_142510000;
                goto L_b9;
            }
        }
        v13 = *(uint8_t *)&g_142510000;
        v14 = (struct s_140da77a0_0 *)(a1 != NULL ? (uint64_t)a1 : 2);
        if (v13 == 0) {
            v12 = v13;
        } else {
            v15 = (uint32_t)AK__SoundEngine__PostEvent_h0a8835c6(v11, v14, 1, sub_140d9e980, v10, 0, 0, 0);
            sub_140396550(*(uint64_u *)&g_1422b1420, 1121, u"PostEventInternal: ObjID=%d Event=%s, PlayingID=%d", v14, v11, v15) /* likely */;
            if (v15 != 0) {
                *(uint32_u *)v6 = v15;
                sub_140d9b7e0(a1);
                if ((a1->f0xb8_8 & 1) == 0 || (int32_t)a1->f0x128_32 > 0) {
                    return;
                }
                sub_1405dc920(a1); return;
            }
            v12 = *(uint8_t *)&g_142510000;
        }
    L_b9:
        v16 = *(uint32_u *)v4;
        if (v16 == 0) {
            sub_14071a960((void *)a1 + 288, (uint32_t)a2, 1, 1);
        } else if (v12 == 0) {
            sub_14071a960((void *)a1 + 288, (uint32_t)a2, 1, 1);
        } else {
            AK__SoundEngine__StopPlayingID(v16, 100, 4);
            sub_14071a960((void *)a1 + 288, (uint32_t)a2, 1, 1);
        }
    }
    if ((a1->f0xb8_8 & 1) == 0 || (int32_t)a1->f0x128_32 > 0) {
        return;
    }
    sub_1405dc920(a1); return;
}
