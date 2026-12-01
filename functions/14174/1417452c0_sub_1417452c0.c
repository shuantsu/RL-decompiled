/* sub_1417452c0 @ 0x1417452c0
 * 27 bytes, 1 blocks, 9 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417452cb (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1417452c0(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140b8d9f0_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_1417452c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417452c0_0) == 16, "");

// 0x1417452c0 sub_1417452c0 (27 bytes)
// likely: the result (heuristic)
int32_t sub_1417452c0(struct s_1417452c0_0 *a1)
{
    void *v1;
    int32_t v2;

    v1 = (void *)a1->f0x8_64;
    v2 = (uint32_t)VCALL(v1, 7)(v1) /* likely */;
    return v2 < 0 ? -1 : v2;
}
