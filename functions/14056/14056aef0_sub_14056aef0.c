/* sub_14056aef0 @ 0x14056aef0
 * 144 bytes, 5 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14056aefd sub_14038f5c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x141c01a00 g_141c01a00 stored
 * interface:
 *   signature: i64@rax sub_14056aef0(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c01a00; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_16, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_64, f0x70_32, f0x70_64 */

// 0x14056aef0 sub_14056aef0 (144 bytes)
// likely: the result (heuristic)
uint64_t sub_14056aef0(uint32_t a1)
{
    uint64_t v1;
    struct class_141c01a00 *v2;

    if (a1 != 0) {
        v1 = 0;
    } else {
        v2 = (struct class_141c01a00 *)sub_14038f5c0(120) /* likely */;
        if (v2 != NULL) {
            *(uint128_u *)v2 = 0;
            *(uint128_u *)&v2->f0x10_64 = 0;
            *(uint128_u *)&v2->f0x20_64 = 0;
            *(uint128_u *)&v2->f0x30_64 = 0;
            *(uint128_u *)&v2->f0x40_64 = 0;
            *(uint128_u *)&v2->f0x50_64 = 0;
            *(uint128_u *)&v2->f0x60_64 = 0;
            v2->f0x70_64 = 0;
            v2->f0x8_64 = 0;
            v2->f0x10_64 = 0;
            v2->f0x18_16 = 0;
            v2->vt = (void *)&g_141c01a00;
            v2->f0x20_64 = 0;
            v2->f0x28_64 = 0;
            v2->f0x30_64 = 0;
            v2->f0x38_64 = 0;
            v2->f0x40_64 = 0;
            v2->f0x48_64 = 0;
            v2->f0x50_64 = 0;
            v2->f0x58_64 = 0;
            v2->f0x60_64 = 0;
            v2->f0x68_64 = 0;
            v2->f0x70_32 = 0;
            return (uint64_t)v2;
        }
        v1 = 0;
    }
    return v1;
}
