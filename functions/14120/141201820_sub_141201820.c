/* sub_141201820 @ 0x141201820
 * 75 bytes, 12 blocks, 28 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141201820(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141201820_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141201820_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[32];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[6];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141201820_0) == 88, "");

// 0x141201820 sub_141201820 (75 bytes)
// likely: the result (heuristic)
int32_t sub_141201820(struct s_141201820_0 *a1)
{
    uint32_t v1;
    uint8_t v2;

    v1 = a1->f0x0_32;
    if (v1 == -1) {
        return 0;
    }
    if (v1 != 0) {
        return a1->f0x8_64 != 0;
    }
    if (a1->f0x18_64 == 0 || v1 != 0 || a1->f0x40_8 != 4) {
        return 0;
    }
    v2 = a1->f0x41_8;
    if ((v2 == 1 || v2 == 3) && a1->f0x48_64 != 0 && a1->f0x50_64 != 0) {
        return 1;
    }
    return 0;
}
