/* sub_1410ba7f0 @ 0x1410ba7f0
 * 556 bytes, 20 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1410ba7f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i32 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0}; writes {rax, xmm0}; preserves {xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410ba7f0_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ba7f0_3) == 16, "");

struct s_1410ba7f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1410ba7f0_32 * */
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[2];
    uint8_t f0x1c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ba7f0_0) == 29, "");

struct s_1410ba7f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[28];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410ba7f0_32) == 81, "");

// 0x1410ba7f0 sub_1410ba7f0 (556 bytes)
// likely: the result (heuristic)
uint64_t sub_1410ba7f0(struct s_1410ba7f0_0 *a1, void *a2, int32_t a3, struct s_1410ba7f0_3 *a4, uint32_t a5)
{
    struct s_1410ba7f0_32 *v1;
    uint64_t v2, v11, v15, v16, v18, v21, v22, v26, v29, v32, v36;
    int32_t v3, v5, v13, v39, v41;
    uint8_t v4, v19, v23, v27, v30, v33, v37;
    uint32_t v6, v14, v24, v28, v34, v38, v40;
    uint128_t v7, v8, v9;
    void *v10, *v17, *v25, *v35;
    int8_t v12;
    uint16_t v20, v31;

    v1 = (struct s_1410ba7f0_32 *)a1->f0x10_64;
    v2 = a3;
    v3 = (uint32_t)a1->f0x1c_8 << 1;
    v4 = v1->f0x50_8;
    v5 = a5 + a3;
    v6 = v1->f0x30_32;
    v7 = *(uint128_u *)v1;
    v8 = *(uint128_u *)((void *)v1 + 16);
    v9 = *(uint128_u *)((void *)v1 + 32);
    v10 = (void *)(*(uint64_u *)a2 + (v2 << 2));
    if (a3 >= v5) {
        return 0;
    }
    v11 = 0;
    do {
        v12 = a4->f0x8_8;
        v13 = 64 - (int32_t)v12;
        v11 = v11 | (*(uint64_u *)a4->f0x0_64 >> (v12 & 0x3f));
        if (v13 < v3) {
            v14 = v13;
            goto continue_b17;
        }
        v14 = v13;
        for (;;) {
            if ((int32_t)v2 >= v5) break;
            v15 = a1->f0x18_16;
            v16 = a1->f0x8_64;
            v17 = (void *)a1->f0x0_64;
            v18 = v15 & (uint32_t)v11;
            v19 = *(uint8_t *)(v16 + v18);
            v20 = *(uint16_u *)(v17 + (v18 << 1));
            v21 = v11 >> (v19 & 0x3f);
            if (v20 < 0x8000) {
                v22 = (uint64_t)v20 << 1;
                v23 = 0;
                v24 = v19;
                v25 = v17 + v22;
                do {
                    v26 = v21 >> 1;
                    v24 = v24 + 1;
                    v25 = v25 + ((uint64_t)v23 << 1);
                    v27 = *(uint8_t *)(v25 + ((uint32_t)v21 & 1));
                    v21 = v26;
                    v23 = v27;
                } while (v23 < 128);
                v21 = v26;
                v28 = *(uint16_u *)(v25 + ((uint64_t)((uint32_t)v27 & 0x7f) << 1));
            } else {
                v24 = v19;
                v28 = (uint32_t)v20 & 0x7fff;
            }
            v29 = v15 & (uint32_t)v21;
            v30 = *(uint8_t *)(v16 + v29);
            v31 = *(uint16_u *)(v17 + (v29 << 1));
            v11 = v21 >> (v30 & 0x3f);
            if (v31 < 0x8000) {
                v32 = (uint64_t)v31 << 1;
                v33 = 0;
                v34 = v30;
                v35 = v17 + v32;
                do {
                    v36 = v11 >> 1;
                    v34 = v34 + 1;
                    v35 = v35 + ((uint64_t)v33 << 1);
                    v37 = *(uint8_t *)(v35 + ((uint32_t)v11 & 1));
                    v11 = v36;
                    v33 = v37;
                } while (v33 < 128);
                v38 = *(uint16_u *)(v35 + ((uint64_t)((uint32_t)v37 & 0x7f) << 1));
                v11 = v36;
            } else {
                v34 = v30;
                v38 = (uint32_t)v31 & 0x7fff;
            }
            v39 = v14 - v24 - v34;
            v2 = (uint32_t)v2 + 4;
            v40 = (v38 << ((v4 << 1) & 0x1f)) | v28;
            *(uint128_u *)v10 = v_add32x4(v_add32x4(v_ashr32x4(v_mul16x8((((uint128_t)v40 << 96) | (((uint128_t)v40 << 64) | (((uint64_t)v40 << 32) | v40))) & v8, v9), (uint64_t)v6), v7), *(uint128_u *)v10);
            v10 = v10 + 16;
            if (v39 < v3) {
                v14 = v39;
                break;
            }
            v14 = v39;
        }
    continue_b17:
        v41 = v13 + ((int8_t)a4->f0x8_8 - v14);
        a4->f0x8_8 = (uint8_t)v41 & 7;
        a4->f0xc_32 = a4->f0xc_32 - (v41 >> 3);
        a4->f0x0_64 = a4->f0x0_64 + ((int64_t)v41 >> 3);
    } while ((int32_t)v2 < v5);
    return v11;
}
