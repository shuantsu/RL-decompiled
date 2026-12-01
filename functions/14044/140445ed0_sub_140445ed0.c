/* sub_140445ed0 @ 0x140445ed0
 * 110 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0460
 * calls:
 *   0x140445edb sub_14038f5c0
 *   0x140445ef0 class_141ba3ad8::class_141ba3ad8 (2)
 *   0x140445f27 sub_140437af0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b94158 g_141b94158 stored
 *   0x141b941c0 g_141b941c0 stored
 * interface:
 *   signature: i64@rax sub_140445ed0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b94158; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x118_64, f0x120_64 */

// 0x140445ed0 sub_140445ed0 (110 bytes)
// likely: the result (heuristic)
struct class_141b94158 *sub_140445ed0(void)
{
    struct class_141b94158 *v1;

    v1 = (struct class_141b94158 *)sub_14038f5c0(744) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    class_141ba3ad8__ctor_2((struct class_141ba3ad8 *)v1);
    v1->f0x118_64 = 0;
    v1->f0x120_64 = 0;
    v1->vt = (void *)&g_141b94158;
    v1->f0x28_64 = (uint64_t)&g_141b941c0;
    sub_140437af0((void *)v1 + 320);
    return v1;
}
