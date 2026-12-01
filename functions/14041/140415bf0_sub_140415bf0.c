/* sub_140415bf0 @ 0x140415bf0
 * 302 bytes, 3 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419be6d0
 * calls:
 *   0x140415bfb sub_14038f5c0
 *   0x140415c14 class_141ba3ad8::class_141ba3ad8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b85c78 g_141b85c78 stored
 *   0x141b85ce8 g_141b85ce8 stored
 *   0x1422b5ce0 g_1422b5ce0 read 16
 *   0x1422b5cf0 g_1422b5cf0 read 16
 *   0x1422b5da0 g_1422b5da0 read 16
 *   0x1422b5db0 g_1422b5db0 read 16
 *   0x1422b5dc0 g_1422b5dc0 read 16
 *   0x1422b5dd0 g_1422b5dd0 read 16
 *   0x1422b5de0 g_1422b5de0 read 16
 *   0x1422b5df0 g_1422b5df0 read 16
 * interface:
 *   signature: void sub_140415bf0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b85c78; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x19c_16, f0x1a2_16, f0x1a8_16, f0x1ac_64, f0x1b4_64, f0x1bc_16, f0x1c0_16, f0x1c4_64, f0x1cc_32, f0x1d2_16, f0x1d8_16, f0x1dc_64, f0x1e4_64, f0x1ec_64, f0x1f4_32, … (17 in all) */

// 0x140415bf0 sub_140415bf0 (302 bytes)
// likely: that there is no result (heuristic)
void sub_140415bf0(void)
{
    struct class_141b85c78 *v1;

    v1 = (struct class_141b85c78 *)sub_14038f5c0(512) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)v1);
    v1->vt = (void *)&g_141b85c78;
    v1->f0x28_64 = (uint64_t)&g_141b85ce8;
    v1->f0x19c_16 = 0;
    v1->f0x1a2_16 = 0;
    v1->f0x1a8_16 = 0;
    v1->f0x1ac_64 = 0;
    v1->f0x1b4_64 = 0;
    v1->f0x1bc_16 = 0;
    v1->f0x1c0_16 = 0;
    v1->f0x1c4_64 = 0;
    v1->f0x1cc_32 = 0;
    v1->f0x1d2_16 = 0;
    v1->f0x1d8_16 = 0;
    v1->f0x1dc_64 = 0;
    v1->f0x1e4_64 = 0;
    v1->f0x1ec_64 = 0;
    v1->f0x1f4_32 = 0;
    v1->f0x1f8_16 = 0;
    *(uint128_u *)((void *)v1 + 280) = *(uint128_u *)&g_1422b5ce0;
    *(uint128_u *)((void *)v1 + 296) = *(uint128_u *)&g_1422b5cf0;
    *(uint128_u *)((void *)v1 + 312) = *(uint128_u *)&g_1422b5da0;
    *(uint128_u *)((void *)v1 + 328) = *(uint128_u *)&g_1422b5db0;
    *(uint128_u *)((void *)v1 + 344) = *(uint128_u *)&g_1422b5dc0;
    *(uint128_u *)((void *)v1 + 360) = *(uint128_u *)&g_1422b5dd0;
    *(uint128_u *)((void *)v1 + 376) = *(uint128_u *)&g_1422b5de0;
    *(uint128_u *)((void *)v1 + 392) = *(uint128_u *)&g_1422b5df0;
    return;
}
