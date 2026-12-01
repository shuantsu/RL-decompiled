/* sub_1418774c0 @ 0x1418774c0
 * 346 bytes, 4 blocks, 82 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1418774c0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax}; preserves {rdx, r8, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418777c0_0 (likely: the first parameter of 2 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_1418774c0_32 { /* likely: the fields this function accesses */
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
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t f0x72_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418774c0_32) == 115, "");

struct s_1418774c0_33 { /* likely: the fields this function accesses */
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
    uint8_t f0x70_8;
    uint8_t f0x71_8;
    uint8_t f0x72_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418774c0_33) == 115, "");

// 0x1418774c0 sub_1418774c0 (346 bytes)
// likely: the result (heuristic)
uint64_t sub_1418774c0(uint64_t a1, void *a2, void *a3, void *a4)
{
    struct s_1418774c0_33 *v1;
    struct s_1418774c0_32 *v2;

    if (a2 != a3) {
        v1 = a2 + 24;
        v2 = a4 + 24;
        for (;;) {
            *(uint64_u *)a4 = *(uint64_u *)((void *)v1 - 24);
            a4 = a4 + 144;
            *(uint64_u *)((void *)v2 - 16) = *(uint64_u *)((void *)v1 - 16);
            *(uint32_u *)((void *)v2 - 8) = *(uint32_u *)((void *)v1 - 8);
            *(uint32_u *)((void *)v2 - 4) = *(uint32_u *)((void *)v1 - 4);
            v2->f0x0_32 = v1->f0x0_32;
            v2->f0x4_32 = v1->f0x4_32;
            v2->f0x8_32 = v1->f0x8_32;
            v2->f0xc_32 = v1->f0xc_32;
            v2->f0x10_32 = v1->f0x10_32;
            v2->f0x14_32 = v1->f0x14_32;
            v2->f0x18_32 = v1->f0x18_32;
            v2->f0x1c_32 = v1->f0x1c_32;
            v2->f0x20_32 = v1->f0x20_32;
            v2->f0x24_32 = v1->f0x24_32;
            v2->f0x28_32 = v1->f0x28_32;
            v2->f0x2c_32 = v1->f0x2c_32;
            v2->f0x30_32 = v1->f0x30_32;
            v2->f0x34_32 = v1->f0x34_32;
            v2->f0x38_32 = v1->f0x38_32;
            v2->f0x3c_32 = v1->f0x3c_32;
            v2->f0x40_32 = v1->f0x40_32;
            v2->f0x44_32 = v1->f0x44_32;
            v2->f0x48_32 = v1->f0x48_32;
            v2->f0x4c_32 = v1->f0x4c_32;
            v2->f0x50_32 = v1->f0x50_32;
            v2->f0x54_32 = v1->f0x54_32;
            v2->f0x58_32 = v1->f0x58_32;
            v2->f0x5c_32 = v1->f0x5c_32;
            v2->f0x60_32 = v1->f0x60_32;
            v2->f0x64_32 = v1->f0x64_32;
            v2->f0x68_32 = v1->f0x68_32;
            v2->f0x6c_32 = v1->f0x6c_32;
            v2->f0x70_8 = v1->f0x70_8;
            v2->f0x71_8 = v1->f0x71_8;
            v2->f0x72_8 = v1->f0x72_8;
            if ((uint64_t)v1 + 120 != (uint64_t)a3) {
                v1 = (void *)v1 + 144;
                v2 = (void *)v2 + 144;
            } else {
                break;
            }
        }
    }
    return (uint64_t)a4;
}
