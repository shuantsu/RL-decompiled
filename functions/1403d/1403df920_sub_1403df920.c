/* sub_1403df920 @ 0x1403df920
 * 221 bytes, 12 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403df94a sub_14038f5c0
 *   0x1403df9b2 sub_1403df600
 *   0x1403df9c8 (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b7b220 g_141b7b220 stored
 * interface:
 *   signature: i64@rax sub_1403df920(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x24_32 */

// 0x1403df920 sub_1403df920 (221 bytes)
// likely: the result (heuristic)
uint64_t sub_1403df920(void *a1, void *a2, uint64_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7)
{
    uint32_t v1, v2, v3;
    struct class_141b7b220 *v4;
    bool v5;
    uint64_t local_28;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    v4 = (struct class_141b7b220 *)sub_14038f5c0(40) /* likely */;
    local_28 = (uint64_t)v4;
    v5 = v4 == NULL;
    if (v5) {
        v4 = NULL;
    } else {
        v4->f0x8_64 = 0;
        v4->vt = (void *)&g_141b7b220;
        v4->f0x10_64 = 0;
        v4->f0x18_64 = 0;
        v4->f0x24_32 = 0;
        if (!v5) {
            if ((uint32_t)sub_1403df600(v4, a2, a3, a4, v1, v2, v3) == 0) {
                if (v1 == 0) {
                    VCALL(a1, 1)(a1, v4) /* likely */;
                }
                v4 = NULL;
            }
        }
    }
    return (uint64_t)v4;
}
