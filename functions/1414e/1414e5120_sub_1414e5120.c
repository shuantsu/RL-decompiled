/* sub_1414e5120 @ 0x1414e5120
 * 83 bytes, 3 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e5135 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141dfa7f0 g_141dfa7f0 stored
 *   0x14201a678 g_14201a678 stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1414e5120()  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a678; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64, f0x18_64, f0x20_32 */

// 0x1414e5120 sub_1414e5120 (83 bytes)
// likely: the result (heuristic)
struct class_14201a678 *sub_1414e5120(void)
{
    void *v1;
    struct class_14201a678 *v2;

    v1 = *(ptr_u *)&g_14251f348;
    v2 = (struct class_14201a678 *)VCALL(v1, 10)(v1, 40, 0) /* likely */;
    if (v2 == NULL) {
        return NULL;
    }
    v2->vt = (void *)&g_141dfa7f0;
    v2->vt = (void *)&g_14201a678;
    v2->f0x10_64 = 0;
    v2->f0x18_64 = 0;
    v2->f0x20_32 = 0;
    v2->f0x8_32 = 1;
    return v2;
}
