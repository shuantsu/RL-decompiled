/* sub_140415f60 @ 0x140415f60
 * 378 bytes, 3 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419be710
 * calls:
 *   0x140415f6b sub_14038f5c0
 *   0x140415f84 class_141ba3ad8::class_141ba3ad8 (2)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b85cf8 g_141b85cf8 stored
 *   0x141b85d68 g_141b85d68 stored
 *   0x1422b5d00 g_1422b5d00 read 16
 *   0x1422b5d10 g_1422b5d10 read 16
 *   0x1422b5d20 g_1422b5d20 read 16
 *   0x1422b5d30 g_1422b5d30 read 16
 *   0x1422b5e00 g_1422b5e00 read 16
 *   0x1422b5e10 g_1422b5e10 read 16
 *   0x1422b5e20 g_1422b5e20 read 16
 *   0x1422b5e30 g_1422b5e30 read 16
 *   0x1422b5e40 g_1422b5e40 read 16
 *   0x1422b5e50 g_1422b5e50 read 16
 *   0x1422b5e60 g_1422b5e60 read 16
 *   0x1422b5e70 g_1422b5e70 read 16
 *   0x1422b5e80 g_1422b5e80 read 16
 *   0x1422b5e90 g_1422b5e90 read 16
 *   (2 more)
 * interface:
 *   signature: void sub_140415f60()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b85cf8; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x21c_16, f0x222_16, f0x228_16, f0x22c_64, f0x234_64, f0x23c_16, f0x240_16, f0x244_64, f0x24c_32, f0x252_16, f0x258_16, f0x25c_64, f0x264_64, f0x26c_64, f0x274_32, … (17 in all) */

// 0x140415f60 sub_140415f60 (378 bytes)
// likely: that there is no result (heuristic)
void sub_140415f60(void)
{
    struct class_141b85cf8 *v1;

    v1 = (struct class_141b85cf8 *)sub_14038f5c0(640) /* likely */;
    if (v1 == NULL) {
        return;
    }
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)v1);
    v1->vt = (void *)&g_141b85cf8;
    v1->f0x28_64 = (uint64_t)&g_141b85d68;
    v1->f0x21c_16 = 0;
    v1->f0x222_16 = 0;
    v1->f0x228_16 = 0;
    v1->f0x22c_64 = 0;
    v1->f0x234_64 = 0;
    v1->f0x23c_16 = 0;
    v1->f0x240_16 = 0;
    v1->f0x244_64 = 0;
    v1->f0x24c_32 = 0;
    v1->f0x252_16 = 0;
    v1->f0x258_16 = 0;
    v1->f0x25c_64 = 0;
    v1->f0x264_64 = 0;
    v1->f0x26c_64 = 0;
    v1->f0x274_32 = 0;
    v1->f0x278_16 = 0;
    *(uint128_u *)((void *)v1 + 280) = *(uint128_u *)&g_1422b5d00;
    *(uint128_u *)((void *)v1 + 296) = *(uint128_u *)&g_1422b5d10;
    *(uint128_u *)((void *)v1 + 312) = *(uint128_u *)&g_1422b5d20;
    *(uint128_u *)((void *)v1 + 328) = *(uint128_u *)&g_1422b5d30;
    *(uint128_u *)((void *)v1 + 344) = *(uint128_u *)&g_1422b5e00;
    *(uint128_u *)((void *)v1 + 360) = *(uint128_u *)&g_1422b5e10;
    *(uint128_u *)((void *)v1 + 376) = *(uint128_u *)&g_1422b5e20;
    *(uint128_u *)((void *)v1 + 392) = *(uint128_u *)&g_1422b5e30;
    *(uint128_u *)((void *)v1 + 408) = *(uint128_u *)&g_1422b5e40;
    *(uint128_u *)((void *)v1 + 424) = *(uint128_u *)&g_1422b5e50;
    *(uint128_u *)((void *)v1 + 440) = *(uint128_u *)&g_1422b5e60;
    *(uint128_u *)((void *)v1 + 456) = *(uint128_u *)&g_1422b5e70;
    *(uint128_u *)((void *)v1 + 472) = *(uint128_u *)&g_1422b5e80;
    *(uint128_u *)((void *)v1 + 488) = *(uint128_u *)&g_1422b5e90;
    *(uint128_u *)((void *)v1 + 504) = *(uint128_u *)&g_1422b5ea0;
    *(uint128_u *)((void *)v1 + 520) = *(uint128_u *)&g_1422b5eb0;
    return;
}
