/* sub_1404155e0 @ 0x1404155e0
 * 330 bytes, 3 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419be660
 * calls:
 *   0x1404155eb sub_14038f5c0
 *   0x140415604 class_141ba3ad8::class_141ba3ad8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b85f68 g_141b85f68 stored
 *   0x141b86058 g_141b86058 stored
 *   0x1422b5d00 g_1422b5d00 read 16
 *   0x1422b5d10 g_1422b5d10 read 16
 *   0x1422b5d20 g_1422b5d20 read 16
 *   0x1422b5d30 g_1422b5d30 read 16
 *   0x1422b5da0 g_1422b5da0 read 16
 *   0x1422b5db0 g_1422b5db0 read 16
 *   0x1422b5dc0 g_1422b5dc0 read 16
 *   0x1422b5dd0 g_1422b5dd0 read 16
 *   0x1422b5de0 g_1422b5de0 read 16
 *   0x1422b5df0 g_1422b5df0 read 16
 * interface:
 *   signature: void sub_1404155e0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b86058; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x1bc_16, f0x1c2_16, f0x1c8_16, f0x1cc_64, f0x1d4_64, f0x1dc_16, f0x1e0_16, f0x1e4_64, f0x1ec_32, f0x1f2_16, f0x1f8_16, f0x1fc_64, f0x204_64, f0x20c_64, f0x214_32, … (17 in all) */

// 0x1404155e0 sub_1404155e0 (330 bytes)
// likely: that there is no result (heuristic)
void sub_1404155e0(void)
{
    struct class_141b86058 *v1;

    v1 = (struct class_141b86058 *)sub_14038f5c0(544) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)v1);
    v1->vt = (void *)&g_141b86058;
    v1->f0x28_64 = (uint64_t)&g_141b85f68;
    v1->f0x1bc_16 = 0;
    v1->f0x1c2_16 = 0;
    v1->f0x1c8_16 = 0;
    v1->f0x1cc_64 = 0;
    v1->f0x1d4_64 = 0;
    v1->f0x1dc_16 = 0;
    v1->f0x1e0_16 = 0;
    v1->f0x1e4_64 = 0;
    v1->f0x1ec_32 = 0;
    v1->f0x1f2_16 = 0;
    v1->f0x1f8_16 = 0;
    v1->f0x1fc_64 = 0;
    v1->f0x204_64 = 0;
    v1->f0x20c_64 = 0;
    v1->f0x214_32 = 0;
    v1->f0x218_16 = 0;
    *(uint128_u *)((void *)v1 + 280) = *(uint128_u *)&g_1422b5d00;
    *(uint128_u *)((void *)v1 + 296) = *(uint128_u *)&g_1422b5d10;
    *(uint128_u *)((void *)v1 + 312) = *(uint128_u *)&g_1422b5d20;
    *(uint128_u *)((void *)v1 + 328) = *(uint128_u *)&g_1422b5d30;
    *(uint128_u *)((void *)v1 + 344) = *(uint128_u *)&g_1422b5da0;
    *(uint128_u *)((void *)v1 + 360) = *(uint128_u *)&g_1422b5db0;
    *(uint128_u *)((void *)v1 + 376) = *(uint128_u *)&g_1422b5dc0;
    *(uint128_u *)((void *)v1 + 392) = *(uint128_u *)&g_1422b5dd0;
    *(uint128_u *)((void *)v1 + 408) = *(uint128_u *)&g_1422b5de0;
    *(uint128_u *)((void *)v1 + 424) = *(uint128_u *)&g_1422b5df0;
    return;
}
