/* sub_14054d5e0 @ 0x14054d5e0
 * 52 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14054d606 memcpy (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14054d5e0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rdx}; writes {rax, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {xmm0}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14054d5e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14054d5e0_1) == 16, "");

// 0x14054d5e0 sub_14054d5e0 (52 bytes)
// likely: the result (heuristic)
struct s_14054d5e0_1 *sub_14054d5e0(uint64_t a1, struct s_14054d5e0_1 *a2)
{
    a2->f0x0_64 = 0;
    a2->f0x8_64 = 0;
    return a2;
}
