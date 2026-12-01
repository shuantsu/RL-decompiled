/* sub_1413c6080 @ 0x1413c6080
 * 178 bytes, 8 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c60b1 (indirect)
 *   0x1413c610c (indirect)
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1413c6080(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9 (likely))  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c5a60_0 (likely: the first parameter of 8 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1413c6080 sub_1413c6080 (178 bytes)
// likely: the result; parameter a4 (heuristic)
void *sub_1413c6080(void *a1, void *a2, uint64_t a3, uint64_t a4)
{
    void *v1, *v2, *v3, *v4;
    uint64_t v5, v6;

    v1 = *(ptr_u *)&g_14251f348;
    v2 = (void *)VCALL(v1, 14)(v1, a1, ((a3 + a4) << 4) + 4, 0) /* likely */;
    if (v2 == NULL) {
        return v2;
    }
    *(uint32_u *)v2 = 1;
    v3 = a2 + 8;
    while (a3 != 0) {
        v4 = *(ptr_u *)(v3 - 8);
        v5 = *(uint64_u *)v3;
        v6 = (uint64_t)v2 - (uint64_t)a2 - 4 + (uint64_t)v3;
        *(ptr_u *)v6 = v4;
        *(uint64_u *)(v6 + 8) = v5;
        VCALL(v4, 1)(v4, *(uint64_u *)v3, 1) /* likely */;
        v3 = v3 + 16;
        a3 = a3 - 1;
    }
    return v2;
}
