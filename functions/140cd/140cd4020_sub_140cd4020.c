/* sub_140cd4020 @ 0x140cd4020
 * 110 bytes, 5 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cd4047 sub_140cc9400
 *   0x140cd4063 sub_140cc1870
 * structure: 2 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140cd4020(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, r12, r13, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140c6a4c0_0 (likely: the first parameter of 6 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x140cd4020 sub_140cd4020 (110 bytes)
// likely: that there is no result (heuristic)
void sub_140cd4020(void *a1)
{
    uint32_t v1, v4, v5, v8;
    void *v2, *v6;
    uint64_t v3, v7;

    v1 = 1;
    v2 = a1 + 5848;
    do {
        v3 = sub_140cc9400(v1);
        v4 = v1 + 1;
        *(uint64_u *)v2 = v3;
        v1 = v4;
        v2 = v2 + 8;
    } while (v1 < 724);
    v5 = 1;
    v6 = a1 + 56;
    do {
        v7 = sub_140cc1870(v5);
        v8 = v5 + 1;
        *(uint64_u *)v6 = v7;
        v5 = v8;
        v6 = v6 + 8;
    } while (v5 < 724);
    return;
}
