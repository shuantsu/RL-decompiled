/* sub_1404b17d0 @ 0x1404b17d0
 * 1899 bytes, 24 blocks, 366 instructions; found by UnwindHint (High confidence); state ok
 * structure: 10 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1404b17d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404ad5f0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_1404b17d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b17d0_1) == 25, "");

struct s_1404b17d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1404b17d0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b17d0_0) == 648, "");

struct s_1404b17d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    union { uint32_t f0xd4_32; float f0xd4_f32; };
    union { uint32_t f0xd8_32; float f0xd8_f32; };
    uint8_t _pad_0xdc[4];
    union { uint32_t f0xe0_32; float f0xe0_f32; };
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    uint8_t _pad_0xec[4];
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    uint8_t _pad_0xfc[4];
    union { uint32_t f0x100_32; float f0x100_f32; };
    union { uint32_t f0x104_32; float f0x104_f32; };
    union { uint32_t f0x108_32; float f0x108_f32; };
    uint8_t _pad_0x10c[388];
    uint64_t f0x290_64; /* struct s_1404b17d0_33 * */
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b17d0_32) == 668, "");

struct s_1404b17d0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b17d0_33) == 12, "");

// 0x1404b17d0 sub_1404b17d0 (1899 bytes)
// likely: the result (heuristic)
struct s_1404b17d0_1 *sub_1404b17d0(struct s_1404b17d0_0 *a1, struct s_1404b17d0_1 *a2)
{
    struct s_1404b17d0_32 *v1;
    uint32_t v2;
    int32_t v3, v6;
    struct s_1404b17d0_33 *v4;
    uint64_t v5, v22, v31, v72, v79;
    float v7, v8, v11, v12, v15, v16, v17, v18, v19, v20, v21, v25, v26, v27, v28, v29, v30, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52,
        v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v64, v65, v66, v67, v68, v69, v73, v74,
        v75, v76, v77, v78, v80, v81, v82, v83, v84;
    int64_t v9;
    void *v10, *v23, *v70;
    uint128_t v13, v14;
    uint8_t v24, v71;

