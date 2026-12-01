/* sub_141960990 @ 0x141960990
 * 57 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1419609b3 sub_141960990
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141960990(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419774d0_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141960990 sub_141960990 (57 bytes)
// likely: the result (heuristic)
uint64_t sub_141960990(void *a1, uint32_t a2)
{
    uint64_t v1, v3;
    uint32_t v2;

    v1 = (uint64_t)a2 << 2;
    v2 = *(uint32_u *)(v1 + *(uint64_u *)a1);
    if (v2 == a2) {
        v3 = v2;
    } else {
        v3 = sub_141960990(a1, v2) /* likely */;
        *(uint32_u *)(v1 + *(uint64_u *)a1) = v3;
    }
    return v3;
}
