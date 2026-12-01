/* sub_140f44950 @ 0x140f44950
 * 16 bytes, 1 blocks, 5 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f44954 sub_140f44960
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140f44950(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140f44950 sub_140f44950 (16 bytes)
// likely: the result (heuristic)
int32_t sub_140f44950(void *a1, void *a2)
{
    uint32_t v1;

    v1 = -(uint32_t)sub_140f44960(a1, a2);
    return v1;
}
