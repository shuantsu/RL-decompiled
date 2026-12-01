/* sub_1404b91b0 @ 0x1404b91b0
 * 54 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b91de (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1404b91b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1404b91b0 sub_1404b91b0 (54 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_1404b91b0(void *a1, uint64_t a2, void *a3, uint64_t a4)
{
    void *v1;
    uint64_t local_38;
    uint128_t local_30;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    local_38 = a2;
    local_20 = 0;
    local_10 = 0;
    v1 = *(ptr_u *)a1;
    local_18 = (uint64_t)a3;
    local_30 = 0;
    return VTCALL(v1, 11)(a1, &local_38, a4) /* likely */;
}
