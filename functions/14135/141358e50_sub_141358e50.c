/* sub_141358e50 @ 0x141358e50
 * 2003 bytes, 27 blocks, 438 instructions; found by UnwindHint (High confidence); state ok
 * structure: 15 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: v128@xmm0 sub_141358e50(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r11, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141358e50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141358e50_32 * */
    uint64_t f0x18_64; /* struct s_141358e50_33 * */
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[16];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141358e50_0) == 64, "");

struct s_141358e50_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141358e50_32) == 24, "");

struct s_141358e50_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141358e50_33) == 24, "");

// 0x141358e50 sub_141358e50 (2003 bytes)
// likely: the result (heuristic)
uint128_t sub_141358e50(struct s_141358e50_0 *a1)
{
    struct s_141358e50_32 *v1;
    void *v2, *v3, *v46, *v64, *v65, *v66, *v67, *v69, *v83, *v84, *v85, *v86, *v88;
    uint64_t v4, v26, v27, v70, v71;
    uint32_t v5, v31, v37, v72, v74, v76;
    struct s_141358e50_33 *v6;
    float v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v24, v28, v29,
        v30, v32, v33, v34, v35, v36, v38, v39, v40, v41, v42, v43, v44, v45, v47, v48, v51, v52, v53,
        v54, v55, v56, v57, v58, v59, v60, v62, v63, v68, v73, v75, v77, v78, v79, v80, v81, v82, v87;
    uint128_t v23, v25, v49, v50, v61;

    v1 = (struct s_141358e50_32 *)a1->f0x10_64;
    v2 = (void *)a1->f0x0_64;
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x24_64;
    v5 = a1->f0x3c_32;
    v6 = (struct s_141358e50_33 *)a1->f0x18_64;
    v7 = v1->f0x0_f32 * 3.0517578e-5f;
    v8 = v1->f0x4_f32 * 3.0517578e-5f;
    v9 = v1->f0x8_f32 * 3.0517578e-5f;
    v10 = v1->f0xc_f32 * 3.0517578e-5f;
    v11 = v1->f0x10_f32 * 3.0517578e-5f;
    v12 = v1->f0x14_f32 * 3.0517578e-5f;
    if (v6 != NULL) {
        v13 = v6->f0xc_f32 * 3.0517578e-5f;
        v14 = v6->f0x8_f32 * 3.0517578e-5f;
        v15 = v6->f0x10_f32 * 3.0517578e-5f;
        v16 = v6->f0x14_f32 * 3.0517578e-5f;
        v17 = v6->f0x0_f32 * 3.0517578e-5f;
        v18 = v6->f0x4_f32 * 3.0517578e-5f;
        if (v4 == 0) {
            return 0x38000000;
        }
        if (v5 == 0) {
            if (v4 < 4) {
                v19 = v7;
                v20 = v8;
                v21 = v9;
                v22 = v10;
                v23 = (uint128_t)as_u32(v11);
                v24 = v12;
                v25 = 0x38000000;
            } else {
                v26 = ((v4 - 4) >> 2) + 1;
                v27 = v26;
                do {
                    v28 = v14 + v9;
                    v29 = v13 + v10;
                    v30 = v17 + v7;
                    v31 = *(int16_u *)(v2 + 2);
                    v32 = v18 + v8;
                    v33 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v2));
                    v34 = v15 + v11;
                    *(float_u *)v3 = v7 * v33;
                    *(float_u *)(v3 + 4) = v8 * v33;
                    *(float_u *)(v3 + 8) = v9 * v33;
                    *(float_u *)(v3 + 12) = v10 * v33;
                    v35 = v16 + v12;
                    *(float_u *)(v3 + 16) = v11 * v33;
                    v36 = v30 + v17;
                    v37 = *(int16_u *)(v2 + 4);
                    *(float_u *)(v3 + 20) = v12 * v33;
                    v38 = as_f32((uint32_t)v_sitof32x4((uint128_t)v31));
                    v39 = v32 + v18;
                    *(float_u *)(v3 + 24) = v30 * v38;
                    v40 = v28 + v14;
                    *(float_u *)(v3 + 28) = v38 * v32;
                    v41 = v29 + v13;
                    *(float_u *)(v3 + 32) = v38 * v28;
                    v42 = v34 + v15;
                    *(float_u *)(v3 + 36) = v38 * v29;
                    v43 = v35 + v16;
                    *(float_u *)(v3 + 40) = v38 * v34;
                    *(float_u *)(v3 + 44) = v38 * v35;
                    v44 = as_f32((uint32_t)v_sitof32x4((uint128_t)v37));
                    *(float_u *)(v3 + 48) = v36 * v44;
                    *(float_u *)(v3 + 52) = v39 * v44;
                    *(float_u *)(v3 + 56) = v40 * v44;
                    *(float_u *)(v3 + 60) = v41 * v44;
                    *(float_u *)(v3 + 64) = v42 * v44;
                    v45 = v41 + v13;
                    v46 = v2 + 8;
                    v47 = v17 + v36;
                    v48 = v18 + v39;
                    v49 = (uint32_t)*(int16_u *)(v2 + 6);
                    *(float_u *)(v3 + 68) = v43 * v44;
                    v10 = v13 + v45;
                    v50 = v_sitof32x4(v49);
                    v51 = v14 + v40;
                    v52 = v15 + v42;
                    *(float_u *)(v3 + 72) = as_f32((uint32_t)v50) * v47;
                    v53 = v16 + v43;
                    v9 = v14 + v51;
                    *(float_u *)(v3 + 76) = as_f32((uint32_t)v50) * v48;
                    v7 = v17 + v47;
                    v8 = v18 + v48;
                    *(float_u *)(v3 + 80) = as_f32((uint32_t)v50) * v51;
                    v12 = v16 + v53;
                    v54 = as_f32((uint32_t)v50) * v52;
                    v11 = v15 + v52;
                    *(float_u *)(v3 + 84) = as_f32((uint32_t)v50) * v45;
                    *(float_u *)(v3 + 88) = v54;
                    *(float_u *)(v3 + 92) = as_f32((uint32_t)v50) * v53;
                    v3 = v3 + 96;
                    v2 = v46;
                    v27 = v27 - 1;
                } while (v27 != 0);
                v4 = v4 + v26 * 0xfffffffffffffffc;
                v2 = v46;
                v19 = v7;
                v20 = v8;
                v21 = v9;
                v22 = v10;
                v23 = (uint128_t)as_u32(v11);
                v24 = v12;
                v25 = insert128(v50, as_u32(v54), 0, 32);
            }
            if (v4 != 0) {
                for (;;) {
                    v55 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v2));
                    *(float_u *)v3 = v19 * v55;
                    *(float_u *)(v3 + 4) = v20 * v55;
                    *(float_u *)(v3 + 8) = v21 * v55;
                    v56 = as_f32((uint32_t)v23) * v55;
                    *(float_u *)(v3 + 12) = v22 * v55;
                    *(float_u *)(v3 + 16) = v56;
                    *(float_u *)(v3 + 20) = v24 * v55;
                    if (v4 != 1) {
                        v2 = v2 + 2;
                        v19 = v19 + v17;
                        v20 = v20 + v18;
                        v3 = v3 + 24;
                        v21 = v21 + v14;
                        v22 = v22 + v13;
                        v23 = insert128(v23, as_u32(as_f32((uint32_t)v23) + v15), 0, 32);
                        v24 = v24 + v16;
                        v4 = v4 - 1;
                    } else {
                        v25 = insert128(v23, as_u32(v56), 0, 32);
                        break;
                    }
                }
            }
        } else {
            v57 = v7;
            v58 = v8;
            v59 = v9;
            v60 = v10;
            v61 = (uint128_t)as_u32(v11);
            v62 = v12;
            for (;;) {
                v63 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v2));
                *(float_u *)v3 = v57 * v63 + *(float_u *)v3;
                v64 = v3 + 4;
                *(float_u *)v64 = v58 * v63 + *(float_u *)v64;
                v65 = v3 + 8;
                *(float_u *)v65 = v59 * v63 + *(float_u *)v65;
                v66 = v3 + 12;
                *(float_u *)v66 = v60 * v63 + *(float_u *)v66;
                v67 = v3 + 16;
                v68 = as_f32((uint32_t)v61) * v63 + *(float_u *)v67;
                *(float_u *)v67 = v68;
                v69 = v3 + 20;
                *(float_u *)v69 = v62 * v63 + *(float_u *)v69;
                if (v4 != 1) {
                    v2 = v2 + 2;
                    v57 = v57 + v17;
                    v58 = v58 + v18;
                    v3 = v3 + 24;
                    v59 = v59 + v14;
                    v60 = v60 + v13;
                    v61 = insert128(v61, as_u32(as_f32((uint32_t)v61) + v15), 0, 32);
                    v62 = v62 + v16;
                    v4 = v4 - 1;
                } else {
                    break;
                }
            }
            v25 = insert128(v61, as_u32(v68), 0, 32);
        }
    } else {
        if (v4 == 0) {
            return 0x38000000;
        }
        if (v5 == 0) {
            if (v4 < 4) {
                v25 = 0x38000000;
            } else {
                v70 = ((v4 - 4) >> 2) + 1;
                v71 = v70;
                do {
                    v72 = *(int16_u *)(v2 + 2);
                    v73 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v2));
                    *(float_u *)v3 = v7 * v73;
                    *(float_u *)(v3 + 4) = v8 * v73;
                    *(float_u *)(v3 + 8) = v9 * v73;
                    *(float_u *)(v3 + 12) = v10 * v73;
                    *(float_u *)(v3 + 16) = v11 * v73;
                    v74 = *(int16_u *)(v2 + 4);
                    *(float_u *)(v3 + 20) = v12 * v73;
                    v75 = as_f32((uint32_t)v_sitof32x4((uint128_t)v72));
                    *(float_u *)(v3 + 24) = v7 * v75;
                    *(float_u *)(v3 + 28) = v8 * v75;
                    *(float_u *)(v3 + 32) = v9 * v75;
                    *(float_u *)(v3 + 36) = v10 * v75;
                    *(float_u *)(v3 + 40) = v11 * v75;
                    v76 = *(int16_u *)(v2 + 6);
                    *(float_u *)(v3 + 44) = v12 * v75;
                    v77 = as_f32((uint32_t)v_sitof32x4((uint128_t)v74));
                    *(float_u *)(v3 + 48) = v7 * v77;
                    *(float_u *)(v3 + 52) = v8 * v77;
                    *(float_u *)(v3 + 56) = v9 * v77;
                    *(float_u *)(v3 + 60) = v10 * v77;
                    *(float_u *)(v3 + 64) = v11 * v77;
                    *(float_u *)(v3 + 68) = v12 * v77;
                    v78 = as_f32((uint32_t)v_sitof32x4((uint128_t)v76));
                    *(float_u *)(v3 + 72) = v7 * v78;
                    *(float_u *)(v3 + 76) = v8 * v78;
                    *(float_u *)(v3 + 80) = v9 * v78;
                    v79 = v11 * v78;
                    *(float_u *)(v3 + 84) = v10 * v78;
                    *(float_u *)(v3 + 88) = v79;
                    v2 = v2 + 8;
                    *(float_u *)(v3 + 92) = v12 * v78;
                    v3 = v3 + 96;
                    v71 = v71 - 1;
                } while (v71 != 0);
                v4 = v4 + v70 * 0xfffffffffffffffc;
                v25 = (uint128_t)as_u32(v79);
            }
            if (v4 != 0) {
                do {
                    v80 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v2));
                    *(float_u *)v3 = v7 * v80;
                    *(float_u *)(v3 + 4) = v8 * v80;
                    *(float_u *)(v3 + 8) = v9 * v80;
                    v81 = v11 * v80;
                    *(float_u *)(v3 + 12) = v10 * v80;
                    *(float_u *)(v3 + 16) = v81;
                    *(float_u *)(v3 + 20) = v12 * v80;
                    v2 = v2 + 2;
                    v3 = v3 + 24;
                    v4 = v4 - 1;
                } while (v4 != 0);
                v25 = (uint128_t)as_u32(v81);
            }
        } else {
            do {
                v82 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v2));
                *(float_u *)v3 = v7 * v82 + *(float_u *)v3;
                v83 = v3 + 4;
                *(float_u *)v83 = v8 * v82 + *(float_u *)v83;
                v84 = v3 + 8;
                *(float_u *)v84 = v9 * v82 + *(float_u *)v84;
                v85 = v3 + 12;
                *(float_u *)v85 = v10 * v82 + *(float_u *)v85;
                v86 = v3 + 16;
                v87 = v11 * v82 + *(float_u *)v86;
                *(float_u *)v86 = v87;
                v88 = v3 + 20;
                *(float_u *)v88 = v12 * v82 + *(float_u *)v88;
                v2 = v2 + 2;
                v3 = v3 + 24;
                v4 = v4 - 1;
            } while (v4 != 0);
            v25 = (uint128_t)as_u32(v87);
        }
    }
    return v25;
}
