/* sub_1405aa190 @ 0x1405aa190
 * 48 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405aa1a3 (indirect)
 *   0x1405aa1ad sub_14037a890
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1405aa190(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_1405aa190_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405aa190_0) == 8, "");

// 0x1405aa190 sub_1405aa190 (48 bytes)
// likely: the result; parameter a2 (heuristic)
struct s_1405aa190_0 *sub_1405aa190(struct s_1405aa190_0 *a1, void *a2)
{
    VCALL(a1, 7)(a1) /* likely */;
    sub_14037a890(a1, a2 + 8) /* likely */;
    return a1;
}
