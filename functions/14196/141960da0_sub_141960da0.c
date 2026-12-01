/* sub_141960da0 @ 0x141960da0
 * 137 bytes, 9 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141960dd0 sub_141960990
 *   0x141960df2 sub_141960990
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141960da0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419774d0_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141960da0 sub_141960da0 (137 bytes)
// likely: that there is no result (heuristic)
void sub_141960da0(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1, v5;
    uint32_t v2, v3, v4, v6, v7, v8;
    void *v9;

    v1 = (uint64_t)a2 << 2;
    v2 = *(uint32_u *)(v1 + *(uint64_u *)a1);
    if (v2 == a2) {
        v3 = v2;
    } else {
        v4 = (uint32_t)sub_141960990(a1, v2);
        *(uint32_u *)(v1 + *(uint64_u *)a1) = v4;
        v3 = v4;
    }
    v5 = (uint64_t)a3 << 2;
    v6 = *(uint32_u *)(v5 + *(uint64_u *)a1);
    if (v6 == a3) {
        v7 = v6;
    } else {
        v8 = (uint32_t)sub_141960990(a1, v6);
        *(uint32_u *)(v5 + *(uint64_u *)a1) = v8;
        v7 = v8;
    }
    if (v3 != v7) {
        v9 = *(ptr_u *)a1;
        if (v3 >= v7) {
            *(uint32_u *)(v9 + ((uint64_t)v3 << 2)) = v7;
        } else {
            *(uint32_u *)(v9 + ((uint64_t)v7 << 2)) = v3;
        }
    }
    return;
}
