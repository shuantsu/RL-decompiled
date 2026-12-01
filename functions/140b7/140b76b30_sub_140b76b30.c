/* sub_140b76b30 @ 0x140b76b30
 * 204 bytes, 8 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b76b49 sub_14038f5c0
 *   0x140b76b94 sub_14038f5c0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x141d5f738 g_141d5f738 stored
 *   0x141d5f8a0 g_141d5f8a0 stored
 * interface:
 *   signature: i64@rax sub_140b76b30(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d5f8a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_16, f0x10_16, f0x14_32, f0x18_16 */

struct class_141d5f738; /* likely: a class, its layout is in types.h; fields used here: f0xc_64, f0x14_64, f0x1c_64, f0x24_64, f0x2c_64, f0x34_64, f0x3c_32, f0x40_16, f0x40_64, f0x44_16 */

struct class_141b7b0b8; /* likely: a class, its layout is in types.h */

// 0x140b76b30 sub_140b76b30 (204 bytes)
// likely: the result (heuristic)
struct class_141b7b0b8 *sub_140b76b30(uint32_t a1)
{
    struct class_141d5f738 *v1;
    struct class_141d5f8a0 *v2;

    if (a1 == 0) {
        v1 = (struct class_141d5f738 *)sub_14038f5c0(72) /* likely */;
        if (v1 != NULL) {
            *(uint128_u *)v1 = 0;
            *(uint128_u *)((void *)v1 + 16) = 0;
            *(uint128_u *)((void *)v1 + 32) = 0;
            *(uint128_u *)((void *)v1 + 48) = 0;
            v1->f0x40_64 = 0;
            v1->vt = (void *)&g_141d5f738;
            v1->f0xc_64 = 0;
            v1->f0x14_64 = 0;
            v1->f0x1c_64 = 0;
            v1->f0x24_64 = 0;
            v1->f0x2c_64 = 0;
            v1->f0x34_64 = 0;
            v1->f0x3c_32 = 0;
            v1->f0x40_16 = 0;
            v1->f0x44_16 = 0;
            return (struct class_141b7b0b8 *)v1;
        }
    } else {
        if (a1 != 3) {
            return NULL;
        }
        v2 = (struct class_141d5f8a0 *)sub_14038f5c0(32) /* likely */;
        if (v2 != NULL) {
            *(uint128_u *)v2 = 0;
            *(uint128_u *)&v2->f0x10_16 = 0;
            v2->vt = (void *)&g_141d5f8a0;
            v2->f0x8_32 = 0;
            v2->f0xc_16 = 0;
            v2->f0x10_16 = 0;
            v2->f0x14_32 = 0;
            v2->f0x18_16 = 0;
            return (struct class_141b7b0b8 *)v2;
        }
    }
    return NULL;
}
