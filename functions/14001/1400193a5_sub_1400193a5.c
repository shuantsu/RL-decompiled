/* sub_1400193a5 @ 0x1400193a5
 * 14 bytes, 1 blocks, 5 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_1400193a5()  [parameters proven; result undecided]
 *   summary: reads {rax, rbx, rdi}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400193a5_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400193a5_32) == 7, "");

// 0x1400193a5 sub_1400193a5 (14 bytes)
void sub_1400193a5(void)
{
    void *rdi; // = rdi at entry
    struct s_1400193a5_32 *rax; // = rax at entry
    uint64_t rbx; // = rbx at entry
    uint16_t v1;

    v1 = (uint16_t)(uint64_t)rax / (uint16_t)rax->f0x6_8;
    if ((uint16_t)(uint8_t)v1 != v1) __trap("de");
    *(uint8_t *)rdi = (uint8_t)(rbx >> 8);
    __trap("bp");
}
