/* sub_140050594 @ 0x140050594
 * 4 bytes, 1 blocks, 2 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_140050594()  [parameters proven; result undecided]
 *   summary: reads {rax}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140050594_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[67];
    uint32_t f0x43_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140050594_32) == 71, "");

// 0x140050594 sub_140050594 (4 bytes)
void sub_140050594(void)
{
    struct s_140050594_32 *rax; // = rax at entry

    rax->f0x43_32 = (uint32_t)(uint64_t)rax;
    __trap("bp");
}
