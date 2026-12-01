/* sub_141857ad0 @ 0x141857ad0
 * 54 bytes, 5 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141857aee (indirect)
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141857ad0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141857890_0 (likely: the first parameter of 11 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141857ad0 sub_141857ad0 (54 bytes)
// likely: that there is no result (heuristic)
void sub_141857ad0(void *a1)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = a1 + 8;
    v2 = 2;
    do {
        v3 = *(ptr_u *)v1;
        if (v3 != NULL) {
            VCALL(v3, 6)(v3) /* likely */;
        }
        v1 = v1 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    return;
}
