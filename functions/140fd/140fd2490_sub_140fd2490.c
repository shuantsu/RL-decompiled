/* sub_140fd2490 @ 0x140fd2490
 * 56 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd24af sub_140fa39a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517c30 g_142517c30 read 8
 * interface:
 *   signature: i32@rax sub_140fd2490(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fd2490_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140fd2490_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd2490_0) == 24, "");

struct s_140fd2490_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[773];
    uint8_t f0x305_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd2490_32) == 774, "");

// 0x140fd2490 sub_140fd2490 (56 bytes)
// likely: the result (heuristic)
int32_t sub_140fd2490(struct s_140fd2490_0 *a1)
{
    if (*(uint8_t *)(a1->f0x10_64 + 773) == 0) {
        return 2;
    }
    sub_140fa39a0(*(uint64_u *)&g_142517c30 + 144);
    return 1;
}
