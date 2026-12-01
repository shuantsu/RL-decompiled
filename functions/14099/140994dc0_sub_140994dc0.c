/* sub_140994dc0 @ 0x140994dc0
 * 1916 bytes, 16 blocks, 429 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140994e6d sub_1409012e0
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x142500220 g_142500220 read 16
 *   0x142500230 g_142500230 read 16
 *   0x142500240 g_142500240 read 16
 *   0x142500250 g_142500250 read 16
 *   0x142500260 g_142500260 read 16
 * interface:
 *   signature: i64@rax sub_140994dc0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_140994dc0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140994dc0_1) == 12, "");

struct s_140994dc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_140994dc0_32 * */
    uint8_t _pad_0x288[160];
    uint64_t f0x328_64; /* pointer */
    uint32_t f0x330_32;
    uint8_t _pad_0x334[92];
    uint64_t f0x390_64; /* struct s_140994dc0_0 * */
    uint64_t f0x398_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140994dc0_0) == 928, "");

struct s_140994dc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* pointer */
    uint8_t _pad_0x138[16];
    uint64_t f0x148_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140994dc0_32) == 336, "");

struct s_140994dc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint8_t _pad_0x18[168];
    uint64_t f0xc0_64; /* pointer */
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140994dc0_33) == 204, "");

