/* sub_1410cd800 @ 0x1410cd800
 * 2100 bytes, 72 blocks, 504 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410cd938 __chkstk
 * structure: 33 ifs, 0 switches, 9 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 16 loads from read-only memory folded
 * interface:
 *   signature: void sub_1410cd800(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, gs_base}; writes {rax, xmm0}; preserves {ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410cd800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410cd800_32 * */
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_1410cd800_33 * */
    uint64_t f0x48_64; /* pointer */
    uint32_t f0x50_32;
    uint8_t _pad_0x54[8];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cd800_0) == 100, "");

struct s_1410cd800_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint16_t f0x10_16;
    uint16_t f0x12_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cd800_1) == 20, "");

struct s_1410cd800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cd800_32) == 16, "");

struct s_1410cd800_33 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cd800_33) == 16, "");

struct s_1410cd800_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[100];
    uint8_t f0x64_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cd800_34) == 101, "");

struct s_1410cd800_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410cd800_35) == 16, "");

// 0x1410cd800 sub_1410cd800 (2100 bytes)
// likely: that there is no result (heuristic)
void sub_1410cd800(struct s_1410cd800_0 *a1, struct s_1410cd800_1 *a2)
{
    struct s_1410cd800_32 *v1;
    uint16_t v2, v46;
    void *v3, *v11, *v12, *v24, *v25, *v26, *v33, *v40, *v48, *v58, *v63, *v69, *v71, *v75, *v79, *v81,
        *v82, *v87, *v88, *v92, *v94, *v112, *v114, *v116, *v118;
    float v4, v6, v16, v17, v35, v36, v37, v38, v41, v44, v45, v50, v51, v96, v97, v98, v99, v100, v101,
        v103;
    uint32_t v5, v7, v10, v13, v15, v18, v27, v28, v29, v32, v34, v39, v42, v43, v54, v55, v56, v57, v62,
        v65, v67, v68, v74, v76, v77, v80, v83, v84, v85, v90, v95, v102, v104, v107, v108;
    uint8_t v8, v22;
    uint64_t v9, v19, v20, v23, v30, v31, v49, v59, v60, v64, v66, v70, v72, v73, v78, v86, v89, v91,
        v93, v105, v106, v109, v110, v111, v113, v115, v117;
    struct s_1410cd800_33 *v14;
    struct s_1410cd800_34 *v21;
    int64_t v47, v52;
    uint128_t v53;
    bool v61;
    uint8_t local_168[32];
    uint32_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint8_t local_130[8];
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint64_t local_118;
    uint64_t local_110;
    uint8_t local_108[8];
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint16_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = (struct s_1410cd800_32 *)a1->f0x10_64;
    v2 = a2->f0x10_16;
    v3 = (void *)a2->f0x0_64;
    v4 = 0.05f / v1->f0xc_f32;
    v5 = a1->f0x30_32;
    local_118 = (uint64_t)&a1->f0x48_64;
    shadow_1 = v2;
    v6 = v1->f0x8_f32;
    v7 = a1->f0x60_32;
    v8 = a1->f0x28_32;
    *(uint64_u *)local_108 = v8;
    v9 = v8 * a1->f0x50_32;
    local_124 = v7;
    v10 = a1->f0x5c_32;
    v11 = (void *)a1->f0x48_64;
    local_128 = as_u32(v6);
    local_11c = as_u32(v4 - 0.05f);
    local_120 = v10;
    local_138 = (uint64_t)v3;
    v12 = v11 + (v9 << 2);
    v13 = a1->f0x38_32;
    shadow_3 = v13;
    local_110 = (uint64_t)v11 + ((uint64_t)(v13 * v8) << 2);
    shadow_2 = a2->f0x12_16;
    v14 = (struct s_1410cd800_33 *)a1->f0x40_64;
    v15 = v14->f0x0_32;
    v16 = v14->f0x4_f32;
    v17 = v14->f0x8_f32;
    v18 = v14->f0xc_32;
    v19 = (uint64_t)v8 << 2;
    v20 = v19 + 15;
    if (v20 <= v19) {
        v20 = 0xffffffffffffff0;
    }
    __chkstk();
    v21 = (struct s_1410cd800_34 *)shadow_0;
    v22 = v21->f0x64_8;
    v23 = (uint64_t)local_168 - (v20 & 0xfffffffffffffff0) + 32;
    local_140 = v23;
    if (v22 == 0) {
        v24 = (void *)a1 + 64;
        v25 = (void *)a1 + 72;
        v26 = (void *)a1 + 80;
    } else {
        v27 = shadow_3;
        v28 = shadow_2;
        local_118 = (uint64_t)&a1->f0x48_64;
        v29 = v27 >= v28 ? shadow_2 : v27;
        if (v5 == 0) {
            v24 = (void *)a1 + 64;
            v25 = (void *)a1 + 72;
            v26 = (void *)a1 + 80;
        } else {
            v30 = v5;
            do {
                if (v29 < 4) {
                    if (v29 == 0) goto continue_b24;
                    v31 = 0;
                    v32 = 0;
                } else {
                    v33 = v3 + 8;
                    v34 = 0;
                    do {
                        v35 = as_f32(*(uint32_u *)(v33 - 8) & 0x7fffffff);
                        if (v35 > v16) {
                            v16 = v35;
                            v18 = v29 - v34;
                        }
                        v36 = as_f32(*(uint32_u *)(v33 - 4) & 0x7fffffff);
                        if (v36 > v16) {
                            v16 = v36;
                            v18 = v29 - v34 - 1;
                        }
                        v37 = as_f32(*(uint32_u *)v33 & 0x7fffffff);
                        if (v37 > v16) {
                            v16 = v37;
                            v18 = v29 - v34 - 2;
                        }
                        v38 = as_f32(*(uint32_u *)(v33 + 4) & 0x7fffffff);
                        if (v38 > v16) {
                            v16 = v38;
                            v18 = v29 - v34 - 3;
                        }
                        v39 = v34 + 4;
                        v33 = v33 + 16;
                        v34 = v39;
                    } while (v34 < v29 - 3);
                    if (v39 >= v29) goto continue_b24;
                    v31 = (uint64_t)(((v29 - 4) >> 2) + 1) << 2;
                    v32 = v39;
                }
                v40 = v3 + (v31 << 2);
                do {
                    v41 = as_f32(*(uint32_u *)v40 & 0x7fffffff);
                    if (v41 > v16) {
                        v16 = v41;
                        v18 = v29 - v32;
                    }
                    v42 = v32 + 1;
                    v40 = v40 + 4;
                    v32 = v42;
                } while (v32 < v29);
            continue_b24:
                v3 = v3 + ((uint64_t)v2 << 2);
                v30 = v30 - 1;
            } while (v30 != 0);
            v21 = (struct s_1410cd800_34 *)shadow_0;
            v25 = (void *)v21 + 72;
            local_118 = (uint64_t)v25;
            v24 = (void *)v21 + 64;
            v26 = (void *)v21 + 80;
        }
        v23 = local_140;
        v21->f0x64_8 = 0;
    }
    local_148 = as_u32(v16);
    v43 = local_148;
    v44 = as_f32((v43 & 0x7fffff) + 0x3f800000);
    v45 = v44 + 1.0f;
    if (shadow_2 != 0) {
        v46 = shadow_1;
        v47 = (uint32_t)*(uint64_u *)local_108;
        local_100 = v47 << 2;
        v48 = (void *)local_110;
        local_f0 = v47;
        v49 = 0;
        v50 = f32_max_x86(23.162373f / (v45 * v45 * v45) * (v44 * v44 * v44 - 1.0f) + ((float)(int64_t)(uint64_t)(uint8_t)(v43 >> 23) - 127.0f) * 6.0206003f - v6, 0.0f);
        v51 = as_f32(v15);
        do {
            v52 = (uint64_t)v48 - (uint64_t)v12;
            v53 = (int128_t)(((uint128_t)(uint64_t)(v52 >> 63) << 64) | (uint64_t)(v52 >> 2)) / (int128_t)v47;
            if ((uint128_t)(int64_t)v53 != v53) __trap("de");
            v54 = shadow_2;
            v55 = v54 - (uint32_t)v49;
            v56 = (int64_t)(uint64_t)v55 >= (int64_t)v53 ? (uint32_t)v53 : v55;
            if (v56 == 0) {
                v57 = v54;
            } else {
                v58 = (void *)local_138;
                local_f8 = -v47 << 2;
                v59 = v56;
                v60 = 8 - (uint64_t)v12 + v23;
                do {
                    v59 = (uint32_t)v59 - 1;
                    *(uint64_u *)local_130 = v59;
                    v61 = v5 < 4;
                    if (v61) {
                        if (v5 == 0) {
                            v62 = 0;
                            v63 = v58;
                            goto L_b41;
                        }
                        v64 = 0;
                        v65 = 0;
                    } else {
                        v66 = (uint64_t)shadow_1 << 2;
                        v67 = ((v5 - 4) >> 2) + 1;
                        v68 = v67 << 2;
                        v69 = v12 + 4;
                        v70 = v67;
                        do {
                            v71 = v69 - 4;
                            v72 = v60 + (uint64_t)v69;
                            *(uint32_u *)(v72 - 12) = *(uint32_u *)v71;
                            v73 = v49 << 2;
                            v74 = *(uint32_u *)(v58 + v73);
                            v75 = v58 + v66;
                            v76 = *(uint32_u *)v69;
                            *(uint32_u *)v71 = v74;
                            *(uint32_u *)(v72 - 8) = v76;
                            v77 = *(uint32_u *)(v75 + v73);
                            v78 = v66 + (uint64_t)v75;
                            v79 = v69 + 4;
                            v80 = *(uint32_u *)v79;
                            v81 = (void *)(v78 + v66);
                            *(uint32_u *)v69 = v77;
                            *(uint32_u *)(v72 - 4) = v80;
                            v82 = v69 + 8;
                            v83 = *(uint32_u *)v82;
                            v69 = v69 + 16;
                            v84 = *(uint32_u *)(v78 + v73);
                            *(uint32_u *)v79 = v84;
                            *(uint32_u *)(v69 + v60 - 16) = v83;
                            v85 = *(uint32_u *)(v81 + v73);
                            v58 = v81 + v66;
                            *(uint32_u *)v82 = v85;
                            v17 = f32_max_x86(as_f32(v85 & 0x7fffffff), f32_max_x86(as_f32(v84 & 0x7fffffff), f32_max_x86(as_f32(v77 & 0x7fffffff), f32_max_x86(as_f32(v74 & 0x7fffffff), v17))));
                            v70 = v70 - 1;
                        } while (v70 != 0);
                        if (v68 >= v5) {
                            v62 = v68;
                            v63 = (void *)local_138;
                            v46 = shadow_1;
                            v59 = *(uint64_u *)local_130;
                            goto L_b41;
                        }
                        v64 = (uint64_t)v67 << 2;
                        v65 = v68;
                    }
                    v86 = (uint64_t)shadow_1 << 2;
                    v87 = v12 + (v64 << 2);
                    v88 = v58 + (v49 << 2);
                    v89 = v5 - v65;
                    do {
                        v58 = v58 + v86;
                        *(uint32_u *)(v87 + v60 - 8) = *(uint32_u *)v87;
                        v90 = *(uint32_u *)v88;
                        *(uint32_u *)v87 = v90;
                        v17 = f32_max_x86(as_f32(v90 & 0x7fffffff), v17);
                        v87 = v87 + 4;
                        v88 = v88 + v86;
                        v89 = v89 - 1;
                    } while (v89 != 0);
                    v62 = v5;
                    v63 = (void *)local_138;
                    v46 = shadow_1;
                    v59 = *(uint64_u *)local_130;
                L_b41:
                    v60 = v60 + local_f8;
                    v23 = local_140;
                    v91 = (uint64_t)v62 << 2;
                    v92 = v12 + v91;
                    v93 = v23 + v91;
                    *(uint32_u *)v93 = *(uint32_u *)v92;
                    v94 = v58 + ((uint64_t)(uint32_t)v49 << 2);
                    *(uint32_u *)v92 = *(uint32_u *)v94;
                    v12 = v12 + local_100;
                    *(uint32_u *)v94 = *(uint32_u *)v93;
                    if (v18 == 0 || v17 > v16) {
                        v18 = shadow_3;
                        local_148 = as_u32(v17);
                        v95 = local_148;
                        v96 = as_f32((v95 & 0x7fffff) + 0x3f800000);
                        v97 = v96 + 1.0f;
                        v50 = f32_max_x86(23.162373f / (v97 * v97 * v97) * (v96 * v96 * v96 - 1.0f) + ((float)(int64_t)(uint64_t)(uint8_t)(v95 >> 23) - 127.0f) * 6.0206003f - as_f32(local_128), 0.0f);
                        v16 = v17;
                        v17 = 0.0f;
                    } else {
                        v18 = v18 - 1;
                    }
                    if (!(v50 - v51 >= 0.0f)) {
                        v98 = as_f32(local_120);
                    } else {
                        v98 = as_f32(local_124);
                    }
                    v99 = (v51 - v50) * v98 + v50;
                    v51 = v99;
                    v100 = v99 * as_f32(local_11c);
                    if (!(v100 >= -37.0f) || v100 > 37.0f) {
                        v101 = 0.0f;
                    } else if (f32_lessgreater(v100, 0.0f)) {
                        v102 = f32_to_i64_trunc(v100 * 27866352.0f + 1065353200.0f);
                        *(uint32_u *)local_130 = v102 & 0xff800000;
                        local_148 = (v102 & 0x7fffff) + 0x3f800000;
                        v103 = as_f32(local_148);
                        v101 = ((v103 * 0.32518977f + 0.020805772f) * v103 + 0.65304345f) * *(float_u *)local_130;
                    } else {
                        v101 = 1.0f;
                    }
                    if (v61) {
                        if (v5 == 0) {
                            v58 = v63;
                            goto continue_b65;
                        }
                        v104 = 0;
                        v105 = 0;
                    } else {
                        v106 = (uint64_t)shadow_1 << 2;
                        v107 = ((v5 - 4) >> 2) + 1;
                        v108 = v107 << 2;
                        v109 = v23 + 8;
                        v110 = v107;
                        do {
                            v111 = v49 << 2;
                            *(float_u *)(v63 + v111) = v101 * *(float_u *)(v109 - 8);
                            v112 = v63 + v106;
                            v113 = v106 + (uint64_t)v112;
                            *(float_u *)(v112 + v111) = v101 * *(float_u *)(v109 - 4);
                            v114 = (void *)(v113 + v106);
                            *(float_u *)(v113 + v111) = v101 * *(float_u *)v109;
                            *(float_u *)(v114 + v111) = v101 * *(float_u *)(v109 + 4);
                            v63 = v114 + v106;
                            v109 = v109 + 16;
                            v110 = v110 - 1;
                        } while (v110 != 0);
                        v46 = shadow_1;
                        if (v108 >= v5) {
                            v23 = local_140;
                            v58 = (void *)local_138;
                            goto continue_b65;
                        }
                        v104 = v108;
                        v105 = (uint64_t)v107 << 2;
                    }
                    v23 = local_140;
                    v115 = v23 + (v105 << 2);
                    v116 = v63 + (v49 << 2);
                    v117 = v5 - v104;
                    do {
                        *(float_u *)v116 = v101 * *(float_u *)v115;
                        v115 = v115 + 4;
                        v116 = v116 + ((uint64_t)v46 << 2);
                        v117 = v117 - 1;
                    } while (v117 != 0);
                    v58 = (void *)local_138;
                continue_b65:
                    v49 = (uint32_t)v49 + 1;
                } while ((uint32_t)v59 != 0);
                v57 = shadow_2;
                v47 = local_f0;
            }
            v48 = (void *)local_110;
            if (v12 == v48) {
                v12 = *(ptr_u *)local_118;
                v48 = (void *)local_110;
            }
        } while ((uint32_t)v49 < v57);
        v118 = (void *)shadow_0;
        v24 = v118 + 64;
        v15 = as_u32(v51);
        v25 = v118 + 72;
        v26 = v118 + 80;
    }
    *(uint32_u *)*(uint64_u *)v24 = v15;
    *(float_u *)(*(uint64_u *)v24 + 4) = v16;
    *(float_u *)(*(uint64_u *)v24 + 8) = v17;
    *(uint32_u *)(*(uint64_u *)v24 + 12) = v18;
    *(uint32_u *)v26 = (uint32_t)(((uint64_t)v12 - *(uint64_u *)v25) >> 2) / *(uint32_u *)local_108;
    return;
}
