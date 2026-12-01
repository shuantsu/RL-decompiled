/* sub_1414e6c70 @ 0x1414e6c70
 * 19 bytes, 1 blocks, 6 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e6c74 sub_1414e6b20
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1414e6c70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

// 0x1414e6c70 sub_1414e6c70 (19 bytes)
// likely: the result (heuristic)
int8_t sub_1414e6c70(struct class_14201a6b0 *a1, uint64_t a2, void *a3)
{
    bool v1;

    v1 = (uint8_t)sub_1414e6b20(a1, a2, a3) != 0;
    return v1;
}
