/* sub_14112ba20 @ 0x14112ba20
 * 253 bytes, 11 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14112ba20(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14112ba20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[56];
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[8];
    uint64_t f0x68_64; /* pointer */
    uint8_t _pad_0x70[24];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14112ba20_0) == 140, "");

// 0x14112ba20 sub_14112ba20 (253 bytes)
// likely: that there is no result (heuristic)
void sub_14112ba20(struct s_14112ba20_0 *a1, void *a2, int32_t a3)
{
    uint64_t v1, v6, v8;
    int64_t v2, v4;
    void *v3, *v5, *v7, *v9, *v10, *v11, *v13;
    int32_t v12;

    v1 = (int32_t)a1->f0x88_32;
    v2 = a3;
    v3 = (void *)a1->f0x18_64;
    if (a3 < 9) {
        v4 = v2;
        v5 = a2;
    } else {
        v6 = (uint64_t)(v2 + 7) >> 4;
        v7 = a2;
        v8 = v6;
        do {
            v5 = v7 + 16;
            *(uint128_u *)v3 = v_sub8x16(*(uint128_u *)v7, *(uint128_u *)(v7 - v1));
            v3 = v3 + 16;
            v7 = v5;
            v8 = v8 - 1;
        } while (v8 != 0);
        v4 = v2 + (-v6 << 4);
    }
    if (v4 >= 1) {
        *(uint64_u *)v3 = v_sub8x16((uint128_t)*(uint64_u *)v5, (uint128_t)*(uint64_u *)(v5 - v1));
    }
    v9 = (void *)a1->f0x8_64;
    a1->f0x18_64 = a1->f0x18_64 + v2;
    v10 = v9 + v2;
    do {
        *(uint64_u *)v9 = *(uint64_u *)a2;
        v9 = v9 + 8;
        a2 = a2 + 8;
    } while ((uint64_t)v9 < (uint64_t)v10);
    v11 = (void *)a1->f0x58_64;
    v12 = a3 - 3;
    a1->f0x8_64 = (uint64_t)v10;
    if (v12 > 254) {
        *(uint8_t *)v11 = 255;
        v13 = (void *)a1->f0x68_64;
        a1->f0x58_64 = a1->f0x58_64 + 1;
        *(uint32_u *)v13 = a3 - 258;
        a1->f0x68_64 = a1->f0x68_64 + 4;
    } else {
        *(uint8_t *)v11 = v12;
        a1->f0x58_64 = a1->f0x58_64 + 1;
    }
    return;
}
