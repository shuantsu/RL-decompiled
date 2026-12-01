/* sub_1411511e0 @ 0x1411511e0
 * 186 bytes, 5 blocks, 41 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1411511e0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411511e0_0 { /* likely: the fields this function accesses */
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
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411511e0_0) == 64, "");

struct s_1411511e0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411511e0_3) == 72, "");

// 0x1411511e0 sub_1411511e0 (186 bytes)
// likely: that there is no result (heuristic)
void sub_1411511e0(struct s_1411511e0_0 *a1, uint32_t a2, uint64_t a3, struct s_1411511e0_3 *a4)
{
    uint32_t v1;
    uint128_t v2;
    int32_t v3, v4, v7;
    int64_t v5;
    void *v6;

    a1->f0x0_32 = 32;
    v1 = (a3 << 1) - 6;
    a1->f0x4_32 = 32;
    a1->f0x8_32 = 32;
    a1->f0xc_32 = 32;
    a1->f0x10_32 = 32;
    a1->f0x14_32 = 32;
    a1->f0x18_32 = 32;
    a1->f0x1c_32 = 32;
    a1->f0x20_32 = 32;
    a1->f0x24_32 = 32;
    a1->f0x2c_32 = v1;
    a1->f0x28_32 = v1;
    a1->f0x3c_32 = a3;
    a1->f0x38_32 = a3;
    a1->f0x34_32 = a3;
    a1->f0x30_32 = a3;
    v2 = ((uint128_t)a2 << 96) | (((uint128_t)a2 << 64) | (((uint64_t)a2 << 32) | a2));
    *(uint128_u *)((void *)a1 + 64) = v2;
    *(uint128_u *)((void *)a1 + 80) = v2;
    *(uint128_u *)((void *)a1 + 96) = v2;
    *(uint128_u *)((void *)a1 + 112) = v2;
    v3 = a4->f0x44_32;
    if (v3 >= 1) {
        v4 = 31 - v3;
        if (v4 >= 0) {
            v5 = 0;
            do {
                v6 = (void *)a1 + (v5 << 2);
                v7 = *(uint32_u *)v6;
                *(uint32_u *)v6 = v7 <= (int32_t)a4->f0x40_32 ? a4->f0x40_32 : (uint32_t)v7;
                v5 = v5 + 1;
            } while (v5 <= v4);
        }
    }
    return;
}
