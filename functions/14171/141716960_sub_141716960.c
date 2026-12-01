/* sub_141716960 @ 0x141716960
 * 29 bytes, 4 blocks, 7 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141716960(i64 a0@rcx)  [parameters proven; result proven]
 *   summary: reads {rcx}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14170d4a0_0 (likely: the first parameter of 157 functions, structs.tsv)
 */
struct s_141716960_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[348];
    uint32_t f0x15c_32;
    uint8_t _pad_0x160[272];
    uint8_t f0x270_8;
    uint8_t f0x271_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141716960_0) == 626, "");

// 0x141716960 sub_141716960 (29 bytes)
void sub_141716960(struct s_141716960_0 *a1)
{
    if (a1 != NULL && a1->f0x270_8 <= 7) {
        a1->f0x15c_32 = a1->f0x15c_32 | 4;
        a1->f0x271_8 = 8;
    }
    return;
}
