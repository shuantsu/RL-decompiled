/* sub_140525de0 @ 0x140525de0
 * 39 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140525de9 sub_14038f5c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141be1030 g_141be1030 stored
 * interface:
 *   signature: i64@rax sub_140525de0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141be1030; /* likely: a class, its layout is in types.h */

// 0x140525de0 sub_140525de0 (39 bytes)
// likely: the result (heuristic)
struct class_141be1030 *sub_140525de0(void)
{
    struct class_141be1030 *v1;

    v1 = (struct class_141be1030 *)sub_14038f5c0(8) /* likely */;
    if (v1 == NULL) {
        return v1;
    }
    v1->vt = (void *)&g_141be1030;
    return v1;
}
