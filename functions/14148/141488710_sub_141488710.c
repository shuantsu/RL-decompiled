/* sub_141488710 @ 0x141488710
 * 105 bytes, 5 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141488729 sub_141488710
 *   0x141488735 sub_141488710
 *   0x141488751 sub_1414866a0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141488710(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141486cc0_0 (likely: the first parameter of 16 functions, structs.tsv)
 */
struct s_141488710_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488710_1) == 48, "");

struct s_141488710_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141488710_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141488710_0) == 232, "");

// 0x141488710 sub_141488710 (105 bytes)
// likely: that there is no result (heuristic)
void sub_141488710(struct s_141488710_0 *a1, struct s_141488710_1 *a2)
{
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 != NULL) {
        sub_141488710(a1, a2->f0x20_64) /* likely */;
        sub_141488710(a1, a2->f0x28_64) /* likely */;
        if (a2->f0x0_64 != 0) {
            shadow_1 = (uint64_t)a2;
            sub_1414866a0((void *)a1 + 264, &shadow_1);
        }
        a2->f0x0_64 = 0;
        a2->f0x0_64 = a1->f0xe0_64;
        a1->f0xe0_64 = (uint64_t)a2;
    }
    return;
}
