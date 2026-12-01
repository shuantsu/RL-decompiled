/* sub_14002d2ba @ 0x14002d2ba
 * 7 bytes, 1 blocks, 3 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_14002d2ba()  [parameters proven; result undecided]
 *   summary: reads {rdi}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14002d2ba_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[11];
    uint32_t f0xb_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14002d2ba_32) == 15, "");

// 0x14002d2ba sub_14002d2ba (7 bytes)
void sub_14002d2ba(void)
{
    struct s_14002d2ba_32 *rdi; // = rdi at entry
    void *v1;

    v1 = (void *)rdi + 11;
    *(uint32_u *)v1 = ror32(*(uint32_u *)v1, 1);
    __trap("bp");
}