// 0x140994dc0 sub_140994dc0 (1916 bytes)
// likely: the result (heuristic)
struct s_140994dc0_1 *sub_140994dc0(struct s_140994dc0_0 *a1, struct s_140994dc0_1 *a2, uint32_t a3)
{
    struct s_140994dc0_32 *v1;
    struct s_140994dc0_33 *v2;
    struct s_140994dc0_0 *v3, *v4;
    uint64_t v5, v8, v9, v12, v13, v15, v30, v41, v48, v53, v54, v55, v57, v60, v77;
    void *v6, *v7, *v23, *v39, *v42, *v46, *v47, *v49, *v56, *v58, *v69;
    uint128_t v10, v11, v14, v16, v17, v18, v19, v20, v21, v22, v24, v25, v26, v27, v28, v29, v31, v32,
        v33, v34, v35, v36, v37, v38, v59, v61, v62, v64, v65, v66, v67, v68, v70, v71, v72, v73, v74,
        v75, v76, v78, v79, v80, v81, v82, v83, v84, v85, v86;
    int32_t v40;
    float v43, v44, v45, v50, v51, v52, v63;
    uint32_t local_d8;
    uint8_t local_c8[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    a2->f0x0_64 = 0;
    a2->f0x8_32 = 0;
    v1 = (struct s_140994dc0_32 *)a1->f0x280_64;
    if (v1 == NULL) {
        return a2;
    }
    v2 = *(ptr_u *)v1->f0x130_64;
    v3 = (struct s_140994dc0_0 *)a1->f0x390_64;
    v4 = v3 != NULL ? v3 : a1;
    if (v4->f0x330_32 == 0) {
        return a2;
    }
    sub_1409012e0(v2, a3, &shadow_3, &shadow_1, &local_d8);
    v5 = (int32_t)shadow_3;
    v6 = (void *)v2->f0x10_64;
    if (local_d8 == 0) {
        v7 = v6 + v5 * 72;
        v8 = (*(uint32_u *)v7 + shadow_1) * v2->f0xc8_32 + v2->f0xc0_64;
        v9 = *(uint8_t *)(*(uint64_u *)(v7 + 40) + ((uint64_t)*(uint8_t *)(v8 + 8) << 1));
        if (a1->f0x390_64 != 0) {
            v9 = *(uint8_t *)(a1->f0x398_64 + (v9 << 2));
        }
        v10 = *(uint128_u *)&g_142500250;
        v11 = *(uint128_u *)&g_142500220;
        v12 = (uint64_t)(uint8_t)v9 << 5;
        v13 = v4->f0x328_64 + v12;
        v14 = *(uint128_u *)v13;
        v15 = *(uint64_u *)(a1->f0x280_64 + 328) + v12;
        v16 = *(uint128_u *)v15;
        v17 = *(uint128_u *)(v13 + 16);
        v18 = v_shuffle32x4(v14, v14, 2, 2, 6, 6);
        v19 = v_shuffle32x4(v14, v14, 1, 1, 5, 5);
        v20 = v_fmul32x4(v14, *(uint128_u *)&g_142500260);
        v21 = v_shuffle32x4(v14, v14, 3, 3, 7, 7);
        v22 = v_shuffle32x4(v14, v14, 0, 0, 4, 4);
        v23 = (void *)(v15 + 16);
        v24 = v_fmul32x4(v_shuffle32x4(v17, v17, 3, 3, 7, 7) & v11, *(uint128_u *)v23);
        v25 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 3, 2, 5, 4), v22), v10), v_fmul32x4(v21, v24)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 2, 3, 4, 5), v19), *(uint128_u *)&g_142500240)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v24, v24, 1, 0, 7, 6), v18), *(uint128_u *)&g_142500230));
        v26 = *(uint128_u *)&g_142500240;
        v27 = v_fmul32x4(v17, *(uint128_u *)v23);
        v28 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 3, 2, 5, 4), v22), v10), v_fmul32x4(v16, v21)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 2, 3, 4, 5), v19), *(uint128_u *)&g_142500240)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v16, v16, 1, 0, 7, 6), v18), *(uint128_u *)&g_142500230));
        v29 = *(uint128_u *)&g_142500230;
        v30 = *(uint64_u *)(v8 + 16);
        *(uint32_u *)&local_c8[12] = 0x3f800000;
        v31 = v_fmul32x4(v28, *(uint128_u *)&g_142500260);
        v32 = insert128(*(uint128_u *)local_c8, (uint32_t)v30, 0, 32);
        v33 = insert128(v_shuffle32x4(v32, v32, 1, 0, 6, 7), (uint32_t)(v30 >> 32), 0, 32);
        v34 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 0, 0, 4, 4), v_shuffle32x4(v20, v20, 3, 2, 5, 4)), v10), v_fmul32x4(v_shuffle32x4(v25, v25, 3, 3, 7, 7), v20)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 1, 1, 5, 5), v_shuffle32x4(v20, v20, 2, 3, 4, 5)), v26)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v25, v25, 2, 2, 6, 6), v_shuffle32x4(v20, v20, 1, 0, 7, 6)), v29)), v17) ^ v27) & v11) ^ v27;
        v35 = insert128(v_shuffle32x4(v33, v33, 2, 1, 4, 7), *(uint32_u *)(v8 + 24), 0, 32);
        v36 = v_fmul32x4(v_shuffle32x4(v34, v34, 3, 3, 7, 7), v_shuffle32x4(v35, v35, 1, 2, 4, 7) & v11);
        v37 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 3, 2, 5, 4), v_shuffle32x4(v28, v28, 0, 0, 4, 4)), v10), v_fmul32x4(v_shuffle32x4(v28, v28, 3, 3, 7, 7), v36)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 2, 3, 4, 5), v_shuffle32x4(v28, v28, 1, 1, 5, 5)), v26)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v36, v36, 1, 0, 7, 6), v_shuffle32x4(v28, v28, 2, 2, 6, 6)), v29));
        v38 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 0, 0, 4, 4), v_shuffle32x4(v31, v31, 3, 2, 5, 4)), v10), v_fmul32x4(v_shuffle32x4(v37, v37, 3, 3, 7, 7), v31)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 1, 1, 5, 5), v_shuffle32x4(v31, v31, 2, 3, 4, 5)), v26)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v37, v37, 2, 2, 6, 6), v_shuffle32x4(v31, v31, 1, 0, 7, 6)), v29)), v34);
        a2->f0x0_32 = v38;
        a2->f0x4_32 = v_shuffle32x4(v38, v38, 1, 1, 5, 5);
        a2->f0x8_32 = v_shuffle32x4(v38, v38, 2, 2, 6, 6);
    } else {
        v39 = v6 + v5 * 72;
        v40 = *(uint32_u *)(v39 + 64);
        v41 = (*(uint32_u *)(v39 + 56) + shadow_1 + *(uint32_u *)v39) * v2->f0xc8_32 + v2->f0xc0_64;
        if (v40 < 1) {
            return a2;
        }
        v42 = *(ptr_u *)(v39 + 40);
        v43 = a2->f0x0_f32;
        v44 = a2->f0x4_f32;
        v45 = a2->f0x8_f32;
        v46 = (void *)v4->f0x328_64;
        v47 = *(ptr_u *)(a1->f0x280_64 + 328);
        v48 = a1->f0x390_64;
        *(uint32_u *)&local_c8[12] = 0x3f800000;
        v49 = (void *)(v41 + 12);
        v50 = v43;
        v51 = v45;
        v52 = v44;
        v53 = (uint32_t)v40;
        do {
            v54 = *(uint8_t *)(v49 - 4);
            shadow_0 = as_u32(v45);
            v55 = *(uint8_t *)(v42 + (v54 << 1));
            if (v48 != 0) {
                v56 = (void *)a1->f0x398_64;
                shadow_0 = as_u32(v51);
                v55 = *(uint8_t *)(v56 + (v55 << 2));
                v43 = v50;
                v44 = v52;
            }
            v57 = (uint64_t)(uint8_t)v55 << 5;
            v58 = v46 + v57;
            v59 = *(uint128_u *)v58;
            v60 = v57 + (uint64_t)v47;
            v61 = *(uint128_u *)v60;
            v62 = *(uint128_u *)(v58 + 16);
            v63 = (float)(int32_t)(uint32_t)*(uint8_t *)v49 / 255.0f;
            v64 = v_shuffle32x4(v59, v59, 2, 2, 6, 6);
            v65 = v_shuffle32x4(v59, v59, 1, 1, 5, 5);
            v66 = v_fmul32x4(v59, *(uint128_u *)&g_142500260);
            v67 = v_shuffle32x4(v59, v59, 3, 3, 7, 7);
            v68 = v_shuffle32x4(v59, v59, 0, 0, 4, 4);
            v69 = (void *)(v60 + 16);
            v70 = v_fmul32x4(v_shuffle32x4(v62, v62, 3, 3, 7, 7) & *(uint128_u *)&g_142500220, *(uint128_u *)v69);
            v71 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v70, v70, 3, 2, 5, 4), v68), *(uint128_u *)&g_142500250), v_fmul32x4(v67, v70)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v70, v70, 2, 3, 4, 5), v65), *(uint128_u *)&g_142500240)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v70, v70, 1, 0, 7, 6), v64), *(uint128_u *)&g_142500230));
            v72 = *(uint128_u *)&g_142500250;
            v73 = v_fmul32x4(v62, *(uint128_u *)v69);
            v74 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 3, 2, 5, 4), v68), *(uint128_u *)&g_142500250), v_fmul32x4(v67, v61)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 2, 3, 4, 5), v65), *(uint128_u *)&g_142500240)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v61, v61, 1, 0, 7, 6), v64), *(uint128_u *)&g_142500230));
            v75 = *(uint128_u *)&g_142500240;
            v76 = *(uint128_u *)&g_142500230;
            v77 = *(uint64_u *)(v41 + 16);
            v78 = ((v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v66, v66, 3, 2, 5, 4), v_shuffle32x4(v71, v71, 0, 0, 4, 4)), v72), v_fmul32x4(v_shuffle32x4(v71, v71, 3, 3, 7, 7), v66)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v66, v66, 2, 3, 4, 5), v_shuffle32x4(v71, v71, 1, 1, 5, 5)), v75)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v66, v66, 1, 0, 7, 6), v_shuffle32x4(v71, v71, 2, 2, 6, 6)), v76)), v62) ^ v73) & *(uint128_u *)&g_142500220) ^ v73;
            v79 = insert128(*(uint128_u *)local_c8, (uint32_t)v77, 0, 32);
            v80 = insert128(v_shuffle32x4(v79, v79, 1, 0, 6, 7), (uint32_t)(v77 >> 32), 0, 32);
            v81 = v_fmul32x4(v74, *(uint128_u *)&g_142500260);
            v82 = insert128(v_shuffle32x4(v80, v80, 2, 1, 4, 7), *(uint32_u *)(v41 + 24), 0, 32);
            v83 = v_shuffle32x4(v82, v82, 1, 2, 4, 7);
            *(uint128_u *)local_c8 = v83;
            v84 = v_fmul32x4(v_shuffle32x4(v78, v78, 3, 3, 7, 7), v83 & *(uint128_u *)&g_142500220);
            v85 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v84, v84, 3, 2, 5, 4), v_shuffle32x4(v74, v74, 0, 0, 4, 4)), v72), v_fmul32x4(v_shuffle32x4(v74, v74, 3, 3, 7, 7), v84)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v84, v84, 2, 3, 4, 5), v_shuffle32x4(v74, v74, 1, 1, 5, 5)), v75)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v84, v84, 1, 0, 7, 6), v_shuffle32x4(v74, v74, 2, 2, 6, 6)), v76));
            v86 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_fmul32x4(v_shuffle32x4(v85, v85, 0, 0, 4, 4), v_shuffle32x4(v81, v81, 3, 2, 5, 4)), v72), v_fmul32x4(v_shuffle32x4(v85, v85, 3, 3, 7, 7), v81)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v85, v85, 1, 1, 5, 5), v_shuffle32x4(v81, v81, 2, 3, 4, 5)), v75)), v_fmul32x4(v_fmul32x4(v_shuffle32x4(v81, v81, 1, 0, 7, 6), v_shuffle32x4(v85, v85, 2, 2, 6, 6)), v76)), v78);
            v45 = as_f32((uint32_t)v_shuffle32x4(v86, v86, 2, 2, 6, 6)) * v63 + as_f32(shadow_0);
            v43 = as_f32((uint32_t)v86) * v63 + v43;
            v44 = as_f32((uint32_t)v_shuffle32x4(v86, v86, 1, 1, 5, 5)) * v63 + v44;
            v49 = v49 + 1;
            v50 = v43;
            v51 = v45;
            v52 = v44;
            v53 = v53 - 1;
        } while (v53 != 0);
        a2->f0x0_f32 = v43;
        a2->f0x4_f32 = v44;
        a2->f0x8_f32 = v45;
    }
    return a2;
}
