/* sub_141614d20 @ 0x141614d20
 * 104 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141614d4e sub_14154acc0
 *   0x141614d5b sub_14154acc0
 *   0x141614d68 sub_14154acc0
 *   0x141614d75 sub_141611e70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141614d20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141614d20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614d20_1) == 24, "");

struct s_141614d20_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141614d20_0) == 24, "");

// 0x141614d20 sub_141614d20 (104 bytes)
// likely: the result (heuristic)
struct s_141614d20_0 *sub_141614d20(struct s_141614d20_0 *a1, struct s_141614d20_1 *a2)
{
    a1->f0x0_64 = a2->f0x0_64;
    a1->f0x8_64 = a2->f0x8_64;
    a1->f0x10_64 = a2->f0x10_64;
    sub_14154acc0((void *)a1 + 24, (void *)a2 + 24);
    sub_14154acc0((void *)a1 + 56, (void *)a2 + 56);
    sub_14154acc0((void *)a1 + 88, (void *)a2 + 88);
    sub_141611e70((void *)a1 + 120, (void *)a2 + 120);
    return a1;
}
