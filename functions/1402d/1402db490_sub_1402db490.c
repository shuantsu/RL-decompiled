/* sub_1402db490 @ 0x1402db490
 * 50 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402db4b4 sub_140324c10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402db490(i64 a0@rcx, i64 a1@rdx (unused), i32 a2@r8, i32 a3@r9 (likely))  [parameters likely, at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x1402db490 sub_1402db490 (50 bytes)
// likely: the result; parameter a4 (heuristic)
uint64_t sub_1402db490(void *a1, uint64_t a2, int32_t a3, uint32_t a4)
{
    uint64_t v1, v2;

    v1 = *(uint64_u *)a1;
    if (v1 != 0 || a3 >= 1) {
        v2 = sub_140324c10(v1, a3 * a4, 8) /* likely */;
        *(uint64_u *)a1 = v2;
    } else {
        v2 = (uint32_t)a3;
    }
    return v2;
}
