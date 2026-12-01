/* sub_140ad77c0 @ 0x140ad77c0
 * 112 bytes, 4 blocks, 32 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ad77cd sub_14038f5c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x141d38e98 g_141d38e98 stored
 * interface:
 *   signature: i64@rax sub_140ad77c0(i32 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d38e98; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x18_64, f0x20_64, f0x28_64, f0x30_64, f0x38_64, f0x40_64, f0x48_64 */

// 0x140ad77c0 sub_140ad77c0 (112 bytes)
// likely: the result (heuristic)
struct class_141d38e98 *sub_140ad77c0(uint32_t a1)
{
    struct class_141d38e98 *v1;

    if (a1 == 0) {
        v1 = (struct class_141d38e98 *)sub_14038f5c0(80) /* likely */;
        if (v1 != NULL) {
            *(uint128_u *)v1 = 0;
            *(uint128_u *)&v1->f0x10_64 = 0;
            *(uint128_u *)&v1->f0x20_64 = 0;
            *(uint128_u *)&v1->f0x30_64 = 0;
            *(uint128_u *)&v1->f0x40_64 = 0;
            v1->vt = (void *)&g_141d38e98;
            v1->f0x8_64 = 0;
            v1->f0x10_64 = 0;
            v1->f0x18_64 = 0;
            v1->f0x20_64 = 0;
            v1->f0x28_64 = 0;
            v1->f0x30_64 = 0;
            v1->f0x38_64 = 0;
            v1->f0x40_64 = 0;
            v1->f0x48_64 = 0;
            return v1;
        }
    }
    return NULL;
}
