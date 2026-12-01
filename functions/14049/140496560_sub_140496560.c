/* sub_140496560 @ 0x140496560
 * 105 bytes, 5 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14049656d sub_14038f5c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x141ba44f8 g_141ba44f8 stored
 * interface:
 *   signature: i64@rax sub_140496560(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ba44f8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_32, f0x2e_16, f0x30_64, f0x32_32, f0x36_16 */

// 0x140496560 sub_140496560 (105 bytes)
// likely: the result (heuristic)
uint64_t sub_140496560(uint32_t a1)
{
    uint64_t v1;
    struct class_141ba44f8 *v2;

    if (a1 != 0) {
        v1 = 0;
    } else {
        v2 = (struct class_141ba44f8 *)sub_14038f5c0(56) /* likely */;
        if (v2 != NULL) {
            *(uint128_u *)v2 = 0;
            *(uint128_u *)&v2->f0x10_64 = 0;
            *(uint128_u *)&v2->f0x20_64 = 0;
            v2->f0x30_64 = 0;
            v2->vt = (void *)&g_141ba44f8;
            v2->f0x8_64 = 0;
            v2->f0x10_64 = 0;
            v2->f0x18_64 = 0;
            v2->f0x20_64 = 0;
            v2->f0x28_32 = 0;
            v2->f0x2e_16 = 0;
            v2->f0x32_32 = 0;
            v2->f0x36_16 = 0;
            return (uint64_t)v2;
        }
        v1 = 0;
    }
    return v1;
}
