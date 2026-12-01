/* sub_1409646d0 @ 0x1409646d0
 * 1701 bytes, 42 blocks, 404 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14096497a sub_140964d80
 *   0x140964a4a sub_140964fd0
 *   0x140964c9e sub_14038bc00
 * structure: 19 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1409646d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a9ff0_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1409646d0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[4];
            uint64_t f0xc_64;
            uint8_t _pad1_0x14[4];
            uint32_t f0x18_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409646d0_1) == 28, "");

struct s_1409646d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64; /* pointer */
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409646d0_0) == 60, "");

struct s_1409646d0_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409646d0_32) == 12, "");

struct s_1409646d0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409646d0_33) == 28, "");

struct s_1409646d0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
            uint8_t _pad_0x19[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409646d0_34) == 28, "");

// 0x1409646d0 sub_1409646d0 (1701 bytes)
// likely: the result (heuristic)
struct s_1409646d0_1 *sub_1409646d0(struct s_1409646d0_0 *a1, struct s_1409646d0_1 *a2, void *a3, void *a4)
{
    struct s_1409646d0_32 *v1;
    float v2, v3, v17, v22, v26, v27, v28, v29, v30, v31, v33, v34, v35, v36, v37, v43, v44, v45, v46,
        v47, v53, v54, v55, v56, v57, v77, v78, v79, v80, v81;
    void *v4, *v10, *v38, *v74;
    int32_t v5, v39, v48, v49, v58, v59, v82;
    uint128_t v6, v7, v8, v9, v13, v14, v15, v16, v18, v19, v20, v21, v23, v24, v25, v60, v61, v62, v63,
        v67, v68, v69, v70, v71, v72, v73;
    uint8_t v11;
    uint64_t v12, v41, v51, v76;
    uint32_t v32, v42, v52, v64, v65, v66, v75;
    struct s_1409646d0_33 *v40;
    struct s_1409646d0_34 *v50;
    uint8_t local_148[16];
    uint8_t local_138[8];
    uint8_t local_130[4];
    uint8_t local_128[32];
    uint8_t local_108[16];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_3 = (uint64_t)a4;
    a2->f0xc_64 = 0;
    a2->f0x14_32 = 0;
    v1 = (struct s_1409646d0_32 *)shadow_3;
    a2->f0x0_64 = a2->f0xc_64;
    v2 = v1->f0x0_f32;
    v3 = v1->f0x4_f32;
    a2->f0x8_32 = 0;
    a2->f0x18_8 = 0;
    if (!(0.0001f > as_f32((uint32_t)((uint128_t)as_u32(v2 - v3) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) || !(0.0001f > as_f32(as_u32(v3 - v1->f0x8_f32) & 0x7fffffff))) {
        v4 = (void *)a2 + 24;
    } else {
        v5 = a1->f0x8_32;
        shadow_0 = (uint64_t)&a2->f0x18_8;
        if (v5 >= 1) {
            v6 = *(uint128_u *)(a3 + 48);
            v7 = *(uint128_u *)(a3 + 32);
            v8 = *(uint128_u *)a3;
            v9 = *(uint128_u *)(a3 + 16);
            v10 = (void *)a1->f0x0_64;
            v11 = 0;
            v12 = v5;
            do {
                *(uint8_t *)local_130 = 1;
                v13 = *(uint128_u *)v10;
                *(uint128_u *)&local_128[16] = *(uint128_u *)(v10 + 16);
                *(uint128_u *)local_128 = v13;
                v14 = *(uint128_u *)(v10 + 48);
                v15 = *(uint128_u *)(v10 + 32);
                *(uint128_u *)local_f8 = v14;
                v16 = *(uint128_u *)local_f8;
                v17 = *(float_u *)&local_f8[8] * v2;
                *(uint128_u *)local_108 = v15;
                v18 = insert128(v16, as_u32(as_f32((uint32_t)v14) * v2), 0, 32);
                v19 = insert128(v_shuffle32x4(v18, v18, 1, 0, 6, 7), as_u32(*(float_u *)&local_f8[4] * v2), 0, 32);
                v20 = insert128(v_shuffle32x4(v19, v19, 2, 1, 4, 7), as_u32(v17), 0, 32);
                v21 = v_shuffle32x4(v20, v20, 1, 2, 4, 7);
                *(uint128_u *)local_f8 = v21;
                v22 = v2 * *(float_u *)(v10 + 64);
                v23 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v21, v21, 0, 0, 4, 4), v8), v_fmul32x4(v_shuffle32x4(v21, v21, 1, 1, 5, 5), v9)), v_fmul32x4(v_shuffle32x4(v21, v21, 2, 2, 6, 6), v7)), v_fmul32x4(v_shuffle32x4(v21, v21, 3, 3, 7, 7), v6));
                v24 = v_shuffle32x4(v23, v23, 1, 1, 5, 5);
                v25 = v_shuffle32x4(v23, v23, 2, 2, 6, 6);
                v26 = as_f32((uint32_t)v24) - v22;
                v27 = as_f32((uint32_t)v25) - v22;
                v28 = as_f32((uint32_t)v23) + v22;
                v29 = as_f32((uint32_t)v23) - v22;
                v30 = as_f32((uint32_t)v24) + v22;
                *(float_u *)&local_148[4] = v26;
                v31 = as_f32((uint32_t)v25) + v22;
                *(float_u *)&local_148[8] = v27;
                *(float_u *)&local_148[12] = v28;
                *(float_u *)local_148 = v29;
                if (v11 == 0) {
                    v32 = *(uint32_u *)local_130;
                    *(uint128_u *)a2 = *(uint128_u *)local_148;
                    a2->f0x10_64 = v_shuffle32x4(insert128(v24, as_u32(v30), 0, 32), insert128(v25, as_u32(v31), 0, 32), 0, 4, 1, 5);
                    a2->f0x18_32 = v32;
                    v11 = a2->f0x18_8;
                } else {
                    v33 = f32_min_x86(a2->f0x4_f32, v26);
                    a2->f0x0_f32 = f32_min_x86(a2->f0x0_f32, v29);
                    v34 = a2->f0x8_f32;
                    a2->f0x4_f32 = v33;
                    v35 = f32_max_x86(a2->f0xc_f32, v28);
                    a2->f0x8_f32 = f32_min_x86(v34, v27);
                    v36 = a2->f0x10_f32;
                    a2->f0xc_f32 = v35;
                    v37 = f32_max_x86(a2->f0x14_f32, v31);
                    a2->f0x10_f32 = f32_max_x86(v36, v30);
                    a2->f0x14_f32 = v37;
                }
                v10 = v10 + 80;
                v12 = v12 - 1;
            } while (v12 != 0);
            shadow_0 = (uint64_t)&a2->f0x18_8;
        }
        if ((int32_t)a1->f0x18_32 < 1) {
            v38 = (void *)shadow_0;
        } else {
            v39 = 0;
            do {
                v40 = (struct s_1409646d0_33 *)sub_140964d80((int64_t)v39 * 80 + a1->f0x10_64, local_148, a3, v2);
                if (a2->f0x18_8 == 0) {
                    if (v40->f0x18_8 != 0) {
                        v41 = v40->f0x10_64;
                        v42 = v40->f0x18_32;
                        *(uint128_u *)a2 = *(uint128_u *)v40;
                        a2->f0x10_64 = v41;
                        a2->f0x18_32 = v42;
                    }
                } else if (v40->f0x18_8 != 0) {
                    v43 = f32_min_x86(a2->f0x4_f32, v40->f0x4_f32);
                    a2->f0x0_f32 = f32_min_x86(a2->f0x0_f32, v40->f0x0_f32);
                    v44 = f32_min_x86(a2->f0x8_f32, v40->f0x8_f32);
                    a2->f0x4_f32 = v43;
                    v45 = f32_max_x86(a2->f0xc_f32, v40->f0xc_f32);
                    a2->f0x8_f32 = v44;
                    v46 = f32_max_x86(a2->f0x10_f32, v40->f0x10_f32);
                    a2->f0xc_f32 = v45;
                    v47 = f32_max_x86(a2->f0x14_f32, v40->f0x14_f32);
                    a2->f0x10_f32 = v46;
                    a2->f0x14_f32 = v47;
                }
                v48 = v39 + 1;
                v39 = v48;
            } while (v39 < (int32_t)a1->f0x18_32);
            shadow_0 = (uint64_t)&a2->f0x18_8;
            v38 = (void *)a2 + 24;
        }
        if ((int32_t)a1->f0x28_32 < 1) {
            v4 = (void *)shadow_0;
        } else {
            v49 = 0;
            do {
                v50 = (struct s_1409646d0_34 *)sub_140964fd0((int64_t)v49 * 80 + a1->f0x20_64, local_148, a3, v2);
                if (*(uint8_t *)v38 == 0) {
                    if (v50->f0x18_8 != 0) {
                        v51 = v50->f0x10_64;
                        v52 = v50->f0x18_32;
                        *(uint128_u *)a2 = *(uint128_u *)v50;
                        a2->f0x10_64 = v51;
                        a2->f0x18_32 = v52;
                    }
                } else if (v50->f0x18_8 != 0) {
                    v53 = f32_min_x86(a2->f0x4_f32, v50->f0x4_f32);
                    a2->f0x0_f32 = f32_min_x86(a2->f0x0_f32, v50->f0x0_f32);
                    v54 = f32_min_x86(a2->f0x8_f32, v50->f0x8_f32);
                    a2->f0x4_f32 = v53;
                    v55 = f32_max_x86(a2->f0xc_f32, v50->f0xc_f32);
                    a2->f0x8_f32 = v54;
                    v56 = f32_max_x86(a2->f0x10_f32, v50->f0x10_f32);
                    a2->f0xc_f32 = v55;
                    v57 = f32_max_x86(a2->f0x14_f32, v50->f0x14_f32);
                    a2->f0x10_f32 = v56;
                    a2->f0x14_f32 = v57;
                }
                v58 = v49 + 1;
                v49 = v58;
            } while (v49 < (int32_t)a1->f0x28_32);
            v4 = (void *)a2 + 24;
        }
        v1 = (struct s_1409646d0_32 *)shadow_3;
    }
    if ((int32_t)a1->f0x38_32 < 1) {
        return a2;
    }
    v59 = 0;
    do {
        v60 = *(uint128_u *)(a3 + 16);
        v61 = *(uint128_u *)a3;
        v62 = *(uint128_u *)(a3 + 32);
        v63 = *(uint128_u *)(a3 + 48);
        v64 = v1->f0x0_32;
        v65 = v1->f0x4_32;
        v66 = v1->f0x8_32;
        *(uint64_u *)&local_128[12] = 0;
        *(uint64_u *)&local_128[4] = 0;
        v67 = insert128(*(uint128_u *)local_128, v64, 0, 32);
        *(uint64_u *)&local_128[24] = 0;
        *(uint128_u *)local_128 = v67;
        *(uint64_u *)local_108 = 0;
        *(uint32_u *)&local_108[12] = 0;
        v68 = *(uint128_u *)&local_128[16];
        v69 = insert128(v_shuffle32x4(v68, v68, 1, 0, 6, 7), v65, 0, 32);
        v70 = v_shuffle32x4(v69, v69, 1, 0, 6, 7);
        *(uint128_u *)&local_128[16] = v70;
        local_e8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v67, v67, 1, 1, 5, 5), v60), v_fmul32x4(v_shuffle32x4(v67, v67, 0, 0, 4, 4), v61)), v_fmul32x4(v_shuffle32x4(v67, v67, 2, 2, 6, 6), v62)), v_fmul32x4(v_shuffle32x4(v67, v67, 3, 3, 7, 7), v63));
        v71 = *(uint128_u *)local_108;
        v72 = insert128(v_shuffle32x4(v71, v71, 2, 0, 5, 7), v66, 0, 32);
        v73 = v_shuffle32x4(v72, v72, 1, 2, 4, 7);
        *(uint128_u *)local_108 = v73;
        local_d8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v70, v70, 1, 1, 5, 5), v60), v_fmul32x4(v_shuffle32x4(v70, v70, 0, 0, 4, 4), v61)), v_fmul32x4(v_shuffle32x4(v70, v70, 2, 2, 6, 6), v62)), v_fmul32x4(v_shuffle32x4(v70, v70, 3, 3, 7, 7), v63));
        local_c8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(v_shuffle32x4(v73, v73, 1, 1, 5, 5), v60), v_fmul32x4(v_shuffle32x4(v73, v73, 0, 0, 4, 4), v61)), v_fmul32x4(v_shuffle32x4(v73, v73, 2, 2, 6, 6), v62)), v_fmul32x4(v_shuffle32x4(v73, v73, 3, 3, 7, 7), v63));
        v74 = (void *)(((int64_t)v59 << 7) + (a1->f0x30_64 + 96));
        local_b8 = v_fadd32x4(v_fadd32x4(v_fadd32x4(v_fmul32x4(0, v60), v_fmul32x4(0, v61)), v_fmul32x4(0, v62)), v_fmul32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v63));
        sub_14038bc00(v74, local_148, &local_e8);
        if (*(uint8_t *)v4 == 0) {
            v75 = *(uint32_u *)local_130;
            if ((uint8_t)v75 != 0) {
                v76 = *(uint64_u *)local_138;
                *(uint128_u *)a2 = *(uint128_u *)local_148;
                a2->f0x10_64 = v76;
                a2->f0x18_32 = v75;
            }
        } else if (*(uint8_t *)local_130 != 0) {
            v77 = f32_min_x86(a2->f0x4_f32, *(float_u *)&local_148[4]);
            a2->f0x0_f32 = f32_min_x86(a2->f0x0_f32, *(float_u *)local_148);
            v78 = f32_min_x86(a2->f0x8_f32, *(float_u *)&local_148[8]);
            a2->f0x4_f32 = v77;
            v79 = f32_max_x86(a2->f0xc_f32, *(float_u *)&local_148[12]);
            a2->f0x8_f32 = v78;
            v80 = f32_max_x86(a2->f0x10_f32, *(float_u *)local_138);
            a2->f0xc_f32 = v79;
            v81 = f32_max_x86(a2->f0x14_f32, *(float_u *)&local_138[4]);
            a2->f0x10_f32 = v80;
            a2->f0x14_f32 = v81;
        }
        v82 = v59 + 1;
        v1 = (struct s_1409646d0_32 *)shadow_3;
        v59 = v82;
    } while (v59 < (int32_t)a1->f0x38_32);
    return a2;
}
