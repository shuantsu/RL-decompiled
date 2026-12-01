/* sub_141985bb0 @ 0x141985bb0
 * 124 bytes, 6 blocks, 33 instructions; found by GapScan (Low confidence); state ok
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141985bb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141985bb0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141985bb0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985bb0_2) == 16, "");

struct s_141985bb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985bb0_1) == 16, "");

struct s_141985bb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985bb0_0) == 16, "");

struct s_141985bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[46];
    uint8_t f0x2e_8;
    uint8_t _pad_0x2f[7];
    uint16_t f0x36_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141985bb0_32) == 56, "");

// 0x141985bb0 sub_141985bb0 (124 bytes)
// likely: that there is no result (heuristic)
void sub_141985bb0(struct s_141985bb0_0 *a1, struct s_141985bb0_1 *a2, struct s_141985bb0_2 *a3)
{
    struct s_141985bb0_32 *v1;
    uint64_t v2, v3, v5;
    void *v4;

    v1 = (struct s_141985bb0_32 *)a3->f0x8_64;
    v2 = ((uint64_t)a3->f0x2_16 << 6) + (uint64_t)v1;
    if ((uint64_t)v1 >= v2) {
        return;
    }
    do {
        if ((v1->f0x2e_8 & 8) == 0) {
            v3 = a1->f0x8_64 + (uint64_t)v1->f0x36_16 * 10;
            v4 = (void *)(v3 + 6);
            v5 = ((uint64_t)(uint16_t)(*(uint16_u *)(v3 + 8) + *(uint16_u *)v4) << 6) + a2->f0x8_64;
            *(uint128_u *)v5 = *(uint128_u *)v1;
            *(uint128_u *)(v5 + 16) = *(uint128_u *)((void *)v1 + 16);
            *(uint128_u *)(v5 + 32) = *(uint128_u *)((void *)v1 + 32);
            *(uint128_u *)(v5 + 48) = *(uint128_u *)((void *)v1 + 48);
            *(uint16_u *)v4 = *(uint16_u *)v4 + 1;
        }
        v1 = (void *)v1 + 64;
    } while ((uint64_t)v1 < v2);
    return;
}
