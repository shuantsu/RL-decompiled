/* sub_141814a60 @ 0x141814a60
 * 88 bytes, 4 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141814a80 (indirect)
 *   0x141814a93 sub_1418c8ee0
 *   0x141814aa1 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141814a60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417d6720_0 (likely: the first parameter of 63 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141814a60 sub_141814a60 (88 bytes)
// likely: that there is no result (heuristic)
void sub_141814a60(void *a1, void *a2)
{
    void *v1;

    if (a2 != NULL) {
        v1 = (void *)VCALL(a2, 2)(a2) /* likely */;
        sub_1418c8ee0(a1 + 584, v1, a2);
        VCALL(v1, 117)(v1, a2) /* likely */;
    }
    return;
}
