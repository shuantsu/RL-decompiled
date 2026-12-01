/* sub_14001ecca @ 0x14001ecca
 * 4 bytes, 1 blocks, 2 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: ? sub_14001ecca(i64 a0@rcx (unused), i16 a1@rdx)  [parameters proven; result undecided]
 *   summary: reads {rdx, rbx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14001ecca_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[81];
    uint8_t f0x51_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14001ecca_32) == 82, "");

// 0x14001ecca sub_14001ecca (4 bytes)
void sub_14001ecca(uint64_t a1, uint16_t a2)
{
    struct s_14001ecca_32 *rbx; // = rbx at entry

    rbx->f0x51_8 = (uint8_t)(a2 >> 8);
    __trap("bp");
}
