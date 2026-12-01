/* sub_141353940 @ 0x141353940
 * 324 bytes, 21 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * structure: 12 ifs, 0 switches, 7 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141353940(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {rcx, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141353940_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141353940_0) == 64, "");

// 0x141353940 sub_141353940 (324 bytes)
// likely: that there is no result (heuristic)
void sub_141353940(struct s_141353940_0 *a1)
{
    void *v1, *v2, *v3, *v6;
    uint64_t v4, v20;
    uint32_t v5, v7, v13;
    uint128_t v8, v14;
    int64_t v9, v10, v11, v12, v15, v16, v17, v18, v19;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    v1 = (void *)a1->f0x10_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x24_64;
    v5 = a1->f0x3c_32;
    local_48 = *(uint128_u *)v1;
    v6 = (void *)a1->f0x18_64;
    local_38 = *(uint128_u *)(v1 + 16);
    if (v6 == NULL) {
        if (v4 == 0) {
            return;
        }
        do {
            v7 = *(uint32_u *)v2;
            v8 = ((uint128_t)v7 << 96) | (((uint128_t)v7 << 64) | (((uint64_t)v7 << 32) | v7));
            if (v5 == 0) {
                v9 = 0;
                do {
                    v10 = v9 + 4;
                    *(uint128_u *)v3 = v_fmul32x4(*(uint128_u *)((void *)&local_48 + (v9 << 2)), v8);
                    v3 = v3 + 16;
                    v9 = v10;
                } while (v9 < 8);
            } else {
                v11 = 0;
                do {
                    v12 = v11 + 4;
                    *(uint128_u *)v3 = v_fadd32x4(v_fmul32x4(*(uint128_u *)((void *)&local_48 + (v11 << 2)), v8), *(uint128_u *)v3);
                    v3 = v3 + 16;
                    v11 = v12;
                } while (v11 < 8);
            }
            v2 = v2 + 4;
            v4 = v4 - 1;
        } while (v4 != 0);
        return;
    }
    local_28 = *(uint128_u *)v6;
    local_18 = *(uint128_u *)(v6 + 16);
    if (v4 == 0) {
        return;
    }
    do {
        v13 = *(uint32_u *)v2;
        v14 = ((uint128_t)v13 << 96) | (((uint128_t)v13 << 64) | (((uint64_t)v13 << 32) | v13));
        if (v5 == 0) {
            v15 = 0;
            do {
                v16 = v15 + 4;
                *(uint128_u *)v3 = v_fmul32x4(*(uint128_u *)((void *)&local_48 + (v15 << 2)), v14);
                v3 = v3 + 16;
                v15 = v16;
            } while (v15 < 8);
        } else {
            v17 = 0;
            do {
                v18 = v17 + 4;
                *(uint128_u *)v3 = v_fadd32x4(v_fmul32x4(*(uint128_u *)((void *)&local_48 + (v17 << 2)), v14), *(uint128_u *)v3);
                v3 = v3 + 16;
                v17 = v18;
            } while (v17 < 8);
        }
        v19 = 0;
        do {
            v20 = (uint64_t)&local_48 + v19;
            *(uint128_u *)v20 = v_fadd32x4(*(uint128_u *)(v20 + 32), *(uint128_u *)v20);
            v19 = v19 + 16;
        } while (v19 < 32);
        v2 = v2 + 4;
        v4 = v4 - 1;
    } while (v4 != 0);
    return;
}
