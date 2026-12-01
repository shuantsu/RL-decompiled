/* sub_1416ed570 @ 0x1416ed570
 * 36 bytes, 4 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416ed584 sub_1416edec0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416ed570(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dbfc0_0 (likely: the first parameter of 75 functions, structs.tsv)
 */
struct s_1416ed570_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ed570_1) == 212, "");

struct s_1416ed570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1021];
    uint8_t f0x3fd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ed570_0) == 1022, "");

// 0x1416ed570 sub_1416ed570 (36 bytes)
// likely: the result (heuristic)
int32_t sub_1416ed570(struct s_1416ed570_0 *a1, struct s_1416ed570_1 *a2)
{
    uint64_t v1;

    a2->f0xd0_32 = a2->f0xd0_32 & 0xfffffffd;
    if (a1->f0x3fd_8 != 0) {
        v1 = sub_1416edec0(a1);
        if ((uint32_t)v1 != 0) {
            return v1;
        }
    }
    return 0;
}
