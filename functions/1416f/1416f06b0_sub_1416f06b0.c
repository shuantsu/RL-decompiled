/* sub_1416f06b0 @ 0x1416f06b0
 * 20 bytes, 3 blocks, 6 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   sub_1416dea40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_1416f06b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416dea40_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1416f06b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1416f06b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f06b0_0) == 8, "");

struct s_1416f06b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[3771];
    uint8_t f0xebb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416f06b0_32) == 3772, "");

// 0x1416f06b0 sub_1416f06b0 (20 bytes)
// likely: the result (heuristic)
int32_t sub_1416f06b0(struct s_1416f06b0_0 *a1, void *a2)
{
    if (*(uint8_t *)(a1->f0x0_64 + 3771) == 0) {
        return sub_1416dea40(a1, a2);
    }
    return 0;
}
