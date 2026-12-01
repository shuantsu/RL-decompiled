/* sub_14197b790 @ 0x14197b790
 * 1760 bytes, 23 blocks, 359 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14197bb4e sub_14197cf00
 * structure: 10 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * interface:
 *   signature: f32@xmm0 sub_14197b790(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14197b790_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14197b790_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_14197b790_32 * */
    uint64_t f0x10_64; /* struct s_14197b790_34 * */
    uint64_t f0x18_64;
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197b790_0) == 40, "");

struct s_14197b790_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197b790_1) == 25, "");

struct s_14197b790_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[16];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197b790_32) == 48, "");

struct s_14197b790_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197b790_33) == 4, "");

struct s_14197b790_34 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[16];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197b790_34) == 48, "");

struct s_14197b790_35 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[12];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint16_t f0x2c_16;
    uint16_t f0x2e_16;
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14197b790_35) == 64, "");

// 0x14197b790 sub_14197b790 (1760 bytes)
// likely: the result (heuristic)
__regs_t sub_14197b790(struct s_14197b790_0 *a1, struct s_14197b790_1 *a2)
{
    struct s_14197b790_32 *v1, *v79, *v81;
    struct s_14197b790_33 *v2;
    float v3, v4, v5, v6, v7, v9, v10, v11, v12, v13, v14, v15, v16, v17, v20, v21, v22, v23, v25, v26,
        v27, v29, v30, v32, v34, v35, v37, v38, v39, v41, v42, v43, v44, v45, v46, v47, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v60, v61, v63, v64, v65, v66, v67, v68, v69, v71, v72, v73, v74,
        v76, v77, v78;
    struct s_14197b790_34 *v8, *v80, *v82;
    uint64_t v18, v57;
    uint128_t v19, v75;
    void *v24, *v28, *v31, *v33, *v36, *v59, *v62;
    uint8_t v40, v70;
    struct s_14197b790_35 *v58;

    v1 = (struct s_14197b790_32 *)a1->f0x8_64;
    v2 = (void *)a1 + 56;
    v3 = v1->f0x2c_f32;
    v4 = v1->f0x14_f32;
    v5 = v1->f0x18_f32;
    v6 = v1->f0x0_f32;
    v7 = v1->f0x4_f32;
    v8 = (struct s_14197b790_34 *)a1->f0x10_64;
    v9 = v1->f0x8_f32;
    v10 = v8->f0x10_f32;
    v11 = v8->f0x14_f32;
    v12 = v8->f0x18_f32;
    v13 = v8->f0x0_f32;
    v14 = v8->f0x4_f32;
    v15 = v8->f0x8_f32;
    v16 = v1->f0x10_f32;
    v17 = v8->f0x2c_f32;
    if (a1->f0x18_64 != a2->f0x0_64) {
        a2->f0x8_32 = 0;
        a2->f0x0_64 = a1->f0x18_64;
    }
    v18 = (uint64_t)a1->f0x2_8 * 104 + (uint64_t)v2;
    if ((uint64_t)v2 >= v18) {
        v19 = (uint128_t)as_u32(v17);
        v20 = v10;
        v21 = v12;
        v22 = v4;
        v23 = v11;
    } else {
        v24 = (void *)a1 + 80;
        v25 = v5;
        v26 = v4;
        v27 = v11;
        for (;;) {
            v28 = v24 - 20;
            v29 = *(float_u *)v28;
            v30 = v2->f0x0_f32;
            v31 = v24 - 16;
            v32 = *(float_u *)v31;
            v33 = v24 + 4;
            v34 = *(float_u *)v33;
            v35 = (*(float_u *)(v24 + 36) - (v4 * *(float_u *)(v24 - 4) + v16 * *(float_u *)(v24 - 8) + v5 * *(float_u *)v24 + (v30 * v6 + v29 * v7 + v32 * v9) - (v11 * *(float_u *)(v24 + 12) + v10 * *(float_u *)(v24 + 8) + v12 * *(float_u *)(v24 + 16) + (v30 * v13 + v29 * v14 + v32 * v15)))) * *(float_u *)(v24 + 52);
            v36 = v24 + 20;
            v37 = v35 - *(float_u *)(v24 - 12);
            *(float_u *)v36 = v35 + *(float_u *)v36;
            v38 = v34 + v37;
            if (v38 >= 0.0f) {
                *(float_u *)v33 = v38;
            } else {
                *(uint32_u *)v33 = 0;
                v37 = as_f32(as_u32(v34) ^ 0x80000000);
            }
            v39 = v2->f0x0_f32;
            v2 = (void *)v2 + 104;
            v40 = a1->f0x1_8;
            v41 = *(float_u *)v31;
            v42 = *(float_u *)v28;
            v43 = as_f32((uint32_t)v_sitof32x4((uint128_t)((v40 >> 4) & 1))) * v37;
            v44 = v43 * v3;
            v9 = v9 + v41 * v44;
            v6 = v6 + v39 * v44;
            v7 = v7 + v42 * v44;
            v4 = v26 + v43 * *(float_u *)(v24 + 28);
            v16 = v16 + v43 * *(float_u *)(v24 + 24);
            v5 = v25 + v43 * *(float_u *)(v24 + 32);
            v45 = as_f32((uint32_t)v_sitof32x4((uint128_t)((v40 >> 5) & 1))) * v37;
            v46 = v45 * v17;
            v13 = v13 - v39 * v46;
            v14 = v14 - v42 * v46;
            v15 = v15 - v41 * v46;
            v11 = v27 - v45 * *(float_u *)(v24 + 44);
            v47 = *(float_u *)v33 + a2->f0x8_f32;
            v10 = v10 - v45 * *(float_u *)(v24 + 40);
            v12 = v12 - v45 * *(float_u *)(v24 + 48);
            a2->f0x8_f32 = v47;
            if ((uint64_t)v2 >= v18) {
                v19 = (uint128_t)as_u32(v47);
                v20 = v10;
                v21 = v12;
                v22 = v4;
                v23 = v11;
                break;
            }
            v24 = v24 + 104;
            v25 = v5;
            v26 = v4;
            v27 = v11;
        }
    }
    if (a2->f0x18_8 == 0) {
        v2 = (void *)v2 + (uint64_t)a1->f0x3_8 * 88;
        v48 = v6;
        v49 = v7;
        v50 = v9;
        v51 = v13;
        v52 = v14;
        v53 = v15;
        v54 = v16;
    } else if (!f32_lessgreater(0.0f, a2->f0x8_f32)) {
        v19 = 0;
        v2 = (void *)v2 + (uint64_t)a1->f0x3_8 * 88;
        v48 = v6;
        v49 = v7;
        v50 = v9;
        v51 = v13;
        v52 = v14;
        v53 = v15;
        v54 = v16;
    } else {
        a2->f0x0_64 = 0;
        v55 = a1->f0x24_f32;
        v56 = a1->f0x20_f32;
        v57 = (uint64_t)a1->f0x3_8 * 88 + (uint64_t)v2;
        if ((uint64_t)v2 >= v57) {
            v48 = v6;
            v49 = v7;
            v50 = v9;
            v51 = v13;
            v52 = v14;
            v53 = v15;
            v54 = v16;
            v19 = (uint128_t)as_u32(v56);
        } else {
            v58 = (void *)v2 + 24;
            do {
                if (v58->f0x2c_16 == 0) {
                    sub_14197cf00(a1, v2);
                }
                v59 = (void *)v58 - 20;
                v60 = *(float_u *)v59;
                v61 = v2->f0x0_f32;
                v62 = (void *)v58 - 16;
                v63 = *(float_u *)v62;
                v64 = v58->f0x4_f32;
                v65 = a2->f0x8_f32;
                v66 = as_f32(as_u32((v22 * *(float_u *)((void *)v58 - 4) + v16 * *(float_u *)((void *)v58 - 8) + v5 * v58->f0x0_f32 + (v61 * v6 + v60 * v7 + v63 * v9) - (v23 * v58->f0xc_f32 + v10 * v58->f0x8_f32 + v21 * v58->f0x10_f32 + (v61 * v13 + v60 * v14 + v63 * v15)) + *(float_u *)((void *)v58 - 12)) * v58->f0x3c_f32) ^ 0x80000000);
                v67 = v64 + v66;
                v68 = as_f32(as_u32(v67) & 0x7fffffff);
                if (v68 > v65 * v56) {
                    v58->f0x2e_16 = 1;
                    v67 = v67 * (v65 * v55 / v68);
                    v66 = v67 - v64;
                }
                v58->f0x4_f32 = v67;
                v69 = v2->f0x0_f32;
                v2 = (void *)v2 + 88;
                v70 = a1->f0x1_8;
                v71 = *(float_u *)v62;
                v72 = *(float_u *)v59;
                v73 = as_f32((uint32_t)v_sitof32x4((uint128_t)((v70 >> 4) & 1))) * v66;
                v74 = v73 * v3;
                v50 = v9 + v71 * v74;
                v48 = v6 + v69 * v74;
                v49 = v7 + v72 * v74;
                v22 = v22 + v73 * v58->f0x24_f32;
                v54 = v16 + v73 * v58->f0x20_f32;
                v5 = v5 + v73 * v58->f0x28_f32;
                v75 = v_sitof32x4((uint128_t)((v70 >> 5) & 1));
                v76 = as_f32((uint32_t)v75) * v66;
                v77 = v76 * v17;
                v78 = v76 * v58->f0x34_f32;
                v51 = v13 - v69 * v77;
                v52 = v14 - v72 * v77;
                v53 = v15 - v71 * v77;
                v10 = v20 - v76 * v58->f0x30_f32;
                v23 = v23 - v78;
                v21 = v21 - v76 * v58->f0x38_f32;
                v58 = (void *)v58 + 88;
                v16 = v54;
                v6 = v48;
                v13 = v51;
                v14 = v52;
                v7 = v49;
                v9 = v50;
                v15 = v53;
                v20 = v10;
            } while ((uint64_t)v2 < v57);
            v4 = v22;
            v11 = v23;
            v12 = v21;
            v19 = insert128(v75, as_u32(v78), 0, 32);
        }
    }
    v79 = (struct s_14197b790_32 *)a1->f0x8_64;
    v79->f0x0_f32 = v48;
    v79->f0x4_f32 = v49;
    v79->f0x8_f32 = v50;
    v80 = (struct s_14197b790_34 *)a1->f0x10_64;
    v80->f0x0_f32 = v51;
    v80->f0x4_f32 = v52;
    v80->f0x8_f32 = v53;
    v81 = (struct s_14197b790_32 *)a1->f0x8_64;
    v81->f0x10_f32 = v54;
    v81->f0x14_f32 = v4;
    v81->f0x18_f32 = v5;
    v82 = (struct s_14197b790_34 *)a1->f0x10_64;
    v82->f0x10_f32 = v10;
    v82->f0x14_f32 = v11;
    v82->f0x18_f32 = v12;
    return __regs(/*rax*/ (uint32_t)((uint64_t)v2 - (uint64_t)a1), /*xmm0*/ v19);
}
