/* sub_1410bae00 @ 0x1410bae00
 * 481 bytes, 15 blocks, 130 instructions; found by UnwindHint (High confidence); state ok
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1410bae00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410bae00_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bae00_3) == 16, "");

struct s_1410bae00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1410bae00_32 * */
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[2];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bae00_0) == 29, "");

struct s_1410bae00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bae00_1) == 16, "");

struct s_1410bae00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bae00_32) == 81, "");

// 0x1410bae00 sub_1410bae00 (481 bytes)
// likely: that there is no result (heuristic)
void sub_1410bae00(struct s_1410bae00_0 *a1, struct s_1410bae00_1 *a2, int32_t a3, struct s_1410bae00_3 *a4, uint32_t a5)
{
    struct s_1410bae00_32 *v1;
    uint8_t v2, v6, v18, v20, v24;
    uint128_t v3, v4, v8, v28, v29;
    uint64_t v5, v9, v12, v16, v23;
    int32_t v7, v14, v26, v30;
    void *v10, *v11, *v17, *v22;
    int8_t v13;
    uint32_t v15, v21, v25, v27;
    uint16_t v19;

    v1 = (struct s_1410bae00_32 *)a1->f0x10_64;
    v2 = a1->f0x1c_8;
    v3 = *(uint128_u *)v1;
    v4 = *(uint128_u *)((void *)v1 + 16);
    v5 = a3;
    v6 = (uint32_t)v1->f0x50_8 << 2;
    v7 = a5 + a3;
    v8 = *(uint128_u *)((void *)v1 + 32);
    v9 = v5 << 2;
    v10 = (void *)(a2->f0x0_64 + v9);
    v11 = (void *)(a2->f0x8_64 + v9);
    if (a3 >= v7) {
        return;
    }
    v12 = 0;
    do {
        v13 = a4->f0x8_8;
        v14 = 64 - (int32_t)v13;
        v12 = v12 | (*(uint64_u *)a4->f0x0_64 >> (v13 & 0x3f));
        if (v14 < v2) {
            v15 = v14;
            goto continue_b12;
        }
        v15 = v14;
        for (;;) {
            if ((int32_t)v5 >= v7) break;
            v16 = a1->f0x18_16 & v12;
            v17 = (void *)a1->f0x0_64;
            v18 = *(uint8_t *)(a1->f0x8_64 + v16);
            v19 = *(uint16_u *)(v17 + (v16 << 1));
            v12 = v12 >> (v18 & 0x3f);
            if (v19 < 0x8000) {
                v20 = 0;
                v21 = v18;
                v22 = v17 + ((uint64_t)v19 << 1);
                do {
                    v23 = v12 >> 1;
                    v21 = v21 + 1;
                    v22 = v22 + ((uint64_t)v20 << 1);
                    v24 = *(uint8_t *)(v22 + ((uint32_t)v12 & 1));
                    v12 = v23;
                    v20 = v24;
                } while (v20 < 128);
                v25 = *(uint16_u *)(v22 + ((uint64_t)((uint32_t)v24 & 0x7f) << 1));
                v12 = v23;
            } else {
                v25 = (uint32_t)v19 & 0x7fff;
                v21 = v18;
            }
            v5 = (uint32_t)v5 + 4;
            v26 = v15 - v21;
            v27 = v25 >> (v6 & 0x1f);
            v28 = v_add32x4(v_mul16x8((((uint128_t)v25 << 96) | (((uint128_t)v25 << 64) | (((uint64_t)v25 << 32) | v25))) & v4, v8), v3);
            v29 = v_add32x4(v_mul16x8((((uint128_t)v27 << 96) | (((uint128_t)v27 << 64) | (((uint64_t)v27 << 32) | v27))) & v4, v8), v3);
            *(uint128_u *)v10 = v_add32x4(v_shuffle32x4(v28, v29, 0, 2, 4, 6), *(uint128_u *)v10);
            v10 = v10 + 16;
            *(uint128_u *)v11 = v_add32x4(v_shuffle32x4(v28, v29, 1, 3, 5, 7), *(uint128_u *)v11);
            v11 = v11 + 16;
            if (v26 < v2) {
                v15 = v26;
                break;
            }
            v15 = v26;
        }
    continue_b12:
        v30 = (int8_t)a4->f0x8_8 - v15 + v14;
        a4->f0x8_8 = (uint8_t)v30 & 7;
        a4->f0xc_32 = a4->f0xc_32 - (v30 >> 3);
        a4->f0x0_64 = a4->f0x0_64 + ((int64_t)v30 >> 3);
    } while ((int32_t)v5 < v7);
    return;
}
