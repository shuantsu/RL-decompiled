/* sub_14033e6b0 @ 0x14033e6b0
 * 36 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033e6c7 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14033e6b0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14033e6b0 sub_14033e6b0 (36 bytes)
// likely: the result (heuristic)
int8_t sub_14033e6b0(void *a1)
{
    void *v1;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)a1;
    shadow_0 = 0;
    VTCALL(v1, 3)(a1, &shadow_0, 1) /* likely */;
    return shadow_0;
}
