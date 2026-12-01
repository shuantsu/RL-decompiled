/* sub_1405191a0 @ 0x1405191a0
 * 140 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4560
 * calls:
 *   0x1405191af sub_14038f5c0
 *   0x1405191c4 class_141ba3ad8::class_141ba3ad8 (2)
 *   0x1405191f5 sub_140437af0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141be2790 g_141be2790 stored
 *   0x141be27f8 g_141be27f8 stored
 * interface:
 *   signature: i64@rax sub_1405191a0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be2790; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64, f0x120_64, f0x2e8_64, f0x2f0_64, f0x2f8_16 */

// 0x1405191a0 sub_1405191a0 (140 bytes)
// likely: the result (heuristic)
struct class_141be2790 *sub_1405191a0(void)
{
    struct class_141be2790 *v1;

    v1 = (struct class_141be2790 *)sub_14038f5c0(768) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)v1);
    v1->f0x118_64 = 0;
    v1->f0x120_64 = 0;
    v1->vt = (void *)&g_141be2790;
    v1->f0x28_64 = (uint64_t)&g_141be27f8;
    sub_140437af0((void *)v1 + 320);
    v1->f0x2e8_64 = 0;
    v1->f0x2f0_64 = 0;
    v1->f0x2f8_16 = 0;
    return v1;
}
