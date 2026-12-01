/* sub_1410ba3a0 @ 0x1410ba3a0
 * 636 bytes, 20 blocks, 166 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1410ba3a0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ba3a0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ba3a0_3) == 16, "");

struct s_1410ba3a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1410ba3a0_32 * */
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[2];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ba3a0_0) == 29, "");

struct s_1410ba3a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ba3a0_1) == 16, "");

struct s_1410ba3a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ba3a0_32) == 52, "");

// 0x1410ba3a0 sub_1410ba3a0 (636 bytes)
// likely: the result (heuristic)
uint64_t sub_1410ba3a0(struct s_1410ba3a0_0 *a1, struct s_1410ba3a0_1 *a2, int32_t a3, struct s_1410ba3a0_3 *a4, uint32_t a5)
{
    struct s_1410ba3a0_32 *v1;
    int32_t v2, v6, v15, v40, v42;
    uint128_t v3, v4, v7, v33, v41;
    uint64_t v5, v9, v12, v17, v18, v20, v23, v27, v30, v37;
    uint32_t v8, v16, v25, v29, v35, v39;
    void *v10, *v11, *v13, *v19, *v26, *v36;
    int8_t v14;
    uint8_t v21, v24, v28, v31, v34, v38;
    uint16_t v22, v32;

    v1 = (struct s_1410ba3a0_32 *)a1->f0x10_64;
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
    v13 = v11;
    do {
        v14 = a4->f0x8_8;
        v15 = 64 - (int32_t)v14;
        v12 = v12 | (*(uint64_u *)a4->f0x0_64 >> (v14 & 0x3f));
        if (v15 < v2) {
            v16 = v15;
            goto continue_b17;
        }
        v16 = v15;
        for (;;) {
            if ((int32_t)v5 >= v6) break;
            v17 = a1->f0x18_16;
            v18 = a1->f0x8_64;
            v19 = (void *)a1->f0x0_64;
            v20 = v17 & (uint32_t)v12;
            v21 = *(uint8_t *)(v18 + v20);
            v22 = *(uint16_u *)(v19 + (v20 << 1));
            v23 = v12 >> (v21 & 0x3f);
            if (v22 < 0x8000) {
                v24 = 0;
                v25 = v21;
                v26 = v19 + ((uint64_t)v22 << 1);
                do {
                    v27 = v23 >> 1;
                    v25 = v25 + 1;
                    v26 = v26 + ((uint64_t)v24 << 1);
                    v28 = *(uint8_t *)(v26 + ((uint32_t)v23 & 1));
                    v23 = v27;
                    v24 = v28;
                } while (v24 < 128);
                v23 = v27;
                v29 = (uint32_t)v28 & 0x7f;
                v11 = v13;
            } else {
                v25 = v21;
                v29 = (uint32_t)v22 & 0x7fff;
            }
            v30 = v17 & (uint32_t)v23;
            v31 = *(uint8_t *)(v18 + v30);
            v32 = *(uint16_u *)(v19 + (v30 << 1));
            v12 = v23 >> (v31 & 0x3f);
            v33 = v_add32x4(v_ashr32x4(v_mul16x8((((uint128_t)v29 << 96) | (((uint128_t)v29 << 64) | (((uint64_t)v29 << 32) | v29))) & v4, v7), (uint64_t)v8), v3);
            if (v32 < 0x8000) {
                v34 = 0;
                v35 = v31;
                v36 = v19 + ((uint64_t)v32 << 1);
                do {
                    v37 = v12 >> 1;
                    v35 = v35 + 1;
                    v36 = v36 + ((uint64_t)v34 << 1);
                    v38 = *(uint8_t *)(v36 + ((uint32_t)v12 & 1));
                    v12 = v37;
                    v34 = v38;
                } while (v34 < 128);
                v39 = (uint32_t)v38 & 0x7f;
                v11 = v13;
                v12 = v37;
            } else {
                v35 = v31;
                v39 = (uint32_t)v32 & 0x7fff;
            }
            v40 = v16 - v25 - v35;
            v5 = (uint32_t)v5 + 4;
            v41 = v_add32x4(v_ashr32x4(v_mul16x8((((uint128_t)v39 << 96) | (((uint128_t)v39 << 64) | (((uint64_t)v39 << 32) | v39))) & v4, v7), (uint64_t)v8), v3);
            *(uint128_u *)v10 = v_add32x4(v_shuffle32x4(v33, v41, 0, 2, 4, 6), *(uint128_u *)v10);
            v10 = v10 + 16;
            *(uint128_u *)v11 = v_add32x4(v_shuffle32x4(v33, v41, 1, 3, 5, 7), *(uint128_u *)v11);
            v11 = v11 + 16;
            if (v40 < v2) {
                v16 = v40;
                v13 = v11;
                break;
            }
            v16 = v40;
            v13 = v11;
        }
    continue_b17:
        v42 = v15 + ((int8_t)a4->f0x8_8 - v16);
        a4->f0x8_8 = (uint8_t)v42 & 7;
        a4->f0xc_32 = a4->f0xc_32 - (v42 >> 3);
        a4->f0x0_64 = a4->f0x0_64 + ((int64_t)v42 >> 3);
    } while ((int32_t)v5 < v6);
    return v12;
}
