/* sub_1419208c0 @ 0x1419208c0
 * 272 bytes, 4 blocks, 60 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1419208c0(i64 a0@rcx (unused), i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1419208c0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[32];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[32];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419208c0_3) == 156, "");

struct s_1419208c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[32];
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419208c0_32) == 100, "");

// 0x1419208c0 sub_1419208c0 (272 bytes)
// likely: that there is no result (heuristic)
void sub_1419208c0(uint64_t a1, void *a2, uint64_t a3, struct s_1419208c0_3 *a4)
{
    struct s_1419208c0_32 *v1;

    if ((uint32_t)a3 != 0) {
        v1 = a2 + 56;
        for (;;) {
            *(uint64_u *)((void *)v1 - 56) = a4->f0x0_64;
            *(uint32_u *)((void *)v1 - 48) = a4->f0x8_32;
            *(uint128_u *)((void *)v1 - 44) = *(uint128_u *)((void *)a4 + 12);
            *(uint128_u *)((void *)v1 - 28) = *(uint128_u *)((void *)a4 + 28);
            *(uint32_u *)((void *)v1 - 12) = a4->f0x2c_32;
            *(uint32_u *)((void *)v1 - 8) = a4->f0x30_32;
            *(uint32_u *)((void *)v1 - 4) = a4->f0x34_32;
            v1->f0x0_32 = a4->f0x38_32;
            *(uint128_u *)((void *)v1 + 4) = *(uint128_u *)((void *)a4 + 60);
            *(uint128_u *)((void *)v1 + 20) = *(uint128_u *)((void *)a4 + 76);
            v1->f0x24_32 = a4->f0x5c_32;
            v1->f0x28_32 = a4->f0x60_32;
            v1->f0x2c_32 = a4->f0x64_32;
            v1->f0x30_32 = a4->f0x68_32;
            v1->f0x34_32 = a4->f0x6c_32;
            v1->f0x38_32 = a4->f0x70_32;
            v1->f0x3c_32 = a4->f0x74_32;
            v1->f0x40_32 = a4->f0x78_32;
            v1->f0x44_32 = a4->f0x7c_32;
            v1->f0x48_32 = a4->f0x80_32;
            v1->f0x4c_32 = a4->f0x84_32;
            v1->f0x50_32 = a4->f0x88_32;
            v1->f0x54_32 = a4->f0x8c_32;
            v1->f0x58_32 = a4->f0x90_32;
            v1->f0x5c_32 = a4->f0x94_32;
            v1->f0x60_32 = a4->f0x98_32;
            if ((uint32_t)a3 != 1) {
                v1 = (void *)v1 + 160;
                a3 = (uint32_t)a3 - 1;
            } else {
                break;
            }
        }
    }
    return;
}
