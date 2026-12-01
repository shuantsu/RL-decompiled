/* sub_1410cd010 @ 0x1410cd010
 * 2027 bytes, 73 blocks, 484 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410cd14a __chkstk
 * structure: 33 ifs, 0 switches, 9 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 16 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410cd010(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r10, r11, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410cd010_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410cd010_32 * */
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[15];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1410cd010_33 * */
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[8];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cd010_0) == 100, "");

struct s_1410cd010_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cd010_1) == 20, "");

struct s_1410cd010_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cd010_32) == 16, "");

struct s_1410cd010_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cd010_33) == 16, "");

struct s_1410cd010_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cd010_34) == 101, "");

struct s_1410cd010_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cd010_35) == 16, "");

// 0x1410cd010 sub_1410cd010 (2027 bytes)
// likely: that there is no result (heuristic)
void sub_1410cd010(struct s_1410cd010_0 *a1, struct s_1410cd010_1 *a2)
{
    struct s_1410cd010_32 *v1;
    uint8_t v2;
    uint16_t v3;
    void *v4, *v20, *v21, *v22, *v29, *v36, *v47, *v54, *v64, *v66, *v70, *v74, *v76, *v77, *v81, *v82,
        *v99, *v102, *v104, *v105, *v106, *v108;
    float v5, v6, v14, v15, v31, v32, v33, v34, v37, v41, v42, v48, v49, v86, v87, v88, v89, v90, v91,
        v93;
    uint64_t v7, v9, v10, v17, v18, v26, v27, v43, v44, v46, v56, v58, v59, v61, v65, v67, v68, v73, v83,
        v94, v96, v100, v101, v103, v107;
    uint32_t v8, v11, v13, v16, v23, v24, v25, v28, v30, v35, v38, v39, v40, v45, v50, v53, v55, v60,
        v62, v63, v69, v71, v72, v75, v78, v79, v80, v84, v85, v92, v95, v97, v98;
    struct s_1410cd010_33 *v12;
    struct s_1410cd010_34 *v19;
    int64_t v51;
    uint128_t v52;
    bool v57;
    uint8_t local_168[32];
    uint32_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint16_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = (struct s_1410cd010_32 *)a1->f0x10_64;
    v2 = a1->f0x28_8;
    v3 = a2->f0x10_16;
    v4 = (void *)a2->f0x0_64;
    v5 = 0.05f / v1->f0xc_f32;
    local_110 = (uint64_t)&a1->f0x48_64;
    v6 = v1->f0x8_f32;
    v7 = v2 * a1->f0x50_32;
    local_12c = a1->f0x60_32;
    v8 = a1->f0x5c_32;
    v9 = a1->f0x48_64;
    local_130 = as_u32(v6);
    local_124 = as_u32(v5 - 0.05f);
    local_128 = v8;
    v10 = v9 + (v7 << 2);
    shadow_1 = v3;
    v11 = a1->f0x38_32;
    shadow_3 = v11;
    local_140 = v10;
    local_138 = (uint64_t)v4;
    local_108 = v9 + ((uint64_t)(v11 * v2) << 2);
    shadow_2 = a2->f0x12_16;
    v12 = (struct s_1410cd010_33 *)a1->f0x40_64;
    v13 = v12->f0x0_32;
    v14 = v12->f0x4_f32;
    v15 = v12->f0x8_f32;
    v16 = v12->f0xc_32;
    v17 = (uint64_t)v2 << 2;
    v18 = v17 + 15;
    if (v18 <= v17) {
        v18 = 0xffffffffffffff0;
    }
    __chkstk();
    local_118 = (uint64_t)local_168 - (v18 & 0xfffffffffffffff0) + 32;
    v19 = (struct s_1410cd010_34 *)shadow_0;
    if (v19->f0x64_8 == 0) {
        v20 = (void *)a1 + 64;
        v21 = (void *)a1 + 72;
        v22 = (void *)a1 + 80;
    } else {
        v23 = shadow_3;
        v24 = shadow_2;
        local_110 = (uint64_t)&a1->f0x48_64;
        v25 = v23 >= v24 ? shadow_2 : v23;
        if (v2 == 0) {
            v20 = (void *)a1 + 64;
            v21 = (void *)a1 + 72;
            v22 = (void *)a1 + 80;
        } else {
            v26 = v2;
            do {
                if (v25 < 4) {
                    if (v25 == 0) goto continue_b24;
                    v27 = 0;
                    v28 = 0;
                } else {
                    v29 = v4 + 8;
                    v30 = 0;
                    do {
                        v31 = as_f32(*(uint32_u *)(v29 - 8) & 0x7fffffff);
                        if (v31 > v14) {
                            v14 = v31;
                            v16 = v25 - v30;
                        }
                        v32 = as_f32(*(uint32_u *)(v29 - 4) & 0x7fffffff);
                        if (v32 > v14) {
                            v14 = v32;
                            v16 = v25 - v30 - 1;
                        }
                        v33 = as_f32(*(uint32_u *)v29 & 0x7fffffff);
                        if (v33 > v14) {
                            v14 = v33;
                            v16 = v25 - v30 - 2;
                        }
                        v34 = as_f32(*(uint32_u *)(v29 + 4) & 0x7fffffff);
                        if (v34 > v14) {
                            v14 = v34;
                            v16 = v25 - v30 - 3;
                        }
                        v35 = v30 + 4;
                        v29 = v29 + 16;
                        v30 = v35;
                    } while (v30 < v25 - 3);
                    if (v35 >= v25) goto continue_b24;
                    v27 = (uint64_t)(((v25 - 4) >> 2) + 1) << 2;
                    v28 = v35;
                }
                v36 = v4 + (v27 << 2);
                do {
                    v37 = as_f32(*(uint32_u *)v36 & 0x7fffffff);
                    if (v37 > v14) {
                        v14 = v37;
                        v16 = v25 - v28;
                    }
                    v38 = v28 + 1;
                    v36 = v36 + 4;
                    v28 = v38;
                } while (v28 < v25);
            continue_b24:
                v4 = v4 + ((uint64_t)v3 << 2);
                v26 = v26 - 1;
            } while (v26 != 0);
            v19 = (struct s_1410cd010_34 *)shadow_0;
            v21 = (void *)v19 + 72;
            local_110 = (uint64_t)v21;
            v20 = (void *)v19 + 64;
            v22 = (void *)v19 + 80;
        }
        v4 = (void *)local_138;
        v19->f0x64_8 = 0;
    }
    v39 = shadow_2;
    local_148 = as_u32(v14);
    v40 = local_148;
    v41 = as_f32((v40 & 0x7fffff) + 0x3f800000);
    v42 = v41 + 1.0f;
    if (v39 != 0) {
        v43 = local_140;
        v44 = shadow_1;
        local_100 = v17;
        v45 = v39;
        v46 = 0;
        v47 = (void *)local_108;
        v48 = f32_max_x86(23.162373f / (v42 * v42 * v42) * (v41 * v41 * v41 - 1.0f) + ((float)(int64_t)(uint64_t)(uint8_t)(v40 >> 23) - 127.0f) * 6.0206003f - v6, 0.0f);
        v49 = as_f32(v13);
        do {
            v50 = v45 - (uint32_t)v46;
            v51 = (uint64_t)v47 - v43;
            v52 = (int128_t)(((uint128_t)(uint64_t)(v51 >> 63) << 64) | (uint64_t)(v51 >> 2)) / (int128_t)(uint128_t)v2;
            if ((uint128_t)(int64_t)v52 != v52) __trap("de");
            v53 = (int64_t)(uint64_t)v50 >= (int64_t)v52 ? (uint32_t)v52 : v50;
            if (v53 != 0) {
                v54 = (void *)local_118;
                local_f8 = -(uint64_t)v2 << 2;
                v55 = v53;
                v56 = (uint64_t)v54 + 8 - v43;
                do {
                    v57 = v2 < 4;
                    if (v57) {
                        if (v2 == 0) {
                            v58 = shadow_1;
                            goto L_b37;
                        }
                        v59 = 0;
                        v60 = 0;
                    } else {
                        v61 = (uint64_t)(uint16_t)v44 << 2;
                        v62 = ((uint32_t)((uint64_t)v2 - 4) >> 2) + 1;
                        v63 = v62 << 2;
                        v64 = (void *)(v43 + 4);
                        v65 = v62;
                        do {
                            v66 = v64 - 4;
                            v67 = v56 + (uint64_t)v64;
                            *(uint32_u *)(v67 - 12) = *(uint32_u *)v66;
                            v68 = v46 << 2;
                            v69 = *(uint32_u *)(v4 + v68);
                            v70 = v4 + v61;
                            v71 = *(uint32_u *)v64;
                            *(uint32_u *)v66 = v69;
                            *(uint32_u *)(v67 - 8) = v71;
                            v72 = *(uint32_u *)(v70 + v68);
                            v73 = v61 + (uint64_t)v70;
                            v74 = v64 + 4;
                            v75 = *(uint32_u *)v74;
                            v76 = (void *)(v73 + v61);
                            *(uint32_u *)v64 = v72;
                            *(uint32_u *)(v67 - 4) = v75;
                            v77 = v64 + 8;
                            v78 = *(uint32_u *)v77;
                            v64 = v64 + 16;
                            v79 = *(uint32_u *)(v73 + v68);
                            *(uint32_u *)v74 = v79;
                            *(uint32_u *)(v64 + v56 - 16) = v78;
                            v80 = *(uint32_u *)(v76 + v68);
                            v4 = v76 + v61;
                            *(uint32_u *)v77 = v80;
                            v15 = f32_max_x86(as_f32(v80 & 0x7fffffff), f32_max_x86(as_f32(v79 & 0x7fffffff), f32_max_x86(as_f32(v72 & 0x7fffffff), f32_max_x86(as_f32(v69 & 0x7fffffff), v15))));
                            v65 = v65 - 1;
                        } while (v65 != 0);
                        v43 = local_140;
                        if (v63 >= v2) {
                            v54 = (void *)local_118;
                            v58 = shadow_1;
                            goto L_b37;
                        }
                        v59 = (uint64_t)v62 << 2;
                        v60 = v63;
                    }
                    v58 = shadow_1;
                    v81 = (void *)(v43 + (v59 << 2));
                    v82 = v4 + (v46 << 2);
                    v83 = v2 - v60;
                    do {
                        *(uint32_u *)(v81 + v56 - 8) = *(uint32_u *)v81;
                        v84 = *(uint32_u *)v82;
                        *(uint32_u *)v81 = v84;
                        v15 = f32_max_x86(as_f32(v84 & 0x7fffffff), v15);
                        v81 = v81 + 4;
                        v82 = v82 + (v58 << 2);
                        v83 = v83 - 1;
                    } while (v83 != 0);
                    v54 = (void *)local_118;
                L_b37:
                    v56 = v56 + local_f8;
                    local_140 = v43 + local_100;
                    if (v16 == 0 || v15 > v14) {
                        v16 = shadow_3;
                        local_148 = as_u32(v15);
                        v85 = local_148;
                        v86 = as_f32((v85 & 0x7fffff) + 0x3f800000);
                        v87 = v86 + 1.0f;
                        v48 = f32_max_x86(23.162373f / (v87 * v87 * v87) * (v86 * v86 * v86 - 1.0f) + ((float)(int64_t)(uint64_t)(uint8_t)(v85 >> 23) - 127.0f) * 6.0206003f - as_f32(local_130), 0.0f);
                        v14 = v15;
                        v15 = 0.0f;
                    } else {
                        v16 = v16 - 1;
                    }
                    if (!(v48 - v49 >= 0.0f)) {
                        v88 = as_f32(local_128);
                    } else {
                        v88 = as_f32(local_12c);
                    }
                    v89 = (v49 - v48) * v88 + v48;
                    v49 = v89;
                    v90 = v89 * as_f32(local_124);
                    if (!(v90 >= -37.0f) || v90 > 37.0f) {
                        v91 = 0.0f;
                    } else if (f32_lessgreater(v90, 0.0f)) {
                        v92 = f32_to_i64_trunc(v90 * 27866352.0f + 1065353200.0f);
                        local_120 = v92 & 0xff800000;
                        local_148 = (v92 & 0x7fffff) + 0x3f800000;
                        v93 = as_f32(local_148);
                        v91 = ((v93 * 0.32518977f + 0.020805772f) * v93 + 0.65304345f) * as_f32(local_120);
                    } else {
                        v91 = 1.0f;
                    }
                    v4 = (void *)local_138;
                    if (v57) {
                        if (v2 == 0) {
                            v44 = shadow_1;
                            goto continue_b61;
                        }
                        v94 = 0;
                        v95 = 0;
                    } else {
                        v96 = (uint64_t)(uint16_t)v58 << 2;
                        v97 = ((uint32_t)((uint64_t)v2 - 4) >> 2) + 1;
                        v98 = v97 << 2;
                        v99 = v54 + 8;
                        v100 = v97;
                        do {
                            v101 = v46 << 2;
                            *(float_u *)(v4 + v101) = v91 * *(float_u *)(v99 - 8);
                            v102 = v4 + v96;
                            v103 = v96 + (uint64_t)v102;
                            *(float_u *)(v102 + v101) = v91 * *(float_u *)(v99 - 4);
                            v104 = (void *)(v103 + v96);
                            *(float_u *)(v103 + v101) = v91 * *(float_u *)v99;
                            *(float_u *)(v104 + v101) = v91 * *(float_u *)(v99 + 4);
                            v4 = v104 + v96;
                            v99 = v99 + 16;
                            v100 = v100 - 1;
                        } while (v100 != 0);
                        if (v98 >= v2) {
                            v4 = (void *)local_138;
                            v44 = shadow_1;
                            goto continue_b61;
                        }
                        v94 = (uint64_t)v97 << 2;
                        v95 = v98;
                    }
                    v44 = shadow_1;
                    v105 = v54 + (v94 << 2);
                    v106 = v4 + (v46 << 2);
                    v107 = v2 - v95;
                    do {
                        *(float_u *)v106 = v91 * *(float_u *)v105;
                        v105 = v105 + 4;
                        v106 = v106 + (v44 << 2);
                        v107 = v107 - 1;
                    } while (v107 != 0);
                    v4 = (void *)local_138;
                continue_b61:
                    v43 = local_140;
                    v46 = (uint32_t)v46 + 1;
                    v55 = v55 - 1;
                } while (v55 != 0);
                v45 = shadow_2;
            }
            v47 = (void *)local_108;
            if (v43 == (uint64_t)v47) {
                v43 = *(uint64_u *)local_110;
                v47 = (void *)local_108;
                local_140 = v43;
            }
        } while ((uint32_t)v46 < v45);
        v108 = (void *)shadow_0;
        v20 = v108 + 64;
        v13 = as_u32(v49);
        v10 = local_140;
        v21 = v108 + 72;
        v22 = v108 + 80;
    }
    *(uint32_u *)*(uint64_u *)v20 = v13;
    *(float_u *)(*(uint64_u *)v20 + 4) = v14;
    *(float_u *)(*(uint64_u *)v20 + 8) = v15;
    *(uint32_u *)(*(uint64_u *)v20 + 12) = v16;
    *(uint32_u *)v22 = (uint32_t)((v10 - *(uint64_u *)v21) >> 2) / v2;
    return;
}
