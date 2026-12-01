/* sub_140508c00 @ 0x140508c00
 * 60 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140508c09 sub_14038f5c0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * globals:
 *   0x141bd7698 g_141bd7698 stored
 * interface:
 *   signature: i64@rax sub_140508c00()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd7698; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64 */

// 0x140508c00 sub_140508c00 (60 bytes)
// likely: the result (heuristic)
struct class_141bd7698 *sub_140508c00(void)
{
    struct class_141bd7698 *v1;

    v1 = (struct class_141bd7698 *)sub_14038f5c0(32) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    v1->f0x8_32 = 0;
    v1->vt = (void *)&g_141bd7698;
    v1->f0x10_64 = 0;
    v1->f0x18_64 = 0;
    return v1;
}
