/* sub_140b76a40 @ 0x140b76a40
 * 234 bytes, 8 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b76a59 sub_14038f5c0
 *   0x140b76aae sub_14038f5c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x141d5f8f8 g_141d5f8f8 stored
 *   0x141d5f920 g_141d5f920 stored
 * interface:
 *   signature: i64@rax sub_140b76a40(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5f920; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_16, f0x10_16, f0x14_32, f0x18_16, f0x20_64, f0x28_64, f0x30_64 */

struct class_141d5f8f8; /* likely: a class, its layout is in types.h; fields used here: f0xc_64, f0x14_64, f0x1c_64, f0x24_64, f0x2c_64, f0x34_64, f0x3c_32, f0x40_16, f0x44_16, f0x48_64, f0x50_64, f0x58_64, f0x60_64, f0x68_32 */

// 0x140b76a40 sub_140b76a40 (234 bytes)
// likely: the result (heuristic)
uint64_t sub_140b76a40(uint32_t a1)
{
    struct class_141d5f8f8 *v1;
    uint64_t v2;
    struct class_141d5f920 *v3;

    if (a1 == 0) {
        v1 = (struct class_141d5f8f8 *)sub_14038f5c0(112) /* likely */;
        if (v1 != NULL) {
            *(uint128_u *)v1 = 0;
            *(uint128_u *)((void *)v1 + 16) = 0;
            *(uint128_u *)((void *)v1 + 32) = 0;
            *(uint128_u *)((void *)v1 + 48) = 0;
            *(uint128_u *)&v1->f0x40_16 = 0;
            *(uint128_u *)&v1->f0x50_64 = 0;
            *(uint128_u *)&v1->f0x60_64 = 0;
            v1->f0xc_64 = 0;
            v1->f0x14_64 = 0;
            v1->f0x1c_64 = 0;
            v1->f0x24_64 = 0;
            v1->f0x2c_64 = 0;
            v1->f0x34_64 = 0;
            v1->f0x3c_32 = 0;
            v1->f0x40_16 = 0;
            v1->f0x44_16 = 0;
            v1->vt = (void *)&g_141d5f8f8;
            v1->f0x48_64 = 0;
            v1->f0x50_64 = 0;
            v1->f0x58_64 = 0;
            v1->f0x60_64 = 0;
            v1->f0x68_32 = 0;
            return (uint64_t)v1;
        }
        v2 = 0;
    } else {
        if (a1 != 3) {
            return 0;
        }
        v3 = (struct class_141d5f920 *)sub_14038f5c0(56) /* likely */;
        if (v3 != NULL) {
            *(uint128_u *)v3 = 0;
            *(uint128_u *)&v3->f0x10_16 = 0;
            *(uint128_u *)&v3->f0x20_64 = 0;
            v3->f0x8_32 = 0;
            v3->f0xc_16 = 0;
            v3->f0x10_16 = 0;
            v3->f0x14_32 = 0;
            v3->f0x18_16 = 0;
            v3->vt = (void *)&g_141d5f920;
            v3->f0x20_64 = 0;
            v3->f0x28_64 = 0;
            v3->f0x30_64 = 0;
            return (uint64_t)v3;
        }
        v2 = 0;
    }
    return v2;
}
