/* sub_14002f8d1 @ 0x14002f8d1
 * 6 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_14002f8d1()  [parameters proven; result undecided]
 *   summary: reads {rbx, rsi}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14002f8d1_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002f8d1_32) == 20, "");

// 0x14002f8d1 sub_14002f8d1 (6 bytes)
void sub_14002f8d1(void)
{
    struct s_14002f8d1_32 *rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry

    rbx->f0x10_32 = rsi;
    __trap("bp");
}
