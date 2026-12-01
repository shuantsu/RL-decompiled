/* sub_141214b50 @ 0x141214b50
 * 26 bytes, 4 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141214b50(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141214b50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141214b50_0) == 20, "");

// 0x141214b50 sub_141214b50 (26 bytes)
void sub_141214b50(struct s_141214b50_0 *a1, uint32_t a2)
{
    if (a2 == 0 || a1->f0x8_32 == 0) {
        a1->f0x10_32 = 0;
        return;
    }
    a1->f0x10_32 = 1;
    return;
}
