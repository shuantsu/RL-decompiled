/* sub_140028a76 @ 0x140028a76
 * 16 bytes, 1 blocks, 6 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_140028a76()  [parameters proven; result undecided]
 *   summary: reads {rax, rbp, rdi}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140028a76_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140028a76_32) == 40, "");

// 0x140028a76 sub_140028a76 (16 bytes)
void sub_140028a76(void)
{
    uint64_t rax; // = rax at entry
    struct s_140028a76_32 *rdi; // = rdi at entry
    uint64_t rbp; // = rbp at entry
    void *v1;

    *(uint32_u *)0x13655e1e4 = *(uint32_u *)0x13655e1e4 & (uint32_t)rax;
    v1 = (void *)rdi + 36;
    *(uint32_u *)v1 = *(uint32_u *)v1 + (uint32_t)rbp;
    __trap("bp");
}
