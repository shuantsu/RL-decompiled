/* sub_140b769d0 @ 0x140b769d0
 * 110 bytes, 5 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b769dd sub_14038f5c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x141d600f0 g_141d600f0 stored
 * interface:
 *   signature: i64@rax sub_140b769d0(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d600f0; /* likely: a class, its layout is in types.h; fields used here: f0xc_64, f0x14_64, f0x1c_64, f0x24_64, f0x2c_64, f0x34_64, f0x3c_64, f0x40_64, f0x44_32 */

// 0x140b769d0 sub_140b769d0 (110 bytes)
// likely: the result (heuristic)
uint64_t sub_140b769d0(uint32_t a1)
{
    uint64_t v1;
    struct class_141d600f0 *v2;

    if (a1 != 0) {
        v1 = 0;
    } else {
        v2 = (struct class_141d600f0 *)sub_14038f5c0(72) /* likely */;
        if (v2 != NULL) {
            *(uint128_u *)v2 = 0;
            *(uint128_u *)((void *)v2 + 16) = 0;
            *(uint128_u *)((void *)v2 + 32) = 0;
            *(uint128_u *)((void *)v2 + 48) = 0;
            v2->f0x40_64 = 0;
            v2->vt = (void *)&g_141d600f0;
            v2->f0xc_64 = 0;
            v2->f0x14_64 = 0;
            v2->f0x1c_64 = 0;
            v2->f0x24_64 = 0;
            v2->f0x2c_64 = 0;
            v2->f0x34_64 = 0;
            v2->f0x3c_64 = 0;
            v2->f0x44_32 = 0;
            return (uint64_t)v2;
        }
        v1 = 0;
    }
    return v1;
}
