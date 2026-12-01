/* sub_141295ea0 @ 0x141295ea0
 * 118 bytes, 6 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141295eab __chkstk
 *   0x141295ec1 sub_141213f20
 *   0x141295ee1 sub_141214390
 *   0x141295ef2 sub_141214390
 *   0x141295efe sub_141214250
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141295ea0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141295f20_0 (likely: the first parameter of 10 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141213f20_0; /* likely: accessed elsewhere (types.h) */

// 0x141295ea0 sub_141295ea0 (118 bytes)
// likely: the result (heuristic)
struct s_141213f20_0 *sub_141295ea0(void *a1, struct s_141213f20_0 *a2)
{
    __chkstk();
    if (a2 != NULL) {
        if ((uint32_t)sub_141214390(a2, 2) != 0) {
            if ((uint32_t)sub_141214390(a2, 1) == 0) goto L_b1;
        }
        a2 = (struct s_141213f20_0 *)sub_141214250(a2);
        if (a2 == NULL) {
            return a2;
        }
    }
L_b1:
    sub_141213f20(*(uint64_u *)a1);
    *(ptr_u *)a1 = a2;
    return (struct s_141213f20_0 *)1;
}
