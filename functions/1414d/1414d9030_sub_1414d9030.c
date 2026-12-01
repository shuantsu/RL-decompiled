/* sub_1414d9030 @ 0x1414d9030
 * 34 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414d9043 sub_1413c4860
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_1414d9030(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1414d9030 sub_1414d9030 (34 bytes)
// likely: the result (heuristic)
int8_t sub_1414d9030(void *a1, void *a2)
{
    bool v1;

    if (*(uint64_u *)a1 != *(uint64_u *)a2) {
        v1 = (uint8_t)sub_1413c4860(a1, a2) == 0;
        return v1;
    }
    return 0;
}
