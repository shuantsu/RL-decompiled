/* sub_14012eb90 @ 0x14012eb90
 * 145 bytes, 3 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14012ebc2 sub_14012f070
 *   0x14012ebde sub_1417096b8
 *   0x14012ebe7 sub_14012f070
 *   0x14012ebfd sub_1417096b8
 *   0x14012ec06 sub_1400d7070
 *   0x14012ec12 sub_14038f780
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14012eb90(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14012eb90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[32];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012eb90_0) == 160, "");

// 0x14012eb90 sub_14012eb90 (145 bytes)
// likely: the result (heuristic)
struct s_14012eb90_0 *sub_14012eb90(struct s_14012eb90_0 *a1, uint32_t a2)
{
    *(uint64_u *)a1 = 0x142006a60;
    *(uint64_u *)((void *)a1 + 8) = 0x142006bd0;
    sub_14012f070((void *)a1 + 152);
    a1->f0x98_64 = 0;
    sub_14038f780();
    sub_14012f070((void *)a1 + 112);
    a1->f0x70_64 = 0;
    sub_14038f780();
    sub_1400d7070((void *)a1 + 32);
    if (a2 != 0) {
        sub_14038f780();
    }
    return a1;
}
