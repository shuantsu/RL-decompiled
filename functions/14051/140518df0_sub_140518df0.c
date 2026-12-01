/* sub_140518df0 @ 0x140518df0
 * 174 bytes, 3 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4520
 * calls:
 *   0x140518dff sub_14038f5c0
 *   0x140518e14 class_141ba3ad8::class_141ba3ad8 (2)
 *   0x140518e59 sub_140437a00
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141be2b70 g_141be2b70 stored
 *   0x141be2bd8 g_141be2bd8 stored
 * interface:
 *   signature: i64@rax sub_140518df0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be2b70; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64, f0x120_64, f0x140_32, f0x144_16, f0x148_16, f0x3ca_16, f0x3ce_64, f0x3d6_64, f0x3de_64, f0x3e8_16 */

// 0x140518df0 sub_140518df0 (174 bytes)
// likely: the result (heuristic)
struct class_141be2b70 *sub_140518df0(void)
{
    struct class_141be2b70 *v1;

    v1 = (struct class_141be2b70 *)sub_14038f5c0(1008) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)v1);
    v1->f0x118_64 = 0;
    v1->f0x120_64 = 0;
    v1->f0x140_32 = 0;
    v1->f0x144_16 = 0;
    v1->f0x148_16 = 0;
    v1->vt = (void *)&g_141be2b70;
    v1->f0x28_64 = (uint64_t)&g_141be2bd8;
    sub_140437a00((void *)v1 + 336);
    v1->f0x3ca_16 = 0;
    v1->f0x3ce_64 = 0;
    v1->f0x3d6_64 = 0;
    v1->f0x3de_64 = 0;
    v1->f0x3e8_16 = 0;
    return v1;
}
