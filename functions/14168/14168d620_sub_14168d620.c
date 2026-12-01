/* sub_14168d620 @ 0x14168d620
 * 156 bytes, 20 blocks, 43 instructions; found by CallTarget (High confidence); state ok
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_14168d620(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rax, rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141688540_0 (likely: the first parameter of 49 functions, structs.tsv)
 */
struct s_14168d620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[28];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[27];
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[160];
    uint64_t f0x120_64; /* struct s_14168d620_32 * */
    uint8_t _pad_0x128[66];
    uint8_t f0x16a_8;
    uint8_t _pad_0x16b[21];
    uint32_t f0x180_32;
    uint32_t f0x184_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168d620_0) == 392, "");

struct s_14168d620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[60];
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[20];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[60];
    uint32_t f0xc8_32;
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[20];
    uint32_t f0xe4_32;
    uint32_t f0xe8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14168d620_32) == 236, "");

// 0x14168d620 sub_14168d620 (156 bytes)
// likely: the result (heuristic)
int8_t sub_14168d620(struct s_14168d620_0 *a1)
{
    struct s_14168d620_32 *v1;
    uint32_t v2, v3;

    if (a1->f0x60_8 != 0 || a1->f0x16a_8 != 0) {
        return 0;
    }
    if (a1->f0x3c_32 != 3 || a1->f0x38_32 != 3) {
        return 0;
    }
    if (a1->f0x40_32 != 2 || a1->f0x7c_32 != 3) {
        return 0;
    }
    v1 = (struct s_14168d620_32 *)a1->f0x120_64;
    if (v1->f0x8_32 != 2) {
        return 0;
    }
    if (v1->f0x68_32 != 1 || v1->f0xc8_32 != 1 || (int32_t)v1->f0xc_32 > 2 || v1->f0x6c_32 != 1 || v1->f0xcc_32 != 1) {
        return 0;
    }
    v2 = a1->f0x180_32;
    if (v1->f0x24_32 != v2 || v1->f0x84_32 != v2 || v1->f0xe4_32 != v2) {
        return 0;
    }
    v3 = a1->f0x184_32;
    if (v1->f0x28_32 == v3 && v1->f0x88_32 == v3 && v1->f0xe8_32 == v3) {
        return 1;
    }
    return 0;
}
