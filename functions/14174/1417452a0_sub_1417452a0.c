/* sub_1417452a0 @ 0x1417452a0
 * 26 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417452ab (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1417452a0(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely))  [parameters likely, at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b8d9f0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1417452a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417452a0_0) == 16, "");

// 0x1417452a0 sub_1417452a0 (26 bytes)
// likely: the result; parameter a2, a3 (heuristic)
int32_t sub_1417452a0(struct s_1417452a0_0 *a1, uint64_t a2, uint64_t a3)
{
    void *v1;
    int32_t v2;

    v1 = (void *)a1->f0x8_64;
    v2 = (uint32_t)VCALL(v1, 8)(v1, a2, a3) /* likely */;
    return v2 < 0 ? 0 : v2;
}
