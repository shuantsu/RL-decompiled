/* sub_141920600 @ 0x141920600
 * 299 bytes, 4 blocks, 64 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141920600(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rdx, r8, r9}; writes {rax, xmm0}; preserves {rdx, r8, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141921250_0 (likely: the first parameter of 3 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141920600_32 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_141920600_32) == 100, "");

// 0x141920600 sub_141920600 (299 bytes)
// likely: the result (heuristic)
uint64_t sub_141920600(uint64_t a1, void *a2, void *a3, void *a4)
{
    struct s_141920600_32 *v1;
    void *v2;

    if (a2 != a3) {
        v1 = a2 + 56;
        v2 = a4 + 56;
        for (;;) {
            *(uint64_u *)a4 = *(uint64_u *)((void *)v1 - 56);
            a4 = a4 + 160;
            *(uint32_u *)(v2 - 48) = *(uint32_u *)((void *)v1 - 48);
            *(uint128_u *)(v2 - 44) = *(uint128_u *)((void *)v1 - 44);
            *(uint128_u *)(v2 - 28) = *(uint128_u *)((void *)v1 - 28);
            *(uint32_u *)(v2 - 12) = *(uint32_u *)((void *)v1 - 12);
            *(uint32_u *)(v2 - 8) = *(uint32_u *)((void *)v1 - 8);
            *(uint32_u *)(v2 - 4) = *(uint32_u *)((void *)v1 - 4);
            *(uint32_u *)v2 = v1->f0x0_32;
            *(uint128_u *)(v2 + 4) = *(uint128_u *)((void *)v1 + 4);
            *(uint128_u *)(v2 + 20) = *(uint128_u *)((void *)v1 + 20);
            *(uint32_u *)(v2 + 36) = v1->f0x24_32;
            *(uint32_u *)(v2 + 40) = v1->f0x28_32;
            *(uint32_u *)(v2 + 44) = v1->f0x2c_32;
            *(uint32_u *)(v2 + 48) = v1->f0x30_32;
            *(uint32_u *)(v2 + 52) = v1->f0x34_32;
            *(uint32_u *)(v2 + 56) = v1->f0x38_32;
            *(uint32_u *)(v2 + 60) = v1->f0x3c_32;
            *(uint32_u *)(v2 + 64) = v1->f0x40_32;
            *(uint32_u *)(v2 + 68) = v1->f0x44_32;
            *(uint32_u *)(v2 + 72) = v1->f0x48_32;
            *(uint32_u *)(v2 + 76) = v1->f0x4c_32;
            *(uint32_u *)(v2 + 80) = v1->f0x50_32;
            *(uint32_u *)(v2 + 84) = v1->f0x54_32;
            *(uint32_u *)(v2 + 88) = v1->f0x58_32;
            *(uint32_u *)(v2 + 92) = v1->f0x5c_32;
            *(uint32_u *)(v2 + 96) = v1->f0x60_32;
            if ((uint64_t)v1 + 104 != (uint64_t)a3) {
                v1 = (void *)v1 + 160;
                v2 = v2 + 160;
            } else {
                break;
            }
        }
    }
    return (uint64_t)a4;
}
