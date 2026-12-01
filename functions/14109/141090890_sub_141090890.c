/* sub_141090890 @ 0x141090890
 * 17 bytes, 1 blocks, 5 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141090890(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8, r9}; writes {}; preserves {rax, rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14108fce0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141090890_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint16_t f0x48_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141090890_0) == 74, "");

// 0x141090890 sub_141090890 (17 bytes)
void sub_141090890(struct s_141090890_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4)
{
    a1->f0x48_16 = a1->f0x48_16 | 1;
    a1->f0x30_32 = a2;
    a1->f0x34_32 = a3;
    a1->f0x38_32 = a4;
    return;
}
