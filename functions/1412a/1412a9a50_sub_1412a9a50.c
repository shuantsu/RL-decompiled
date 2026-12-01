/* sub_1412a9a50 @ 0x1412a9a50
 * 429 bytes, 1 blocks, 124 instructions; found by CallTarget (High confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1412a9a50(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result proven]
 *   summary: reads {rcx, rdx, r8}; writes {}; preserves {rax, rdx, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1412a9a50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1412a9a50_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a9a50_0) == 120, "");

struct s_1412a9a50_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a9a50_1) == 120, "");

// 0x1412a9a50 sub_1412a9a50 (429 bytes)
void sub_1412a9a50(struct s_1412a9a50_0 *a1, struct s_1412a9a50_1 *a2, uint8_t a3)
{
    uint32_t v1;

    v1 = -(uint32_t)a3;
    a1->f0x0_32 = a1->f0x0_32 ^ ((a2->f0x0_32 ^ a1->f0x0_32) & v1);
    a1->f0x4_32 = a1->f0x4_32 ^ ((a2->f0x4_32 ^ a1->f0x4_32) & v1);
    a1->f0x8_32 = a1->f0x8_32 ^ ((a2->f0x8_32 ^ a1->f0x8_32) & v1);
    a1->f0xc_32 = a1->f0xc_32 ^ ((a2->f0xc_32 ^ a1->f0xc_32) & v1);
    a1->f0x10_32 = a1->f0x10_32 ^ ((a2->f0x10_32 ^ a1->f0x10_32) & v1);
    a1->f0x14_32 = a1->f0x14_32 ^ ((a2->f0x14_32 ^ a1->f0x14_32) & v1);
    a1->f0x18_32 = a1->f0x18_32 ^ ((a2->f0x18_32 ^ a1->f0x18_32) & v1);
    a1->f0x1c_32 = a1->f0x1c_32 ^ ((a2->f0x1c_32 ^ a1->f0x1c_32) & v1);
    a1->f0x20_32 = a1->f0x20_32 ^ ((a2->f0x20_32 ^ a1->f0x20_32) & v1);
    a1->f0x24_32 = a1->f0x24_32 ^ ((a2->f0x24_32 ^ a1->f0x24_32) & v1);
    a1->f0x28_32 = a1->f0x28_32 ^ ((a2->f0x28_32 ^ a1->f0x28_32) & v1);
    a1->f0x2c_32 = a1->f0x2c_32 ^ ((a2->f0x2c_32 ^ a1->f0x2c_32) & v1);
    a1->f0x30_32 = a1->f0x30_32 ^ ((a2->f0x30_32 ^ a1->f0x30_32) & v1);
    a1->f0x34_32 = a1->f0x34_32 ^ ((a2->f0x34_32 ^ a1->f0x34_32) & v1);
    a1->f0x38_32 = a1->f0x38_32 ^ ((a2->f0x38_32 ^ a1->f0x38_32) & v1);
    a1->f0x3c_32 = a1->f0x3c_32 ^ ((a2->f0x3c_32 ^ a1->f0x3c_32) & v1);
    a1->f0x40_32 = a1->f0x40_32 ^ ((a2->f0x40_32 ^ a1->f0x40_32) & v1);
    a1->f0x44_32 = a1->f0x44_32 ^ ((a2->f0x44_32 ^ a1->f0x44_32) & v1);
    a1->f0x48_32 = a1->f0x48_32 ^ ((a2->f0x48_32 ^ a1->f0x48_32) & v1);
    a1->f0x4c_32 = a1->f0x4c_32 ^ ((a2->f0x4c_32 ^ a1->f0x4c_32) & v1);
    a1->f0x50_32 = a1->f0x50_32 ^ ((a2->f0x50_32 ^ a1->f0x50_32) & v1);
    a1->f0x54_32 = a1->f0x54_32 ^ ((a2->f0x54_32 ^ a1->f0x54_32) & v1);
    a1->f0x58_32 = a1->f0x58_32 ^ ((a2->f0x58_32 ^ a1->f0x58_32) & v1);
    a1->f0x5c_32 = a1->f0x5c_32 ^ ((a2->f0x5c_32 ^ a1->f0x5c_32) & v1);
    a1->f0x60_32 = a1->f0x60_32 ^ ((a2->f0x60_32 ^ a1->f0x60_32) & v1);
    a1->f0x64_32 = a1->f0x64_32 ^ ((a2->f0x64_32 ^ a1->f0x64_32) & v1);
    a1->f0x68_32 = a1->f0x68_32 ^ ((a2->f0x68_32 ^ a1->f0x68_32) & v1);
    a1->f0x6c_32 = a1->f0x6c_32 ^ ((a2->f0x6c_32 ^ a1->f0x6c_32) & v1);
    a1->f0x70_32 = a1->f0x70_32 ^ ((a2->f0x70_32 ^ a1->f0x70_32) & v1);
    a1->f0x74_32 = a1->f0x74_32 ^ ((a2->f0x74_32 ^ a1->f0x74_32) & v1);
    return;
}
