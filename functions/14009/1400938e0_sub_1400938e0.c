/* sub_1400938e0 @ 0x1400938e0
 * 1398 bytes, 18 blocks, 384 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140093940 sub_1400fb8d0
 * structure: 7 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x1420062f0 g_1420062f0 read|addr|indexed 1,4
 *   0x14239fec0 g_14239fec0 read 4
 *   0x14251ccf0 g_14251ccf0 read|addr|indexed 4
 *   0x14251d0ec g_14251d0ec read 4
 *   0x14251ef98 g_14251ef98 read 1
 * vtable slots:
 *   slot 4 of 0x141c3c748 vtable_141c3c748 [code]
 * interface:
 *   signature: void sub_1400938e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400938e0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400938e0_3) == 16, "");

struct s_1400938e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[28];
    uint64_t f0x30_64; /* struct s_1400938e0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400938e0_0) == 56, "");

struct s_1400938e0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400938e0_1) == 16, "");

struct s_1400938e0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400938e0_32) == 32, "");

struct s_1400938e0_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400938e0_33) == 8, "");

// 0x1400938e0 sub_1400938e0 (1398 bytes)
// likely: that there is no result (heuristic)
void sub_1400938e0(struct s_1400938e0_0 *a1, struct s_1400938e0_1 *a2, void *a3, struct s_1400938e0_3 *a4)
{
    struct s_1400938e0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22,
        v23, v24, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42,
        v43, v44, v46, v47, v51, v58, v60, v61, v62;
    uint8_t v9, v45, v48, v49, v53, v54, v55, v56, v57;
    void *v25, *v50, *v52;
    struct s_1400938e0_33 *v59;
    uint8_t local_78[8];
    uint8_t local_60[8];

    v1 = (struct s_1400938e0_32 *)a1->f0x30_64;
    v2 = v1->f0x0_32 ^ a2->f0x0_32;
    v3 = v1->f0x4_32 ^ a2->f0x4_32;
    v4 = v1->f0x8_32 ^ a2->f0x8_32;
    v5 = v1->f0xc_32 ^ a2->f0xc_32;
    v6 = v1->f0x10_32;
    v7 = v1->f0x14_32;
    v8 = v1->f0x1c_32;
    v9 = *(uint8_t *)&g_14251ef98;
    *(uint64_u *)local_78 = v1->f0x18_32;
    if (v9 == 0) {
        sub_1400fb8d0();
    }
    v10 = *(uint32_u *)&g_14239fec0;
    v11 = 0;
    v12 = 0;
    do {
        v13 = v12 & *(uint32_u *)(g_14251ccf0 + v11);
        v14 = v11 + v10;
        v11 = v14;
        v12 = v13;
    } while (v11 < 1024);
    *(uint32_u *)local_60 = v10;
    v15 = v13 & *(uint32_u *)&g_14251d0ec;
    v16 = v2 | v15;
    v17 = v3 | v15;
    v18 = v4 | v15;
    v19 = v15 | v5;
    v20 = rol32(*(uint32_u *)(g_14251ccf0 + ((uint64_t)(uint8_t)(v18 >> 16) << 2)), 16) ^ (rol32(*(uint32_u *)(g_14251ccf0 + ((uint64_t)(uint8_t)(v19 >> 8) << 2)), 24) ^ v6) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)(uint8_t)v16 << 2)) ^ rol32(*(uint32_u *)(g_14251ccf0 + ((uint64_t)(v17 >> 24) << 2)), 8);
    v21 = rol32(*(uint32_u *)(g_14251ccf0 + ((uint64_t)(uint8_t)(v19 >> 16) << 2)), 16) ^ v7 ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)(uint8_t)v17 << 2)) ^ (rol32(*(uint32_u *)(g_14251ccf0 + ((uint64_t)(uint8_t)(v16 >> 8) << 2)), 24) ^ rol32(*(uint32_u *)(g_14251ccf0 + ((uint64_t)(v18 >> 24) << 2)), 8));
    v22 = (uint32_t)*(uint64_u *)local_78 ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)(uint8_t)v18 << 2)) ^ rol32(*(uint32_u *)(g_14251ccf0 + ((uint64_t)(v19 >> 24) << 2)), 8) ^ rol32(*(uint32_u *)(g_14251ccf0 + ((uint64_t)(uint8_t)(v17 >> 8) << 2)), 24) ^ rol32(*(uint32_u *)(g_14251ccf0 + ((uint64_t)(uint8_t)(v16 >> 16) << 2)), 16);
    v23 = rol32(*(uint32_u *)(g_14251ccf0 + ((uint64_t)(v16 >> 24) << 2)), 8) ^ (rol32(*(uint32_u *)(g_14251ccf0 + ((uint64_t)(uint8_t)(v17 >> 16) << 2)), 16) ^ (rol32(*(uint32_u *)(g_14251ccf0 + ((uint64_t)(uint8_t)(v18 >> 8) << 2)), 24) ^ (v8 ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)(uint8_t)v19 << 2)))));
    v24 = a1->f0x10_32 >> 1;
    *(uint32_u *)local_78 = 1 - v24;
    v25 = (void *)v1 + 60;
    do {
        v26 = *(uint32_u *)(g_14251ccf0 + ((uint64_t)((uint32_t)(uint8_t)(v23 >> 16) | 0x100) << 2)) ^ *(uint32_u *)(v25 - 28) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)((uint32_t)(uint8_t)(v22 >> 8) | 0x200) << 2)) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)((uint32_t)(uint8_t)v21 | 0x300) << 2)) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)(v20 >> 24) << 2));
        v27 = *(uint32_u *)(g_14251ccf0 + ((uint64_t)(v23 >> 24) << 2)) ^ *(uint32_u *)(v25 - 16) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)((uint32_t)(uint8_t)(v22 >> 16) | 0x100) << 2)) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)((uint32_t)(uint8_t)(v21 >> 8) | 0x200) << 2)) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)((uint32_t)(uint8_t)v20 | 0x300) << 2));
        v28 = *(uint32_u *)(g_14251ccf0 + ((uint64_t)((uint32_t)(uint8_t)v23 | 0x300) << 2)) ^ *(uint32_u *)(v25 - 20) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)(v22 >> 24) << 2)) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)((uint32_t)(uint8_t)(v21 >> 16) | 0x100) << 2)) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)((uint32_t)(uint8_t)(v20 >> 8) | 0x200) << 2));
        v29 = *(uint32_u *)(g_14251ccf0 + ((uint64_t)((uint32_t)(uint8_t)(v23 >> 8) | 0x200) << 2)) ^ *(uint32_u *)(v25 - 24) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)((uint32_t)(uint8_t)v22 | 0x300) << 2)) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)(v21 >> 24) << 2)) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)((uint32_t)(uint8_t)(v20 >> 16) | 0x100) << 2));
        v30 = *(uint32_u *)(g_14251ccf0 + ((uint64_t)((uint32_t)(uint8_t)(v27 >> 16) | 0x100) << 2)) ^ *(uint32_u *)(v25 - 12) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)((uint32_t)(uint8_t)(v28 >> 8) | 0x200) << 2)) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)((uint32_t)(uint8_t)v29 | 0x300) << 2)) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)(v26 >> 24) << 2));
        v31 = *(uint32_u *)(g_14251ccf0 + ((uint64_t)((uint32_t)(uint8_t)v27 | 0x300) << 2)) ^ *(uint32_u *)(v25 - 4) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)(v28 >> 24) << 2)) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)((uint32_t)(uint8_t)(v29 >> 16) | 0x100) << 2)) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)((uint32_t)(uint8_t)(v26 >> 8) | 0x200) << 2));
        v32 = *(uint32_u *)(g_14251ccf0 + ((uint64_t)(v27 >> 24) << 2)) ^ *(uint32_u *)v25 ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)((uint32_t)(uint8_t)(v28 >> 16) | 0x100) << 2)) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)((uint32_t)(uint8_t)(v29 >> 8) | 0x200) << 2)) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)((uint32_t)(uint8_t)v26 | 0x300) << 2));
        v33 = *(uint32_u *)(g_14251ccf0 + ((uint64_t)((uint32_t)(uint8_t)(v27 >> 8) | 0x200) << 2)) ^ *(uint32_u *)(v25 - 8) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)((uint32_t)(uint8_t)v28 | 0x300) << 2)) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)(v29 >> 24) << 2)) ^ *(uint32_u *)(g_14251ccf0 + ((uint64_t)((uint32_t)(uint8_t)(v26 >> 16) | 0x100) << 2));
        v34 = *(uint32_u *)local_78;
        *(uint32_u *)local_78 = v34 + 1;
        v23 = v32;
        v25 = v25 + 32;
        v22 = v31;
        v21 = v33;
        v20 = v30;
    } while (v34 != -1);
    v35 = *(uint32_u *)local_60;
    v36 = 0;
    v37 = 0;
    do {
        v38 = v37 & *(uint32_u *)(g_1420062f0 + v36);
        v39 = v36 + v35;
        v36 = v39;
        v37 = v38;
    } while (v36 < 256);
    v40 = v38 & 0x7d0c2155;
    v41 = v30 | v40;
    v42 = v33 | v40;
    v43 = v31 | v40;
    v44 = v40 | v32;
    *(uint32_u *)local_78 = *(uint8_t *)(g_1420062f0 + (v42 >> 24));
    *(uint64_u *)local_60 = (uint8_t)(v41 >> 8);
    v45 = *(uint8_t *)(g_1420062f0 + (uint8_t)v43);
    v46 = ((uint32_t)*(uint8_t *)(g_1420062f0 + (uint8_t)(v42 >> 8)) << 16) | ((uint32_t)*(uint8_t *)(g_1420062f0 + (uint8_t)(v43 >> 16)) << 8);
    v47 = (uint32_t)*(uint8_t *)(g_1420062f0 + (uint8_t)v41) << 24;
    v48 = *(uint8_t *)(g_1420062f0 + (uint8_t)(v41 >> 16));
    v49 = *(uint8_t *)(g_1420062f0 + (uint8_t)(v44 >> 8));
    v50 = (void *)v1 + ((uint64_t)(v24 - 2) << 5);
    v51 = (*(uint8_t *)(g_1420062f0 + (v41 >> 24)) | (((uint32_t)*(uint8_t *)(g_1420062f0 + (uint8_t)(v43 >> 8)) << 16) | ((uint32_t)*(uint8_t *)(g_1420062f0 + (uint8_t)v42) << 24)) | ((uint32_t)*(uint8_t *)(g_1420062f0 + (uint8_t)(v44 >> 16)) << 8)) ^ *(uint32_u *)(v50 + 64);
    if (a3 == NULL) {
        a4->f0x0_32 = v51;
        v52 = NULL;
    } else {
        a4->f0x0_32 = v51 ^ *(uint32_u *)a3;
        v52 = a3 + 4;
    }
    v53 = *(uint8_t *)(g_1420062f0 + (v44 >> 24));
    v54 = *(uint8_t *)(g_1420062f0 + (v43 >> 24));
    v55 = *(uint8_t *)(g_1420062f0 + (uint8_t)(v42 >> 16));
    v56 = *(uint8_t *)(g_1420062f0 + *(uint64_u *)local_60);
    v57 = *(uint8_t *)(g_1420062f0 + (uint8_t)v44);
    v58 = (((uint32_t)v48 << 8) | (((uint32_t)v45 << 24) + *(uint32_u *)local_78) | ((uint32_t)v49 << 16)) ^ *(uint32_u *)(v50 + 68);
    if (v52 == NULL) {
        a4->f0x4_32 = v58;
        v59 = NULL;
    } else {
        a4->f0x4_32 = v58 ^ *(uint32_u *)v52;
        v59 = v52 + 4;
    }
    v60 = v46 | v47 | v53;
    v61 = (((uint32_t)v55 << 8) | v54 | ((uint32_t)v56 << 16) | ((uint32_t)v57 << 24)) ^ *(uint32_u *)(v50 + 72);
    if (v59 == NULL) {
        a4->f0x8_32 = v61;
        v62 = v60 ^ *(uint32_u *)(v50 + 76);
    } else {
        a4->f0x8_32 = v61 ^ v59->f0x0_32;
        v62 = v60 ^ *(uint32_u *)(v50 + 76) ^ v59->f0x4_32;
    }
    a4->f0xc_32 = v62;
    return;
}
