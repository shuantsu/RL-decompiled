/* sub_1416fc6b0 @ 0x1416fc6b0
 * 21 bytes, 1 blocks, 7 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416fc6bb (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416fc6b0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416fc610_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416fc6b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416fc6b0_32 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fc6b0_0) == 16, "");

struct s_1416fc6b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416fc6b0_32) == 16, "");

// 0x1416fc6b0 sub_1416fc6b0 (21 bytes)
// likely: the result; parameter a2, a3 (heuristic)
int32_t sub_1416fc6b0(struct s_1416fc6b0_0 *a1, uint64_t a2, uint64_t a3)
{
    ((fn_t)*(uint64_u *)(a1->f0x0_64 + 8))(a1->f0x8_64, a2, a3) /* likely */;
    return 0;
}
