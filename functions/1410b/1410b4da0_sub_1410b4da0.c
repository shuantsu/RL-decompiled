/* sub_1410b4da0 @ 0x1410b4da0
 * 899 bytes, 33 blocks, 253 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410b4f32 sub_1410bba50
 *   0x1410b4f9f sub_1410bba50
 * structure: 15 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14239639c g_14239639c read|addr|indexed 4
 *   0x1423963b0 g_1423963b0 read|addr|indexed 4
 * interface:
 *   signature: i64@rax sub_1410b4da0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410b2d30_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1410b4da0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t f0x8_8;
    uint8_t _pad_0x9[3];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64; /* struct s_1410b4da0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b4da0_0) == 32, "");

struct s_1410b4da0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b4da0_2) == 8, "");

struct s_1410b4da0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint64_t f0x28_64; /* pointer */
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b4da0_1) == 60, "");

struct s_1410b4da0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410b4da0_32) == 72, "");

// 0x1410b4da0 sub_1410b4da0 (899 bytes)
// likely: the result (heuristic)
struct s_1410b4da0_2 *sub_1410b4da0(struct s_1410b4da0_0 *a1, struct s_1410b4da0_1 *a2, struct s_1410b4da0_2 *a3)
{
    int8_t v1, v16, v28;
    void *v2, *v3, *v11, *v15, *v38, *v47, *v52, *v53;
    uint32_t v4, v9, v10, v13, v18, v23, v31, v41, v42, v43;
    uint8_t v5, v7, v27, v29, v33;
    int32_t v6, v8, v14, v17, v20, v21, v24, v30, v37, v44, v45, v46, v48, v49, v50, v54;
    uint64_t v12, v19, v22, v25, v26, v34, v36, v39, v40, v51;
    int64_t v32, v35;

