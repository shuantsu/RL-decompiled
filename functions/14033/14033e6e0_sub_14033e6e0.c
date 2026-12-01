/* sub_14033e6e0 @ 0x14033e6e0
 * 35 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033e6f7 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14033e6e0(i64 a0@rcx, i32 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14033e6e0 sub_14033e6e0 (35 bytes)
// likely: the result; parameter a2 (heuristic)
int32_t sub_14033e6e0(void *a1, uint32_t a2)
{
    void *v1;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a1;
    shadow_0 = 0;
    VTCALL(v1, 4)(a1, &shadow_0, a2) /* likely */;
    return shadow_0;
}
