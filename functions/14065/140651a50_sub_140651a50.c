/* sub_140651a50 @ 0x140651a50
 * 2271 bytes, 58 blocks, 478 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140651a9c sub_14036c500
 *   0x140651faf sqrt (import)
 *   0x140652234 sqrt (import)
 * structure: 25 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * interface:
 *   signature: i32@rax sub_140651a50(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r9, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140651a50_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140651a50_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651a50_1) == 12, "");

struct s_140651a50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint8_t _pad_0x9c[756];
    uint64_t f0x390_64; /* pointer */
    uint32_t f0x398_32;
    uint8_t _pad_0x39c[60];
    union { uint32_t f0x3d8_32; float f0x3d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140651a50_0) == 988, "");

// 0x140651a50 sub_140651a50 (2271 bytes)
// likely: the result (heuristic)
int32_t sub_140651a50(struct s_140651a50_0 *a1, struct s_140651a50_1 *a2, float a3, void *a4, uint64_t a5)
{
    void *v1, *v4;
    uint32_t v2;
    float v3, v5, v8, v9, v10, v11, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v37, v40, v41, v42, v43, v44, v46, v47, v48,
        v49, v50, v51, v52, v53, v54, v56, v58, v59, v61, v62, v63, v64, v65, v66, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81;
    uint64_t v6, v7, v12;
    uint128_t v38, v39, v45, v55, v83;
    double v57, v60, v82;
    int32_t v84;
    uint32_t local_134;
    uint32_t local_130;
    uint8_t local_128[8];
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint32_t local_e0;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_2 = as_u32(a3);
    v1 = (void *)a5;
    *(uint32_u *)a4 = 0xffffffff;
    *(uint32_u *)v1 = 0xffffffff;
    sub_14036c500(&local_118, (void *)a1 + 156);
    v2 = a1->f0x398_32;
    if ((int32_t)(v2 - 1) < 1) {
        if (*(uint32_u *)a4 == -1 || *(uint32_u *)v1 == -1) {
            return 0;
        }
        return 1;
    }
    v3 = a1->f0x90_f32;
    v4 = (void *)a1->f0x390_64;
    v5 = a1->f0x94_f32;
    local_134 = as_u32(v3);
    local_130 = as_u32(v5);
    v6 = 0;
    v7 = 0;
    for (;;) {
        v8 = as_f32(local_108);
        v9 = as_f32(local_f8);
        v10 = as_f32(local_e8);
        v11 = as_f32(local_e4);
        v12 = v6 * 152 + (uint64_t)v4;
        v13 = *(float_u *)(v12 + 16);
        v14 = *(float_u *)(v12 + 20);
        v15 = *(float_u *)(v12 + 24);
        v16 = *(float_u *)(v12 + 172);
        v17 = *(float_u *)(v12 + 168);
        v18 = *(float_u *)(v12 + 176);
        v19 = v8 * v14 + as_f32(local_118) * v13 + v9 * v15 + v10 + v3;
        v20 = as_f32(local_104) * v14 + as_f32(local_114) * v13 + as_f32(local_f4) * v15 + v11;
        v21 = as_f32(local_118) * v17;
        v22 = as_f32(local_100) * v14 + as_f32(local_110) * v13 + as_f32(local_f0) * v15;
        shadow_0 = as_u32(v19);
        v23 = v20 + v5;
        v24 = as_f32(local_114) * v17;
        v25 = v22 + as_f32(local_e0);
        v26 = as_f32(local_f4) * v18;
        shadow_3 = as_u32(v23);
        v27 = v25 + a1->f0x98_f32;
        v28 = as_f32(local_104) * v16;
        *(float_u *)&a5 = v27;
        v29 = v8 * v16 + v21 + v9 * v18 + v10 + v3;
        v30 = v28 + v24 + v26 + v11 + v5;
        v31 = as_f32(local_100) * v16 + as_f32(local_110) * v17 + as_f32(local_f0) * v18 + as_f32(local_e0) + a1->f0x98_f32;
        if (v6 == 0) {
            v32 = v19 - v29;
            v33 = v23 - v30;
            v34 = v27 - v31;
            v35 = v33 * v33 + v32 * v32 + v34 * v34;
            if (f32_unordered(v35, 1.0f) || f32_lessgreater(v35, 1.0f)) {
                if (!(1e-8f > v35)) {
                    v36 = 1.0f / f32_sqrt(v35);
                    v33 = v36 * v33;
                    v34 = v36 * v34;
                    v32 = v36 * v32;
                } else {
                    v33 = 0.0f;
                    v34 = 0.0f;
                    v32 = 0.0f;
                }
            }
            v37 = a1->f0x3d8_f32;
            v23 = v33 * v37 + v23;
            v27 = v34 * v37 + v27;
            v19 = v37 * v32 + v19;
            shadow_3 = as_u32(v23);
            *(float_u *)&a5 = v27;
            shadow_0 = as_u32(v19);
        }
        if ((uint32_t)v7 != v2 - 2) {
            v38 = (uint128_t)as_u32(v29);
            v39 = (uint128_t)as_u32(v30);
        } else {
            v40 = v29 - v19;
            v41 = v30 - v23;
            v42 = v31 - v27;
            v43 = v41 * v41 + v40 * v40 + v42 * v42;
            if (f32_unordered(v43, 1.0f) || f32_lessgreater(v43, 1.0f)) {
                if (!(1e-8f > v43)) {
                    v44 = 1.0f / f32_sqrt(v43);
                    v45 = (uint128_t)as_u32(v41 * v44);
                    v40 = v40 * v44;
                    v42 = v42 * v44;
                } else {
                    v45 = 0;
                    v40 = 0.0f;
                    v42 = 0.0f;
                }
            } else {
                v45 = (uint128_t)as_u32(v41);
            }
            v46 = a1->f0x3d8_f32;
            v38 = (uint128_t)as_u32(v46 * v40 + v29);
            v39 = insert128(v45, as_u32(as_f32((uint32_t)v45) * v46 + v30), 0, 32);
            v31 = v42 * v46 + v31;
        }
        v47 = as_f32((uint32_t)v38) - v19;
        v48 = as_f32((uint32_t)v39) - v23;
        v49 = v31 - v27;
        v50 = v48 * v48 + v47 * v47 + v49 * v49;
        if (f32_unordered(v50, 1.0f) || f32_lessgreater(v50, 1.0f)) {
            if (!(1e-8f > v50)) {
                v51 = 1.0f / f32_sqrt(v50);
                v47 = v47 * v51;
                v48 = v48 * v51;
                v49 = v49 * v51;
                v52 = v48;
                v53 = v49;
                v54 = v47;
            } else {
                v48 = 0.0f;
                v47 = 0.0f;
                v49 = 0.0f;
                v52 = 0.0f;
                v53 = 0.0f;
                v54 = 0.0f;
            }
        } else {
            v55 = v_shuffle32x4(insert128(v38, as_u32(v47), 0, 32), insert128(v39, as_u32(v48), 0, 32), 0, 4, 1, 5);
            *(uint64_u *)local_128 = v55;
            v52 = as_f32((uint32_t)v_shuffle32x4(v55, v55, 1, 1, 5, 5));
            v53 = v49;
            v54 = *(float_u *)local_128;
        }
        v56 = as_f32((uint32_t)a5);
        v57 = (double)v50;
        v58 = (a2->f0x8_f32 - v56) * v49;
        v59 = (a2->f0x0_f32 - as_f32(shadow_0)) * v47 + (a2->f0x4_f32 - as_f32(shadow_3)) * v48 + v58;
        if (0.0 > v57) {
            v60 = as_f64((uint64_t)sqrt(v57, v58, v56) /* likely */);
            v56 = as_f32((uint32_t)a5);
        } else {
            v60 = as_f64((uint64_t)v_fsqrt64x2((uint128_t)as_u64(v57)));
        }
        v61 = v59 / (float)v60;
        if (!(0.0f > v61)) {
            v62 = f32_min_x86(v61, 1.0f);
            if (!(0.5f > v62)) goto L_b30;
        } else {
            v62 = 0.0f;
        }
        if ((*(uint32_u *)(v12 + 144) & 0x1000) == 0) {
        L_b30:
            if (!(v62 >= 0.5f) || (*(uint32_u *)(v12 + 296) & 0x1000) == 0) goto L_b48;
        }
        v63 = as_f32(shadow_0);
        v64 = v56 - a2->f0x8_f32;
        v65 = as_f32(shadow_3);
        v66 = v63 - a2->f0x0_f32;
        v67 = v65 - a2->f0x4_f32;
        v68 = v67 * v67 + v66 * v66 + v64 * v64;
        if (f32_unordered(v68, 1.0f) || f32_lessgreater(v68, 1.0f)) {
            if (!(1e-8f > v68)) {
                v69 = 1.0f / f32_sqrt(v68);
                v64 = v69 * v64;
                v67 = v69 * v67;
                v66 = v69 * v66;
            } else {
                v64 = 0.0f;
                v67 = 0.0f;
                v66 = 0.0f;
            }
        }
        if (as_f32(as_u32(v52) ^ 0x80000000) * v67 - v54 * v66 - v64 * v53 > 0.0f) {
            v70 = a2->f0x0_f32;
            v71 = a2->f0x4_f32;
            v72 = as_f32((uint32_t)v38) - v70;
            v73 = a2->f0x8_f32;
            v74 = as_f32((uint32_t)v39) - v71;
            v75 = v31 - v73;
            v76 = v74 * v74 + v72 * v72 + v75 * v75;
            if (f32_unordered(v76, 1.0f) || f32_lessgreater(v76, 1.0f)) {
                if (!(1e-8f > v76)) {
                    v77 = 1.0f / f32_sqrt(v76);
                    v74 = v77 * v74;
                    v72 = v77 * v72;
                    v75 = v77 * v75;
                } else {
                    v74 = 0.0f;
                    v72 = 0.0f;
                    v75 = 0.0f;
                }
            }
            if (v54 * v72 + v74 * v52 + v75 * v53 > 0.0f) {
                v78 = (v71 - v65) * v52 + (v70 - v63) * v54 + (v73 - as_f32((uint32_t)a5)) * v53;
                v79 = v52 * v78 + v65 - v71;
                v80 = v54 * v78 + v63 - v70;
                v81 = v53 * v78 + as_f32((uint32_t)a5) - v73;
                v82 = (double)(v79 * v79 + v80 * v80 + v81 * v81);
                if (0.0 > v82) {
                    v83 = sqrt(v82, v82, v78, v70) /* likely */;
                } else {
                    v83 = v_fsqrt64x2((uint128_t)as_u64(v82));
                }
                if (as_f32(shadow_2) >= (float)as_f64((uint64_t)v83)) {
                    *(uint32_u *)a4 = v7;
                    *(uint32_u *)v1 = v7 + 1;
                    break;
                }
            }
        }
    L_b48:
        v84 = (uint32_t)v7 + 1;
        if (v84 >= (int32_t)(a1->f0x398_32 - 1)) break;
        v6 = v6 + 1;
        v3 = as_f32(local_134);
        v5 = as_f32(local_130);
        v7 = (uint32_t)v84;
    }
    if (*(uint32_u *)a4 == -1 || *(uint32_u *)v1 == -1) {
        return 0;
    }
    return 1;
}
