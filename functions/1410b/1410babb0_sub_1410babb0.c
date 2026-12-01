/* sub_1410babb0 @ 0x1410babb0
 * 591 bytes, 20 blocks, 163 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1410babb0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410babb0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410babb0_3) == 16, "");

struct s_1410babb0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1410babb0_32 * */
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[2];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410babb0_0) == 29, "");

struct s_1410babb0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410babb0_1) == 16, "");

struct s_1410babb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410babb0_32) == 52, "");

// 0x1410babb0 sub_1410babb0 (591 bytes)
// likely: the result (heuristic)
uint64_t sub_1410babb0(struct s_1410babb0_0 *a1, struct s_1410babb0_1 *a2, int32_t a3, struct s_1410babb0_3 *a4, uint32_t a5)
{
    struct s_1410babb0_32 *v1;
    int32_t v2, v6, v14, v41, v43;
    uint128_t v3, v4, v7, v33, v42;
    uint64_t v5, v9, v12, v16, v17, v19, v22, v23, v27, v30, v34, v38;
    uint32_t v8, v15, v25, v29, v36, v40;
    void *v10, *v11, *v18, *v26, *v37;
    int8_t v13;
    uint8_t v20, v24, v28, v31, v35, v39;
    uint16_t v21, v32;

    v1 = (struct s_1410babb0_32 *)a1->f0x10_64;
    v2 = (uint32_t)a1->f0x1c_8 << 1;
    v3 = *(uint128_u *)v1;
    v4 = *(uint128_u *)((void *)v1 + 16);
    v5 = a3;
    v6 = a5 + a3;
    v7 = *(uint128_u *)((void *)v1 + 32);
    v8 = v1->f0x30_32;
    v9 = v5 << 2;
    v10 = (void *)(a2->f0x0_64 + v9);
    v11 = (void *)(a2->f0x8_64 + v9);
    if (a3 >= v6) {
        return 0;
    }
    v12 = 0;
    do {
        v13 = a4->f0x8_8;
        v14 = 64 - (int32_t)v13;
        v12 = v12 | (*(uint64_u *)a4->f0x0_64 >> (v13 & 0x3f));
        if (v14 < v2) {
            v15 = v14;
            goto continue_b17;
        }
        v15 = v14;
        for (;;) {
            if ((int32_t)v5 >= v6) break;
            v16 = a1->f0x18_16;
            v17 = a1->f0x8_64;
            v18 = (void *)a1->f0x0_64;
            v19 = v16 & (uint32_t)v12;
            v20 = *(uint8_t *)(v17 + v19);
            v21 = *(uint16_u *)(v18 + (v19 << 1));
            v22 = v12 >> (v20 & 0x3f);
            if (v21 < 0x8000) {
                v23 = (uint64_t)v21 << 1;
                v24 = 0;
                v25 = v20;
                v26 = v18 + v23;
                do {
                    v27 = v22 >> 1;
                    v25 = v25 + 1;
                    v26 = v26 + ((uint64_t)v24 << 1);
                    v28 = *(uint8_t *)(v26 + ((uint32_t)v22 & 1));
                    v22 = v27;
                    v24 = v28;
                } while (v24 < 128);
                v22 = v27;
                v29 = *(uint16_u *)(v26 + ((uint64_t)((uint32_t)v28 & 0x7f) << 1));
            } else {
                v25 = v20;
                v29 = (uint32_t)v21 & 0x7fff;
            }
            v30 = v16 & (uint32_t)v22;
            v31 = *(uint8_t *)(v17 + v30);
            v32 = *(uint16_u *)(v18 + (v30 << 1));
            v12 = v22 >> (v31 & 0x3f);
            v33 = v_add32x4(v_ashr32x4(v_mul16x8((((uint128_t)v29 << 96) | (((uint128_t)v29 << 64) | (((uint64_t)v29 << 32) | v29))) & v4, v7), (uint64_t)v8), v3);
            if (v32 < 0x8000) {
                v34 = (uint64_t)v32 << 1;
                v35 = 0;
                v36 = v31;
                v37 = v18 + v34;
                do {
                    v38 = v12 >> 1;
                    v36 = v36 + 1;
                    v37 = v37 + ((uint64_t)v35 << 1);
                    v39 = *(uint8_t *)(v37 + ((uint32_t)v12 & 1));
                    v12 = v38;
                    v35 = v39;
                } while (v35 < 128);
                v40 = *(uint16_u *)(v37 + ((uint64_t)((uint32_t)v39 & 0x7f) << 1));
                v12 = v38;
            } else {
                v36 = v31;
                v40 = (uint32_t)v32 & 0x7fff;
            }
            v41 = v15 - v25 - v36;
            v5 = (uint32_t)v5 + 4;
            v42 = v_add32x4(v_ashr32x4(v_mul16x8((((uint128_t)v40 << 96) | (((uint128_t)v40 << 64) | (((uint64_t)v40 << 32) | v40))) & v4, v7), (uint64_t)v8), v3);
            *(uint128_u *)v10 = v_add32x4(v_shuffle32x4(v33, v42, 0, 2, 4, 6), *(uint128_u *)v10);
            v10 = v10 + 16;
            *(uint128_u *)v11 = v_add32x4(v_shuffle32x4(v33, v42, 1, 3, 5, 7), *(uint128_u *)v11);
            v11 = v11 + 16;
            if (v41 < v2) {
                v15 = v41;
                break;
            }
            v15 = v41;
        }
    continue_b17:
        v43 = v14 + ((int8_t)a4->f0x8_8 - v15);
        a4->f0x8_8 = (uint8_t)v43 & 7;
        a4->f0xc_32 = a4->f0xc_32 - (v43 >> 3);
        a4->f0x0_64 = a4->f0x0_64 + ((int64_t)v43 >> 3);
    } while ((int32_t)v5 < v6);
    return v12;
}
