/* sub_141358630 @ 0x141358630
 * 1561 bytes, 49 blocks, 365 instructions; found by UnwindHint (High confidence); state ok
 * structure: 26 ifs, 1 switches, 4 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 6 loads from read-only memory folded
 * interface:
 *   signature: void sub_141358630(i64 a0@rcx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141358630_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141358630_32 * */
    uint64_t f0x18_64; /* struct s_141358630_33 * */
    uint8_t _pad_0x20[4];
    uint64_t f0x24_64;
    uint64_t f0x2c_64;
    uint8_t _pad_0x34[8];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141358630_0) == 68, "");

struct s_141358630_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[4];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[8];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[8];
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[8];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[12];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[24];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141358630_32) == 144, "");

struct s_141358630_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[8];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[4];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint8_t _pad_0x40[8];
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[8];
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t _pad_0x58[8];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[12];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[24];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141358630_33) == 144, "");

// 0x141358630 sub_141358630 (1561 bytes)
// likely: that there is no result (heuristic)
void sub_141358630(struct s_141358630_0 *a1)
{
    void *v1, *v3, *v49, *v50, *v84, *v85;
    uint64_t v2, v4, v6, v46, v47, v48, v51, v52, v53, v57, v58, v59, v60, v63, v64, v65, v66, v69, v70,
        v71, v72, v75, v76, v77, v80, v81, v82, v83, v86, v89, v90, v92, v93, v95, v96, v100, v104;
    uint32_t v5;
    struct s_141358630_33 *v7, *v9, *v13, *v20, *v28, *v38;
    struct s_141358630_32 *v8, *v11, *v17, *v24, *v34;
    float v10, v12, v14, v15, v16, v18, v19, v21, v22, v23, v25, v26, v27, v29, v30, v31, v32, v33, v35,
        v36, v37, v39, v40, v41, v42, v43, v44, v45, v54, v55, v61, v62, v67, v68, v73, v74, v78, v79,
        v87, v91, v94, v98, v99, v102, v103;
    bool v56, v88;
    uint128_t v97, v101;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_28;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;
    uint32_t local_18;
    uint32_t local_14;
    uint8_t local_8[8];

    v1 = (void *)a1->f0x0_64;
    v2 = a1->f0x40_32 != 0 ? 1 : a1->f0x2c_64;
    v3 = (void *)a1->f0x8_64;
    v4 = a1->f0x24_64;
    v5 = a1->f0x3c_32;
    v6 = v2 - 1;
    if (v6 <= 5) {
        switch (v6) {
        case 0:
            v7 = (struct s_141358630_33 *)a1->f0x18_64;
            local_48 = as_u32(*(float_u *)a1->f0x10_64 * 3.0517578e-5f);
            if (v7 != NULL) {
                local_28 = as_u32(v7->f0x0_f32 * 3.0517578e-5f);
            }
            break;
        case 1:
            v8 = (struct s_141358630_32 *)a1->f0x10_64;
            local_48 = as_u32(v8->f0x0_f32 * 3.0517578e-5f);
            v9 = (struct s_141358630_33 *)a1->f0x18_64;
            local_44 = as_u32(v8->f0xc_f32 * 3.0517578e-5f);
            if (v9 != NULL) {
                v10 = v9->f0xc_f32 * 3.0517578e-5f;
                local_28 = as_u32(v9->f0x0_f32 * 3.0517578e-5f);
                local_24 = as_u32(v10);
            }
            break;
        case 2:
            v11 = (struct s_141358630_32 *)a1->f0x10_64;
            v12 = v11->f0x20_f32 * 3.0517578e-5f;
            local_48 = as_u32(v11->f0x0_f32 * 3.0517578e-5f);
            v13 = (struct s_141358630_33 *)a1->f0x18_64;
            v14 = v11->f0x10_f32 * 3.0517578e-5f;
            local_40 = as_u32(v12);
            local_44 = as_u32(v14);
            if (v13 != NULL) {
                v15 = v13->f0x10_f32 * 3.0517578e-5f;
                local_28 = as_u32(v13->f0x0_f32 * 3.0517578e-5f);
                v16 = v13->f0x20_f32 * 3.0517578e-5f;
                local_24 = as_u32(v15);
                local_20 = as_u32(v16);
            }
            break;
        case 3:
            v17 = (struct s_141358630_32 *)a1->f0x10_64;
            v18 = v17->f0x28_f32 * 3.0517578e-5f;
            local_48 = as_u32(v17->f0x0_f32 * 3.0517578e-5f);
            v19 = v17->f0x14_f32 * 3.0517578e-5f;
            local_40 = as_u32(v18);
            local_44 = as_u32(v19);
            v20 = (struct s_141358630_33 *)a1->f0x18_64;
            local_3c = as_u32(v17->f0x3c_f32 * 3.0517578e-5f);
            if (v20 != NULL) {
                v21 = v20->f0x14_f32 * 3.0517578e-5f;
                local_28 = as_u32(v20->f0x0_f32 * 3.0517578e-5f);
                v22 = v20->f0x28_f32;
                local_24 = as_u32(v21);
                v23 = v20->f0x3c_f32 * 3.0517578e-5f;
                local_20 = as_u32(v22 * 3.0517578e-5f);
                local_1c = as_u32(v23);
            }
            break;
        case 4:
            v24 = (struct s_141358630_32 *)a1->f0x10_64;
            v25 = v24->f0x30_f32 * 3.0517578e-5f;
            local_48 = as_u32(v24->f0x0_f32 * 3.0517578e-5f);
            v26 = v24->f0x18_f32 * 3.0517578e-5f;
            local_40 = as_u32(v25);
            v27 = v24->f0x60_f32;
            local_44 = as_u32(v26);
            v28 = (struct s_141358630_33 *)a1->f0x18_64;
            local_3c = as_u32(v24->f0x48_f32 * 3.0517578e-5f);
            local_38 = as_u32(v27 * 3.0517578e-5f);
            if (v28 != NULL) {
                v29 = v28->f0x18_f32 * 3.0517578e-5f;
                local_28 = as_u32(v28->f0x0_f32 * 3.0517578e-5f);
                v30 = v28->f0x30_f32;
                local_24 = as_u32(v29);
                v31 = v28->f0x48_f32 * 3.0517578e-5f;
                local_20 = as_u32(v30 * 3.0517578e-5f);
                v32 = as_f32(v28->f0x60_32);
                local_1c = as_u32(v31);
                v33 = 3.0517578e-5f;
                local_18 = as_u32(v32 * v33);
            }
            break;
        case 5:
            v34 = (struct s_141358630_32 *)a1->f0x10_64;
            v35 = v34->f0x38_f32 * 3.0517578e-5f;
            local_48 = as_u32(v34->f0x0_f32 * 3.0517578e-5f);
            v36 = v34->f0x1c_f32 * 3.0517578e-5f;
            local_40 = as_u32(v35);
            v37 = v34->f0x70_f32;
            local_44 = as_u32(v36);
            local_3c = as_u32(v34->f0x54_f32 * 3.0517578e-5f);
            v38 = (struct s_141358630_33 *)a1->f0x18_64;
            v39 = v34->f0x8c_f32 * 3.0517578e-5f;
            local_38 = as_u32(v37 * 3.0517578e-5f);
            local_34 = as_u32(v39);
            if (v38 != NULL) {
                v40 = v38->f0x0_f32 * 3.0517578e-5f;
                local_24 = as_u32(v38->f0x1c_f32 * 3.0517578e-5f);
                v41 = v38->f0x54_f32 * 3.0517578e-5f;
                local_28 = as_u32(v40);
                v42 = v38->f0x38_f32;
                local_1c = as_u32(v41);
                v43 = v38->f0x8c_f32 * 3.0517578e-5f;
                local_20 = as_u32(v42 * 3.0517578e-5f);
                v44 = as_f32(v38->f0x70_32);
                local_14 = as_u32(v43);
                v45 = 3.0517578e-5f;
                local_18 = as_u32(v44 * v45);
            }
            break;
        default:
            __unreachable();
        }
    }
    if (a1->f0x18_64 != 0) {
        if (v4 < 4) {
            v46 = 0;
            v47 = 0;
        } else {
            v48 = ((v4 - 4) >> 2) + 1;
            v47 = 0;
            v49 = v1 + 4;
            v50 = v3 + 8;
            v51 = v48;
            do {
                v52 = (uint64_t)local_8 + (v47 << 2);
                v53 = v52 - 64;
                v54 = *(float_u *)v53;
                v55 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v49 - 4))) * v54;
                *(float_u *)v53 = v54 + *(float_u *)(v52 - 32);
                v56 = v5 == 0;
                if (!v56) {
                    v55 = v55 + *(float_u *)(v50 - 8);
                }
                v57 = v47 + 1;
                *(float_u *)(v50 - 8) = v55;
                v58 = v57 < v2 ? v57 : 0;
                v59 = (uint64_t)local_8 + (v58 << 2);
                v60 = v59 - 64;
                v61 = *(float_u *)v60;
                v62 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v49 - 2))) * v61;
                *(float_u *)v60 = v61 + *(float_u *)(v59 - 32);
                if (!v56) {
                    v62 = v62 + *(float_u *)(v50 - 4);
                }
                v63 = v58 + 1;
                *(float_u *)(v50 - 4) = v62;
                v64 = v63 < v2 ? v63 : 0;
                v65 = (uint64_t)local_8 + (v64 << 2);
                v66 = v65 - 64;
                v67 = *(float_u *)v66;
                v68 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v49)) * v67;
                *(float_u *)v66 = v67 + *(float_u *)(v65 - 32);
                if (!v56) {
                    v68 = v68 + *(float_u *)v50;
                }
                v69 = v64 + 1;
                *(float_u *)v50 = v68;
                v70 = v69 < v2 ? v69 : 0;
                v71 = (uint64_t)local_8 + (v70 << 2);
                v72 = v71 - 64;
                v73 = *(float_u *)v72;
                v74 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v49 + 2))) * v73;
                *(float_u *)v72 = v73 + *(float_u *)(v71 - 32);
                if (!v56) {
                    v74 = v74 + *(float_u *)(v50 + 4);
                }
                v75 = v70 + 1;
                *(float_u *)(v50 + 4) = v74;
                v47 = v75 < v2 ? v75 : 0;
                v49 = v49 + 8;
                v50 = v50 + 16;
                v51 = v51 - 1;
            } while (v51 != 0);
            v46 = v48 << 2;
        }
        while (v46 < v4) {
            v76 = (uint64_t)local_8 + (v47 << 2);
            v77 = v76 - 64;
            v78 = *(float_u *)v77;
            v79 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v1 + (v46 << 1)))) * v78;
            *(float_u *)v77 = v78 + *(float_u *)(v76 - 32);
            if (v5 != 0) {
                v79 = v79 + *(float_u *)(v3 + (v46 << 2));
            }
            v80 = v47 + 1;
            *(float_u *)(v3 + (v46 << 2)) = v79;
            v46 = v46 + 1;
            v47 = v80 < v2 ? v80 : 0;
        }
    } else {
        if (v4 < 4) {
            v81 = 0;
            v82 = 0;
        } else {
            v83 = ((v4 - 4) >> 2) + 1;
            v84 = v1 + 4;
            v82 = 0;
            v85 = v3 + 8;
            v86 = v83;
            do {
                v87 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v84 - 4))) * *(float_u *)(local_8 + (v82 << 2) - 64);
                v88 = v5 == 0;
                if (!v88) {
                    v87 = v87 + *(float_u *)(v85 - 8);
                }
                v89 = v82 + 1;
                *(float_u *)(v85 - 8) = v87;
                v90 = v89 < v2 ? v89 : 0;
                v91 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v84 - 2))) * *(float_u *)(local_8 + (v90 << 2) - 64);
                if (!v88) {
                    v91 = v91 + *(float_u *)(v85 - 4);
                }
                v92 = v90 + 1;
                *(float_u *)(v85 - 4) = v91;
                v93 = v92 < v2 ? v92 : 0;
                v94 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)v84)) * *(float_u *)(local_8 + (v93 << 2) - 64);
                if (!v88) {
                    v94 = v94 + *(float_u *)v85;
                }
                v95 = v93 + 1;
                *(float_u *)v85 = v94;
                v96 = v95 < v2 ? v95 : 0;
                v97 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v84 + 2));
                v98 = as_f32((uint32_t)v97) * *(float_u *)(local_8 + (v96 << 2) - 64);
                if (v88) {
                    v99 = v98;
                } else {
                    v99 = v98 + *(float_u *)(v85 + 4);
                }
                v100 = v96 + 1;
                *(float_u *)(v85 + 4) = v99;
                v82 = v100 < v2 ? v100 : 0;
                v84 = v84 + 8;
                v85 = v85 + 16;
                v86 = v86 - 1;
            } while (v86 != 0);
            v81 = v83 << 2;
        }
        if (v81 >= v4) {
            return;
        }
        do {
            v101 = v_sitof32x4((uint128_t)(uint32_t)*(int16_u *)(v1 + (v81 << 1)));
            v102 = as_f32((uint32_t)v101) * *(float_u *)(local_8 + (v82 << 2) - 64);
            if (v5 == 0) {
                v103 = v102;
            } else {
                v103 = v102 + *(float_u *)(v3 + (v81 << 2));
            }
            v104 = v82 + 1;
            *(float_u *)(v3 + (v81 << 2)) = v103;
            v81 = v81 + 1;
            v82 = v104 < v2 ? v104 : 0;
        } while (v81 < v4);
    }
    return;
}
