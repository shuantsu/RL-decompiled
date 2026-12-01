/* sub_141420380 @ 0x141420380
 * 25 bytes, 3 blocks, 8 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141420380(i64 a0@rcx, i32 a1@rdx)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141420360_0 (likely: the first parameter of 44 functions, structs.tsv)
 */
struct s_141420380_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[5];
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141420380_0) == 34, "");

// 0x141420380 sub_141420380 (25 bytes)
void sub_141420380(struct s_141420380_0 *a1, uint32_t a2)
{
    if (a2 != 2) {
        a1->f0x18_32 = a2;
        a1->f0x21_8 = 0;
        return;
    }
    a1->f0x18_32 = 0;
    a1->f0x21_8 = 1;
    return;
}