    a2->f0xc_64 = 0;
    a2->f0x14_32 = 0;
    v1 = (struct s_1404b17d0_32 *)a1->f0x280_64;
    v2 = a2->f0x14_32;
    a2->f0x0_64 = a2->f0xc_64;
    a2->f0x8_32 = v2;
    a2->f0x18_8 = 0;
    if (v1 == NULL) {
        return a2;
    }
    v3 = v1->f0x298_32;
    if (v3 < 1) {
        return a2;
    }
    v4 = (struct s_1404b17d0_33 *)v1->f0x290_64;
    v5 = v3;
    do {
        v6 = v4->f0x8_32;
        if (v6 < 4) {
            if (v6 < 1) goto continue_b20;
            v7 = v1->f0x104_f32;
            v8 = v1->f0xe4_f32;
            v9 = 0;
            v10 = (void *)v4->f0x0_64;
            v11 = v1->f0xd0_f32;
            v12 = v1->f0xf0_f32;
            v13 = v1->f0xe0_32;
            v14 = (uint128_t)as_u32(v8);
            v15 = v1->f0xd4_f32;
            v16 = v1->f0xf4_f32;
            v17 = v1->f0xd8_f32;
            v18 = v1->f0x100_f32;
            v19 = v1->f0xf8_f32;
            v20 = v7;
        } else {
            v10 = (void *)v4->f0x0_64;
            v7 = v1->f0x104_f32;
            v8 = v1->f0xe4_f32;
            v19 = v1->f0xf8_f32;
            v17 = v1->f0xd8_f32;
            v12 = v1->f0xf0_f32;
            v11 = v1->f0xd0_f32;
            v18 = v1->f0x100_f32;
            v21 = v1->f0xe0_f32;
            v16 = v1->f0xf4_f32;
            v15 = v1->f0xd4_f32;
            v22 = ((uint64_t)((int64_t)v6 - 4) >> 2) + 1;
            v9 = v22 << 2;
            v23 = v10 + 20;
            v24 = a2->f0x18_8;
            for (;;) {
                v25 = *(float_u *)(v23 - 20);
                v26 = *(float_u *)(v23 - 16);
                v27 = *(float_u *)(v23 - 12);
                v28 = v11 * v25 + v21 * v26 + v12 * v27 + v18;
                v29 = v15 * v25 + v8 * v26 + v16 * v27 + v7;
                v30 = v17 * v25 + v1->f0xe8_f32 * v26 + v1->f0xf8_f32 * v27 + v1->f0x108_f32;
                if (v24 == 0) {
                    v31 = ((uint64_t)as_u32(v29) << 32) | as_u32(v28);
                    a2->f0xc_64 = v31;
                    a2->f0x0_64 = v31;
                    a2->f0x14_f32 = v30;
                    a2->f0x8_f32 = v30;
                    v24 = 1;
                } else {
                    v32 = f32_min_x86(a2->f0x4_f32, v29);
                    a2->f0x0_f32 = f32_min_x86(a2->f0x0_f32, v28);
                    v33 = a2->f0x8_f32;
                    a2->f0x4_f32 = v32;
                    v34 = f32_max_x86(a2->f0xc_f32, v28);
                    a2->f0x8_f32 = f32_min_x86(v33, v30);
                    v35 = a2->f0x10_f32;
                    a2->f0xc_f32 = v34;
                    v36 = f32_max_x86(a2->f0x14_f32, v30);
                    a2->f0x10_f32 = f32_max_x86(v35, v29);
                    a2->f0x14_f32 = v36;
                }
                v37 = *(float_u *)(v23 - 8);
                v38 = *(float_u *)(v23 - 4);
                v39 = *(float_u *)v23;
                v40 = *(float_u *)(v23 + 4);
                v41 = *(float_u *)(v23 + 8);
                v42 = v11 * v37 + v21 * v38 + v12 * v39 + v18;
                v43 = f32_max_x86(a2->f0xc_f32, v42);
                v44 = *(float_u *)(v23 + 12);
                v45 = v15 * v37 + v8 * v38 + v16 * v39 + v7;
                v46 = a2->f0x8_f32;
                v47 = f32_min_x86(a2->f0x0_f32, v42);
                v48 = v1->f0xd8_f32 * v37 + v1->f0xe8_f32 * v38 + v1->f0xf8_f32 * v39 + v1->f0x108_f32;
                a2->f0x4_f32 = f32_min_x86(a2->f0x4_f32, v45);
                v49 = f32_max_x86(a2->f0x10_f32, v45);
                a2->f0x8_f32 = f32_min_x86(v46, v48);
                v50 = f32_max_x86(a2->f0x14_f32, v48);
                a2->f0x10_f32 = v49;
                v51 = v1->f0xd8_f32 * v40;
                a2->f0x14_f32 = v50;
                v52 = v11 * v40 + v21 * v41 + v12 * v44 + v18;
                v53 = v15 * v40 + v1->f0xe4_f32 * v41 + v16 * v44 + v1->f0x104_f32;
                v54 = a2->f0x8_f32;
                v55 = v51 + v1->f0xe8_f32 * v41 + v1->f0xf8_f32 * v44 + v1->f0x108_f32;
                a2->f0x4_f32 = f32_min_x86(a2->f0x4_f32, v53);
                v56 = *(float_u *)(v23 + 16);
                v57 = f32_max_x86(a2->f0x10_f32, v53);
                v58 = *(float_u *)(v23 + 20);
                v59 = *(float_u *)(v23 + 24);
                a2->f0x8_f32 = f32_min_x86(v54, v55);
                v60 = a2->f0x14_f32;
                a2->f0x10_f32 = v57;
                v61 = v1->f0xd8_f32;
                a2->f0x14_f32 = f32_max_x86(v60, v55);
                v62 = v11 * v56 + v21 * v58 + v12 * v59 + v18;
                v63 = a2->f0x4_f32;
                v64 = v15 * v56 + v1->f0xe4_f32 * v58 + v16 * v59 + v1->f0x104_f32;
                v65 = v61 * v56 + v1->f0xe8_f32 * v58 + v1->f0xf8_f32 * v59;
                v66 = a2->f0x8_f32;
                a2->f0x0_f32 = f32_min_x86(f32_min_x86(v47, v52), v62);
                a2->f0xc_f32 = f32_max_x86(f32_max_x86(v43, v52), v62);
                v67 = v65 + v1->f0x108_f32;
                a2->f0x4_f32 = f32_min_x86(v63, v64);
                v68 = f32_max_x86(a2->f0x10_f32, v64);
                a2->f0x8_f32 = f32_min_x86(v66, v67);
                v69 = a2->f0x14_f32;
                a2->f0x10_f32 = v68;
                a2->f0x14_f32 = f32_max_x86(v69, v67);
                if (v22 == 1) break;
                v23 = v23 + 48;
                v22 = v22 - 1;
            }
            a2->f0x18_8 = v24;
            if (v9 >= v6) goto continue_b20;
            v13 = (uint128_t)as_u32(v21);
            v14 = (uint128_t)as_u32(v8);
            v20 = v7;
        }
        v70 = v10 + v9 * 12;
        v71 = a2->f0x18_8;
        v72 = v6 - v9;
        do {
            v73 = *(float_u *)v70;
            v74 = *(float_u *)(v70 + 4);
            v75 = *(float_u *)(v70 + 8);
            v76 = as_f32((uint32_t)v13) * v74 + v11 * v73 + v12 * v75 + v18;
            v77 = as_f32((uint32_t)v14) * v74 + v15 * v73 + v16 * v75 + v7;
            v78 = v1->f0xe8_f32 * v74 + v17 * v73 + v19 * v75 + v1->f0x108_f32;
            if (v71 == 0) {
                v79 = v_shuffle32x4(insert128(v13, as_u32(v76), 0, 32), insert128(v14, as_u32(v77), 0, 32), 0, 4, 1, 5);
                a2->f0xc_64 = v79;
                a2->f0x0_64 = v79;
                a2->f0x14_f32 = v78;
                a2->f0x8_f32 = v78;
                v71 = 1;
            } else {
                v80 = f32_min_x86(a2->f0x4_f32, v77);
                a2->f0x0_f32 = f32_min_x86(a2->f0x0_f32, v76);
                v81 = a2->f0x8_f32;
                a2->f0x4_f32 = v80;
                v82 = f32_max_x86(a2->f0xc_f32, v76);
                a2->f0x8_f32 = f32_min_x86(v81, v78);
                v83 = a2->f0x10_f32;
                a2->f0xc_f32 = v82;
                v84 = f32_max_x86(a2->f0x14_f32, v78);
                a2->f0x10_f32 = f32_max_x86(v83, v77);
                a2->f0x14_f32 = v84;
            }
            v70 = v70 + 12;
            v14 = (uint128_t)as_u32(v8);
            v7 = v20;
            v72 = v72 - 1;
        } while (v72 != 0);
        a2->f0x18_8 = v71;
    continue_b20:
        v4 = (void *)v4 + 128;
        v5 = v5 - 1;
    } while (v5 != 0);
    return a2;
}