    v1 = a1->f0x8_8;
    v2 = *(ptr_u *)(a1->f0x18_64 + 64);
    v3 = (void *)a1->f0x0_64;
    v4 = *(uint32_u *)(g_14239639c + ((int64_t)(int32_t)a2->f0x38_32 << 2));
    v5 = (uint32_t)*(uint8_t *)v3 >> (v1 & 0x1f);
    v6 = (int32_t)v1 + 1;
    a1->f0xc_32 = a1->f0xc_32 - (v6 >> 3);
    v7 = (uint8_t)v6 & 7;
    a1->f0x8_8 = v7;
    a1->f0x0_64 = ((int64_t)v6 >> 3) + (uint64_t)v3;
    if ((v5 & 1) == 0) {
        return NULL;
    }
    if (v4 == 1) {
        v8 = 0;
    } else {
        v8 = 0;
        v9 = v4 - 1;
        do {
            v8 = v8 + 1;
            v10 = v9 >> 1;
            v9 = v10;
        } while (v9 != 0);
    }
    v11 = (void *)a1->f0x0_64;
    v12 = ((int64_t)v8 << 2) + (uint64_t)g_1423963b0;
    v13 = (uint32_t)ashr64(*(uint64_u *)v11, v7) & *(uint32_u *)v12;
    v14 = v7 + (uint32_t)v8;
    a1->f0x8_8 = (uint8_t)v14 & 7;
    a1->f0xc_32 = a1->f0xc_32 - (v14 >> 3);
    a1->f0x0_64 = ((int64_t)v14 >> 3) + (uint64_t)v11;
    a3->f0x0_32 = v13;
    v15 = (void *)a1->f0x0_64;
    v16 = a1->f0x8_8;
    v17 = v16 + v8;
    v18 = (uint32_t)(*(int64_u *)v15 >> (v16 & 0x3f)) & *(uint32_u *)v12;
    a1->f0x8_8 = (uint8_t)v17 & 7;
    a1->f0xc_32 = a1->f0xc_32 - (v17 >> 3);
    a1->f0x0_64 = ((int64_t)v17 >> 3) + (uint64_t)v15;
    a3->f0x4_32 = v18;
    if ((int32_t)a2->f0x30_32 >= 1) {
        v19 = 0;
        v20 = 2;
        v21 = 0;
        v22 = 0;
        v23 = 2;
        v24 = 0;
        do {
            v25 = (int64_t)*(int8_t *)(v19 + a2->f0x8_64) * 11;
            v26 = v25 + a2->f0x0_64;
            v27 = *(uint8_t *)(v26 + 1);
            v28 = *(uint8_t *)v26;
            v29 = v27 & 0x1f;
            if (v27 == 0) {
                v30 = 0;
            } else {
                v30 = (uint32_t)sub_1410bba50(v2 + ((uint64_t)*(uint8_t *)(v26 + 2) << 5), a1);
                v20 = v23;
                v21 = v24;
            }
            if (v28 < 1) {
                v31 = (int64_t)v28;
                goto continue_b16;
            }
            v32 = 0;
            do {
                v33 = *(uint8_t *)((v30 & ((int64_t)(int32_t)shl32(1, v29) - 1)) + v25 + a2->f0x0_64 + 3);
                if (v33 == 255) {
                    v34 = 0;
                } else {
                    v34 = sub_1410bba50(v2 + ((uint64_t)v33 << 5), a1);
                }
                v35 = v32 + 1;
                *(uint32_u *)((void *)a3 + ((v20 + v32) << 2)) = v34;
                v30 = ashr32((uint32_t)v30, v29);
                v32 = v35;
            } while (v32 < v28);
            v20 = v23;
            v31 = v28;
            v21 = v24;
        continue_b16:
            v23 = v20 + v31;
            v19 = v22 + 1;
            v24 = v21 + 1;
            v20 = v23;
            v21 = v24;
            v22 = v19;
        } while (v21 < (int32_t)a2->f0x30_32);
    }
    if ((int32_t)a2->f0x34_32 < 3) {
        return a3;
    }
    v36 = 2;
    v37 = 2;
    do {
        v38 = (void *)a2->f0x10_64;
        v39 = *(int8_t *)(a2->f0x28_64 + v36 - 2);
        v40 = *(int8_t *)(a2->f0x20_64 + v36 - 2);
        v41 = *(uint32_u *)((void *)a3 + (v39 << 2)) & 0x7fff;
        v42 = *(uint16_u *)(v38 + (v39 << 1));
        v43 = *(uint32_u *)((void *)a3 + (v40 << 2)) & 0x7fff;
        v44 = v43 - v41;
        v45 = v41 - v43;
        v46 = (int32_t)((v45 < 0 ? v44 : v45) * (*(uint16_u *)(v38 + (v36 << 1)) - v42)) / (int32_t)(*(uint16_u *)(v38 + (v40 << 1)) - v42);
        v47 = (void *)a3 + (v36 << 2);
        v48 = *(uint32_u *)v47;
        v49 = v44 > -1 ? v46 + v41 : v41 - v46;
        v50 = v4 - v49;
        if (v48 == 0) {
            *(uint32_u *)v47 = (uint32_t)v49 | 0x8000;
        } else {
            if (v48 < (v50 < v49 ? v50 : v49) << 1) {
                if (((uint8_t)v48 & 1) == 0) {
                    v51 = (uint32_t)(v48 >> 1);
                } else {
                    v51 = (uint32_t)-((v48 + 1) >> 1);
                }
            } else if (v50 <= v49) {
                v51 = (uint32_t)(v50 - v48 - 1);
            } else {
                v51 = (uint32_t)(v48 - v49);
            }
            *(uint32_u *)v47 = (uint32_t)v49 + v51;
            v52 = (void *)a3 + ((int64_t)*(int8_t *)(a2->f0x28_64 + v36 - 2) << 2);
            *(uint32_u *)v52 = *(uint32_u *)v52 & 0x7fff;
            v53 = (void *)a3 + ((int64_t)*(int8_t *)(a2->f0x20_64 + v36 - 2) << 2);
            *(uint32_u *)v53 = *(uint32_u *)v53 & 0x7fff;
        }
        v54 = v37 + 1;
        v36 = v36 + 1;
        v37 = v54;
    } while (v37 < (int32_t)a2->f0x34_32);
    return a3;
}
