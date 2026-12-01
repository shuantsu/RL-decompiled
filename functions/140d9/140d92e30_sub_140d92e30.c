/* sub_140d92e30 @ 0x140d92e30
 * 396 bytes, 22 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d92e68 (indirect)
 *   0x140d92e93 (indirect)
 *   0x140d92ec2 (indirect)
 *   0x140d92f2a _isnan (import)
 *   0x140d92f37 _finite (import)
 *   0x140d92f73 enum AKRESULT AK::SoundEngine::SetRTPCValue(wchar_t const*, float, uint64_t, int, enum AkCurveInterpolation, bool)
 *   0x140d92f88 sub_140da46e0
 *   0x140d92f9d sub_140da46e0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e329f0 u"DynamicRange"
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x142510000 g_142510000 read 1
 * interface:
 *   signature: void sub_140d92e30(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d92e30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d92e30_1) == 48, "");

struct s_140d92e30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d92e30_0) == 160, "");

struct s_140d92e30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1880];
    uint64_t f0x758_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d92e30_32) == 1888, "");

// 0x140d92e30 sub_140d92e30 (396 bytes)
// likely: that there is no result (heuristic)
void sub_140d92e30(struct s_140d92e30_0 *a1, struct s_140d92e30_1 *a2)
{
    void *v1, *v4, *v5, *v9;
    uint64_t v2, v3, v6, v10, v11;
    struct s_140d92e30_32 *v7;
    uint8_t v8;
    int64_t v12, v13;
    uint128_t v14, v15;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    v1 = (void *)a2->f0x28_64;
    shadow_1 = 0;
    v2 = a2->f0x20_64;
    v3 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v3 << 3)))(v2, a2, &shadow_1) /* likely */;
    v4 = (void *)a2->f0x28_64;
    v5 = v4 + 1;
    a2->f0x28_64 = (uint64_t)v5;
    if (*(uint8_t *)v5 == 65) {
        v6 = a2->f0x20_64;
        a2->f0x28_64 = (uint64_t)v4 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(v6, a2, 0) /* likely */;
    }
    v7 = *(ptr_u *)&g_1424fb810;
    v8 = shadow_1;
    if (v7 == NULL) {
        return;
    }
    v9 = (void *)v7->f0x758_64;
    if (v9 == NULL) {
        return;
    }
    v10 = VCALL(v9, 86)(v9) /* likely */;
    if (v10 == 0) {
        return;
    }
    if (v8 == 0) {
        v11 = v8;
        v12 = a1->f0x60_64;
        v13 = a1->f0x78_64;
    } else {
        v11 = (uint32_t)v8 - 1;
        if (v8 == 1) {
            v12 = a1->f0x68_64;
            v13 = a1->f0x80_64;
        } else {
            if (v8 != 2) {
                return;
            }
            v12 = a1->f0x70_64;
            v13 = a1->f0x88_64;
        }
    }
    v14 = v_sitof32x4((uint128_t)v8);
    v15 = v_fconvert32to64x2((uint64_t)v14);
    if ((uint32_t)_isnan(v15, v11, v8) /* likely */ != 0) {
        v14 = 0;
    } else if ((uint32_t)_finite(v15) /* likely */ == 0) {
        v14 = 0;
    }
    if (*(uint8_t *)&g_142510000 != 0) {
        AK__SoundEngine__SetRTPCValue_h5bac3052(u"DynamicRange", v14, 0xffffffffffffffff, 0, 4, 0);
    }
    sub_140da46e0(v10, a1->f0x90_64, v12, 0);
    sub_140da46e0(v10, a1->f0x98_64, v13, 0);
    return;
}
