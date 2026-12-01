/* class_141c3c570::vf4_off8 @ 0x1400933b0
 * name: class_141c3c570::vf4_off8 (vtable); C name class_141c3c570__vf4_off8
 * 1326 bytes, 16 blocks, 362 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140093413 sub_1400fb8d0
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14239fec0 g_14239fec0 read 4
 *   0x14251bce0 g_14251bce0 read|addr|indexed 4
 *   0x14251bce1 g_14251bce1 read|addr|indexed 1
 *   0x14251c0dc g_14251c0dc read 4
 *   0x14251ef98 g_14251ef98 read 1
 * class: class_141c3c570 (slot 4 of its table at +0x8, overrides a base's slot) [likely]
 * vtable slots:
 *   slot 4 of 0x141c3c5e8 vtable_141c3c5e8 [code]
 * interface:
 *   signature: void class_141c3c570__vf4_off8(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400933b0_3 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400933b0_3) == 16, "");

struct s_1400933b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* struct s_1400933b0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400933b0_0) == 56, "");

struct s_1400933b0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400933b0_1) == 16, "");

struct s_1400933b0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400933b0_32) == 32, "");

struct s_1400933b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400933b0_33) == 20, "");

struct s_1400933b0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400933b0_34) == 8, "");

// 0x1400933b0 class_141c3c570__vf4_off8 (1326 bytes)
// likely: that there is no result (heuristic)
void class_141c3c570__vf4_off8(struct s_1400933b0_0 *a1, struct s_1400933b0_1 *a2, void *a3, struct s_1400933b0_3 *a4)
{
    struct s_1400933b0_32 *v1;
    uint32_t v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33, v34, v35, v42, v44, v46, v48, v49, v50;
    void *v23, *v45;
    uint8_t v36, v37, v38, v39, v40, v41;
    uint64_t v43;
    struct s_1400933b0_34 *v47;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];

    *(ptr_u *)local_80 = a1;
    v1 = (struct s_1400933b0_32 *)a1->f0x30_64;
    v2 = v1->f0x0_32 ^ a2->f0x0_32;
    v3 = v1->f0x4_32 ^ a2->f0x4_32;
    v4 = v1->f0x8_32 ^ a2->f0x8_32;
    v5 = v1->f0xc_32 ^ a2->f0xc_32;
    *(uint32_u *)local_70 = v1->f0x10_32;
    *(uint32_u *)local_78 = v1->f0x14_32;
    v6 = v1->f0x18_32;
    v7 = v1->f0x1c_32;
    if (*(uint8_t *)&g_14251ef98 == 0) {
        sub_1400fb8d0();
    }
    v8 = *(uint32_u *)&g_14239fec0;
    v9 = 0;
    v10 = 0;
    do {
        v11 = v10 & *(uint32_u *)(g_14251bce0 + v9);
        v12 = v9 + v8;
        v9 = v12;
        v10 = v11;
    } while (v9 < 1024);
    v13 = v11 & *(uint32_u *)&g_14251c0dc;
    v14 = v2 | v13;
    v15 = v3 | v13;
    v16 = v4 | v13;
    v17 = v13 | v5;
    v18 = rol32(*(uint32_u *)(g_14251bce0 + ((uint64_t)(uint8_t)(v15 >> 8) << 2)), 24) ^ (rol32(*(uint32_u *)(g_14251bce0 + ((uint64_t)(uint8_t)(v16 >> 16) << 2)), 16) ^ (rol32(*(uint32_u *)(g_14251bce0 + ((uint64_t)(v17 >> 24) << 2)), 8) ^ *(uint32_u *)local_70)) ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)(uint8_t)v14 << 2));
    v19 = rol32(*(uint32_u *)(g_14251bce0 + ((uint64_t)(uint8_t)(v14 >> 8) << 2)), 24) ^ (rol32(*(uint32_u *)(g_14251bce0 + ((uint64_t)(uint8_t)(v15 >> 16) << 2)), 16) ^ (rol32(*(uint32_u *)(g_14251bce0 + ((uint64_t)(v16 >> 24) << 2)), 8) ^ (v7 ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)(uint8_t)v17 << 2)))));
    v20 = rol32(*(uint32_u *)(g_14251bce0 + ((uint64_t)(uint8_t)(v14 >> 16) << 2)), 16) ^ rol32(*(uint32_u *)(g_14251bce0 + ((uint64_t)(v15 >> 24) << 2)), 8) ^ (rol32(*(uint32_u *)(g_14251bce0 + ((uint64_t)(uint8_t)(v17 >> 8) << 2)), 24) ^ v6 ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)(uint8_t)v16 << 2)));
    v21 = rol32(*(uint32_u *)(g_14251bce0 + ((uint64_t)(v14 >> 24) << 2)), 8) ^ (rol32(*(uint32_u *)(g_14251bce0 + ((uint64_t)(uint8_t)(v16 >> 8) << 2)), 24) ^ (rol32(*(uint32_u *)(g_14251bce0 + ((uint64_t)(uint8_t)(v17 >> 16) << 2)), 16) ^ *(uint32_u *)local_78) ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)(uint8_t)v15 << 2)));
    v22 = *(uint32_u *)(*(uint64_u *)local_80 + 16) >> 1;
    *(uint64_u *)local_78 = (uint64_t)(v22 - 2) << 3;
    *(ptr_u *)local_70 = v1;
    *(uint32_u *)local_80 = 1 - v22;
    v23 = (void *)v1 + 60;
    do {
        v24 = *(uint32_u *)(g_14251bce0 + ((uint64_t)((uint32_t)(uint8_t)v19 | 0x300) << 2)) ^ *(uint32_u *)(v23 - 28) ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)((uint32_t)(uint8_t)(v20 >> 8) | 0x200) << 2)) ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)((uint32_t)(uint8_t)(v21 >> 16) | 0x100) << 2)) ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)(v18 >> 24) << 2));
        v25 = *(uint32_u *)(g_14251bce0 + ((uint64_t)((uint32_t)(uint8_t)(v19 >> 16) | 0x100) << 2)) ^ *(uint32_u *)(v23 - 20) ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)(v20 >> 24) << 2)) ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)((uint32_t)(uint8_t)v21 | 0x300) << 2)) ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)((uint32_t)(uint8_t)(v18 >> 8) | 0x200) << 2));
        v26 = *(uint32_u *)(g_14251bce0 + ((uint64_t)(v19 >> 24) << 2)) ^ *(uint32_u *)(v23 - 16) ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)((uint32_t)(uint8_t)v20 | 0x300) << 2)) ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)((uint32_t)(uint8_t)(v21 >> 8) | 0x200) << 2)) ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)((uint32_t)(uint8_t)(v18 >> 16) | 0x100) << 2));
        v27 = *(uint32_u *)(g_14251bce0 + ((uint64_t)((uint32_t)(uint8_t)(v19 >> 8) | 0x200) << 2)) ^ *(uint32_u *)(v23 - 24) ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)((uint32_t)(uint8_t)(v20 >> 16) | 0x100) << 2)) ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)(v21 >> 24) << 2)) ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)((uint32_t)(uint8_t)v18 | 0x300) << 2));
        v28 = *(uint32_u *)(g_14251bce0 + ((uint64_t)((uint32_t)(uint8_t)v26 | 0x300) << 2)) ^ *(uint32_u *)(v23 - 12) ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)((uint32_t)(uint8_t)(v25 >> 8) | 0x200) << 2)) ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)((uint32_t)(uint8_t)(v27 >> 16) | 0x100) << 2)) ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)(v24 >> 24) << 2));
        v29 = *(uint32_u *)(g_14251bce0 + ((uint64_t)((uint32_t)(uint8_t)(v26 >> 16) | 0x100) << 2)) ^ *(uint32_u *)(v23 - 4) ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)(v25 >> 24) << 2)) ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)((uint32_t)(uint8_t)v27 | 0x300) << 2)) ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)((uint32_t)(uint8_t)(v24 >> 8) | 0x200) << 2));
        v30 = *(uint32_u *)(g_14251bce0 + ((uint64_t)((uint32_t)(uint8_t)(v26 >> 8) | 0x200) << 2)) ^ *(uint32_u *)(v23 - 8) ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)((uint32_t)(uint8_t)(v25 >> 16) | 0x100) << 2)) ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)(v27 >> 24) << 2)) ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)((uint32_t)(uint8_t)v24 | 0x300) << 2));
        v31 = *(uint32_u *)(g_14251bce0 + ((uint64_t)(v26 >> 24) << 2)) ^ *(uint32_u *)v23 ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)((uint32_t)(uint8_t)v25 | 0x300) << 2)) ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)((uint32_t)(uint8_t)(v27 >> 8) | 0x200) << 2)) ^ *(uint32_u *)(g_14251bce0 + ((uint64_t)((uint32_t)(uint8_t)(v24 >> 16) | 0x100) << 2));
        v32 = *(uint32_u *)local_80;
        *(uint32_u *)local_80 = v32 + 1;
        v19 = v31;
        v23 = v23 + 32;
        v20 = v29;
        v21 = v30;
        v18 = v28;
    } while (v32 != -1);
    *(uint32_u *)local_80 = *(uint8_t *)(g_14251bce1 + ((uint64_t)(v29 >> 24) << 2));
    v33 = *(uint8_t *)(g_14251bce1 + ((uint64_t)(v30 >> 24) << 2));
    v34 = *(uint8_t *)(g_14251bce1 + ((uint64_t)(v31 >> 24) << 2));
    v35 = ((uint32_t)*(uint8_t *)(g_14251bce1 + ((uint64_t)(uint8_t)(v30 >> 8) << 2)) << 16) | ((uint32_t)*(uint8_t *)(g_14251bce1 + ((uint64_t)(uint8_t)v29 << 2)) << 24);
    v36 = *(uint8_t *)(g_14251bce1 + ((uint64_t)(uint8_t)(v29 >> 16) << 2));
    v37 = *(uint8_t *)(g_14251bce1 + ((uint64_t)(uint8_t)v30 << 2));
    v38 = *(uint8_t *)(g_14251bce1 + ((uint64_t)(uint8_t)v28 << 2));
    v39 = *(uint8_t *)(g_14251bce1 + ((uint64_t)(uint8_t)(v28 >> 8) << 2));
    v40 = *(uint8_t *)(g_14251bce1 + ((uint64_t)(uint8_t)(v31 >> 8) << 2));
    v41 = *(uint8_t *)(g_14251bce1 + ((uint64_t)(uint8_t)(v31 >> 16) << 2));
    v42 = (uint32_t)*(uint8_t *)(g_14251bce1 + ((uint64_t)(uint8_t)(v28 >> 16) << 2)) << 8;
    v43 = *(uint64_u *)local_70 + (*(uint64_u *)local_78 << 2);
    v44 = (*(uint8_t *)(g_14251bce1 + ((uint64_t)(v28 >> 24) << 2)) | (((uint32_t)*(uint8_t *)(g_14251bce1 + ((uint64_t)(uint8_t)(v30 >> 16) << 2)) << 8) | ((uint32_t)*(uint8_t *)(g_14251bce1 + ((uint64_t)(uint8_t)(v29 >> 8) << 2)) << 16)) | ((uint32_t)*(uint8_t *)(g_14251bce1 + ((uint64_t)(uint8_t)v31 << 2)) << 24)) ^ *(uint32_u *)(v43 + 64);
    if (a3 == NULL) {
        a4->f0x0_32 = v44;
        v45 = NULL;
    } else {
        a4->f0x0_32 = v44 ^ *(uint32_u *)a3;
        v45 = a3 + 4;
    }
    v46 = ((((uint32_t)v36 << 8) + v33) | ((uint32_t)v38 << 24) | ((uint32_t)v40 << 16)) ^ *(uint32_u *)(v43 + 68);
    if (v45 == NULL) {
        a4->f0x4_32 = v46;
        v47 = NULL;
    } else {
        a4->f0x4_32 = v46 ^ *(uint32_u *)v45;
        v47 = v45 + 4;
    }
    v48 = (v35 | v42) + v34;
    v49 = (((uint32_t)v41 << 8) | (((uint32_t)v39 << 16) | (((uint32_t)v37 << 24) + *(uint32_u *)local_80))) ^ *(uint32_u *)(v43 + 72);
    if (v47 == NULL) {
        a4->f0x8_32 = v49;
        v50 = v48 ^ *(uint32_u *)(v43 + 76);
    } else {
        a4->f0x8_32 = v49 ^ v47->f0x0_32;
        v50 = v48 ^ *(uint32_u *)(v43 + 76) ^ v47->f0x4_32;
    }
    a4->f0xc_32 = v50;
    return;
}
