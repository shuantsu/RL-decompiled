/* sub_141226f90 @ 0x141226f90
 * 44 bytes, 3 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141226f95 __chkstk
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141226f90(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv; of this one by the objects its callers pass)
 */
// 0x141226f90 sub_141226f90 (44 bytes)
// likely: the result; parameter a2, a3 (heuristic)
uint64_t sub_141226f90(void *a1, uint64_t a2, uint64_t a3)
{
    uint64_t v1;

    __chkstk();
    v1 = *(uint64_u *)(*(uint64_u *)a1 + 408);
    if (v1 != 0) {
        return ((fn_t)v1)(a1, a2, a3) /* likely */;
    }
    return (uint32_t)(v1 + 1);
}
