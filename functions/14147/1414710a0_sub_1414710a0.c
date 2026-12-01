/* sub_1414710a0 @ 0x1414710a0
 * 30 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414710a9 sub_14168af70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1414710a0(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141470ff0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1414710a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414710a0_0) == 8, "");

struct s_14168af70_0; /* likely: accessed elsewhere (types.h) */

// 0x1414710a0 sub_1414710a0 (30 bytes)
// likely: the result (heuristic)
struct s_14168af70_0 *sub_1414710a0(struct s_1414710a0_0 *a1)
{
    struct s_14168af70_0 *v1;

    v1 = (struct s_14168af70_0 *)sub_14168af70(a1);
    a1->f0x0_64 = (uint64_t)sub_141471050;
    return v1;
}
