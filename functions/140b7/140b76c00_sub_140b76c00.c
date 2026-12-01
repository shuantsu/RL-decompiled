/* sub_140b76c00 @ 0x140b76c00
 * 144 bytes, 5 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b76c0d sub_14038f5c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x141d60330 g_141d60330 stored
 * interface:
 *   signature: i64@rax sub_140b76c00(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d60330; /* likely: a class, its layout is in types.h; fields used here: f0xc_64, f0x14_64, f0x1c_64, f0x24_64, f0x2c_64, f0x34_64, f0x3c_64, f0x44_64, f0x4c_64, f0x54_64, f0x5c_64, f0x64_64, f0x6c_32, f0x70_16, f0x70_64 */

// 0x140b76c00 sub_140b76c00 (144 bytes)
// likely: the result (heuristic)
uint64_t sub_140b76c00(uint32_t a1)
{
    uint64_t v1;
    struct class_141d60330 *v2;

    if (a1 != 0) {
        v1 = 0;
    } else {
        v2 = (struct class_141d60330 *)sub_14038f5c0(120) /* likely */;
        if (v2 != NULL) {
            *(uint128_u *)v2 = 0;
            *(uint128_u *)((void *)v2 + 16) = 0;
            *(uint128_u *)((void *)v2 + 32) = 0;
            *(uint128_u *)((void *)v2 + 48) = 0;
            *(uint128_u *)((void *)v2 + 64) = 0;
            *(uint128_u *)((void *)v2 + 80) = 0;
            *(uint128_u *)((void *)v2 + 96) = 0;
            v2->f0x70_64 = 0;
            v2->f0xc_64 = 0;
            v2->f0x14_64 = 0;
            v2->f0x1c_64 = 0;
            v2->f0x24_64 = 0;
            v2->f0x2c_64 = 0;
            v2->f0x34_64 = 0;
            v2->f0x3c_64 = 0;
            v2->f0x44_64 = 0;
            v2->vt = (void *)&g_141d60330;
            v2->f0x4c_64 = 0;
            v2->f0x54_64 = 0;
            v2->f0x5c_64 = 0;
            v2->f0x64_64 = 0;
            v2->f0x6c_32 = 0;
            v2->f0x70_16 = 0;
            return (uint64_t)v2;
        }
        v1 = 0;
    }
    return v1;
}
