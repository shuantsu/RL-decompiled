/* sub_140035654 @ 0x140035654
 * 9 bytes, 1 blocks, 4 instructions; found by GapScan (Low confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140035654(i64 a0@rcx (unused), i16 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rdx, rbx, rbp, rsi}; writes {rsi}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140035654_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[82];
    uint32_t f0x56_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140035654_32) == 90, "");

struct s_140035654_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[9];
    uint8_t f0x9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140035654_33) == 10, "");

// 0x140035654 sub_140035654 (9 bytes)
void sub_140035654(uint64_t a1, uint16_t a2)
{
    struct s_140035654_32 *rbx; // = rbx at entry
    struct s_140035654_33 *rbp; // = rbp at entry
    bool cf; // = cf at entry
    void *v1;

    rbx->f0x0_32 = rbx->f0x0_32 - (uint32_t)(uint64_t)rbp - cf;
    v1 = (void *)rbp + 9;
    *(uint8_t *)v1 = *(uint8_t *)v1 & (uint8_t)(a2 >> 8);
    return;
}
