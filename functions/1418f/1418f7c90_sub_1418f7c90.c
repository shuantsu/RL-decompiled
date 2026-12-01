/* sub_1418f7c90 @ 0x1418f7c90
 * 2452 bytes, 70 blocks, 529 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f7fe9 sub_141771df0
 *   0x1418f7ffd sub_141771df0
 *   0x1418f8011 sub_141779e20
 *   0x1418f801f sub_14178c850
 *   0x1418f83f1 sub_141771df0
 *   0x1418f856a sub_14177bcf0
 * structure: 37 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418f7c90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418f7a80_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1418f7c90_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[12];
            uint64_t f0x18_64; /* struct s_1418f7c90_32 * */
            uint64_t f0x20_64; /* struct s_1418f7c90_34 * */
            uint8_t _pad_0x28[24];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            uint8_t _pad_0x60[24];
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            union { uint32_t f0x80_32; float f0x80_f32; };
            union { uint32_t f0x84_32; float f0x84_f32; };
            union { uint32_t f0x88_32; float f0x88_f32; };
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint64_t f0x78_64;
            uint8_t _pad1_0x80[4];
            uint64_t f0x84_64;
            uint8_t _pad1_0x8c[4];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f7c90_0) == 156, "");

struct s_1418f7c90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f7c90_32) == 40, "");

struct s_1418f7c90_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f7c90_33) == 12, "");

struct s_1418f7c90_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f7c90_34) == 16, "");

// 0x1418f7c90 sub_1418f7c90 (2452 bytes)
// likely: that there is no result (heuristic)
void sub_1418f7c90(struct s_1418f7c90_0 *a1, void *a2, uint64_t a3)
{
    float v1, v4, v6, v18, v19, v20, v21, v22, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v36, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v48, v49, v50, v51, v52, v54, v55,
        v56, v57, v59, v60, v61, v62, v63, v64, v66, v67, v68, v69, v70, v72, v73, v74, v75, v77, v78,
        v79, v80, v81, v82, v83, v85, v86, v87, v88, v89, v90, v91, v93, v94, v95, v96, v97, v98, v99;
    uint32_t v2, v3, v5, v7, v47, v53, v58, v65, v71, v76, v84, v92, v101;
    void *v8, *v11, *v14, *v16, *v17;
    int32_t v9;
    struct s_1418f7c90_32 *v10;
    uint64_t v12, v13, v15;
    struct s_1418f7c90_33 *v35;
    struct s_1418f7c90_34 *v100;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_108;
    uint32_t local_104;
    uint32_t local_100;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_e8[16];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    if ((uint64_t)a2 >= a3) {
        return;
    }
    do {
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v1 = *(float_u *)(a2 + 12) + a1->f0x54_f32;
        shadow_1 = as_u32(a1->f0x48_f32 - *(float_u *)a2);
        v2 = shadow_1 & 0x7fffffff;
        shadow_2 = as_u32(v1);
        if (v2 > shadow_2) {
            v3 = 0;
        } else {
            v4 = *(float_u *)(a2 + 16) + a1->f0x58_f32;
            shadow_1 = as_u32(a1->f0x4c_f32 - *(float_u *)(a2 + 4));
            v5 = shadow_1 & 0x7fffffff;
            shadow_2 = as_u32(v4);
            if (v5 > shadow_2) {
                v3 = 0;
            } else {
                v6 = *(float_u *)(a2 + 20) + a1->f0x5c_f32;
                shadow_1 = as_u32(a1->f0x50_f32 - *(float_u *)(a2 + 8));
                v7 = shadow_1 & 0x7fffffff;
                shadow_2 = as_u32(v6);
                v3 = v7 <= shadow_2;
            }
        }
        v8 = a2 + 24;
        v9 = *(uint32_u *)v8;
        if (v9 <= -1) {
            if (v3 == 0) goto L_b64;
            v10 = (struct s_1418f7c90_32 *)a1->f0x18_64;
            v11 = (void *)v10->f0x20_64;
            v12 = v10->f0x18_64 + (uint64_t)((uint32_t)v9 & 0x3fffffff) * 12;
            v13 = *(uint32_u *)(v12 + 4);
            v14 = v11 + (uint64_t)*(uint32_u *)v12 * 12;
            v15 = *(uint32_u *)(v12 + 8);
            a1->f0x78_64 = *(uint64_u *)v14;
            a1->f0x80_32 = *(uint32_u *)(v14 + 8);
            v16 = v11 + v13 * 12;
            a1->f0x84_64 = *(uint64_u *)v16;
            a1->f0x8c_32 = *(uint32_u *)(v16 + 8);
            v17 = v11 + v15 * 12;
            a1->f0x90_64 = *(uint64_u *)v17;
            a1->f0x98_32 = *(uint32_u *)(v17 + 8);
            a1->f0x44_32 = a1->f0x44_32 + 1;
            v18 = a1->f0x48_f32;
            v19 = a1->f0x84_f32 - v18;
            v20 = a1->f0x78_f32 - v18;
            v21 = a1->f0x54_f32;
            v22 = a1->f0x90_f32 - v18;
            shadow_3 = as_u32(v19);
            shadow_1 = as_u32(v20);
            local_108 = as_u32(v20);
            local_148 = as_u32(v19);
            shadow_2 = as_u32(v22);
            local_118 = as_u32(v22);
            if (!(f32_min_x86(f32_min_x86(v19, v20), v22) > v21)) {
                v23 = as_f32((uint32_t)((uint128_t)as_u32(v21) ^ 0x80000000));
                if (f32_max_x86(f32_max_x86(v19, v20), v22) >= v23) {
                    v24 = a1->f0x4c_f32;
                    v25 = a1->f0x88_f32 - v24;
                    v26 = a1->f0x94_f32 - v24;
                    v27 = a1->f0x58_f32;
                    v28 = a1->f0x7c_f32 - v24;
                    local_144 = as_u32(v25);
                    local_14c = as_u32(v26);
                    local_104 = as_u32(v28);
                    local_114 = as_u32(v26);
                    if (!(f32_min_x86(v26, f32_min_x86(v25, v28)) > v27)) {
                        if (f32_max_x86(f32_max_x86(v25, v28), v26) >= as_f32((uint32_t)((uint128_t)as_u32(v27) ^ 0x80000000))) {
                            v29 = a1->f0x50_f32;
                            v30 = a1->f0x8c_f32 - v29;
                            v31 = a1->f0x98_f32 - v29;
                            v32 = a1->f0x5c_f32;
                            v33 = a1->f0x80_f32 - v29;
                            local_150 = as_u32(v30);
                            local_140 = as_u32(v30);
                            local_100 = as_u32(v33);
                            local_110 = as_u32(v31);
                            if (!(f32_min_x86(v31, f32_min_x86(v30, v33)) > v32)) {
                                v34 = as_f32(as_u32(v32) ^ 0x80000000);
                                if (f32_max_x86(f32_max_x86(v30, v33), v31) >= v34) {
                                    sub_141771df0(&local_148, &local_138, &local_108);
                                    sub_141771df0(&local_118, &local_128, &local_148);
                                    sub_141779e20(&local_138, &local_160, &local_128);
                                    v35 = (struct s_1418f7c90_33 *)sub_14178c850(&local_160, local_e8);
                                    v36 = as_f32(local_160);
                                    v37 = v28 * v35->f0x4_f32 + v20 * v35->f0x0_f32 + v33 * v35->f0x8_f32;
                                    if (!(v36 > 0.0f)) {
                                        v38 = v23;
                                        v23 = v21;
                                    } else {
                                        v38 = v21;
                                    }
                                    if (!(as_f32(local_15c) > 0.0f)) {
                                        v39 = a1->f0x58_f32;
                                        v40 = as_f32(as_u32(v39) ^ 0x80000000);
                                    } else {
                                        v40 = a1->f0x58_f32;
                                        v39 = as_f32(as_u32(v40) ^ 0x80000000);
                                    }
                                    v41 = as_f32(local_158);
                                    if (!(v41 > 0.0f)) {
                                        local_168 = as_u32(v32);
                                    } else {
                                        local_168 = as_u32(v34);
                                        v34 = v32;
                                    }
                                    if (!(v36 * v23 + as_f32(local_15c) * v39 + v41 * as_f32(local_168) + v37 > 0.0f) && v40 * as_f32(local_15c) + v38 * as_f32(local_160) + v34 * v41 + v37 >= 0.0f) {
                                        v42 = as_f32(local_134);
                                        v43 = as_f32(local_130);
                                        v44 = v43 * v28 - v42 * v33;
                                        v45 = as_f32(as_u32(v42) & 0x7fffffff);
                                        local_164 = as_u32(v45);
                                        v46 = v43 * v26 - v42 * v31;
                                        if (v44 > v46) {
                                            v47 = as_u32(v46);
                                            v46 = v44;
                                            v44 = as_f32(v47);
                                        }
                                        v48 = as_f32(as_u32(v43) & 0x7fffffff);
                                        v49 = v32 * v45 + a1->f0x58_f32 * v48;
                                        if (!(v44 > v49) && v46 >= as_f32(as_u32(v49) ^ 0x80000000)) {
                                            v50 = as_f32(local_138);
                                            local_168 = as_u32(v50) & 0x7fffffff;
                                            v51 = v50 * v33 - v43 * as_f32(shadow_1);
                                            v52 = v50 * v31 - v43 * as_f32(shadow_2);
                                            if (v51 > v52) {
                                                v53 = as_u32(v52);
                                                v52 = v51;
                                                v51 = as_f32(v53);
                                            }
                                            v54 = as_f32(local_168);
                                            v55 = v32 * v54 + v21 * v48;
                                            if (!(v51 > v55) && v52 >= as_f32(as_u32(v55) ^ 0x80000000)) {
                                                v56 = v42 * as_f32(shadow_3) - v50 * v25;
                                                v57 = v42 * as_f32(shadow_2) - v50 * v26;
                                                if (v56 > v57) {
                                                    v58 = as_u32(v57);
                                                    v57 = v56;
                                                    v56 = as_f32(v58);
                                                }
                                                v59 = a1->f0x58_f32 * v54 + v21 * as_f32(local_164);
                                                if (!(v56 > v59) && v57 >= as_f32(as_u32(v59) ^ 0x80000000)) {
                                                    v60 = as_f32(local_124);
                                                    v61 = as_f32(local_120);
                                                    v62 = v61 * v28 - v60 * v33;
                                                    v63 = as_f32(as_u32(v60) & 0x7fffffff);
                                                    local_164 = as_u32(v63);
                                                    v64 = v61 * v26 - v60 * v31;
                                                    if (v62 > v64) {
                                                        v65 = as_u32(v64);
                                                        v64 = v62;
                                                        v62 = as_f32(v65);
                                                    }
                                                    v66 = as_f32(as_u32(v61) & 0x7fffffff);
                                                    v67 = v32 * v63 + a1->f0x58_f32 * v66;
                                                    if (!(v62 > v67) && v64 >= as_f32(as_u32(v67) ^ 0x80000000)) {
                                                        v68 = as_f32(local_128);
                                                        v69 = v68 * v33 - v61 * as_f32(shadow_1);
                                                        v70 = v68 * v31 - v61 * as_f32(shadow_2);
                                                        if (v69 > v70) {
                                                            v71 = as_u32(v70);
                                                            v70 = v69;
                                                            v69 = as_f32(v71);
                                                        }
                                                        v72 = as_f32(as_u32(v68) & 0x7fffffff);
                                                        v73 = v32 * v72 + v21 * v66;
                                                        if (!(v69 > v73) && v70 >= as_f32(as_u32(v73) ^ 0x80000000)) {
                                                            v74 = v60 * as_f32(shadow_1) - v68 * v28;
                                                            v75 = v60 * as_f32(shadow_3) - v68 * v25;
                                                            if (v74 > v75) {
                                                                v76 = as_u32(v75);
                                                                v75 = v74;
                                                                v74 = as_f32(v76);
                                                            }
                                                            v77 = a1->f0x58_f32;
                                                            v78 = v77 * v72 + v21 * as_f32(local_164);
                                                            if (!(v74 > v78) && v75 >= as_f32(as_u32(v78) ^ 0x80000000)) {
                                                                sub_141771df0(&local_108, &local_f8, &local_118);
                                                                v79 = as_f32(local_f4);
                                                                v80 = as_f32(local_f0);
                                                                v81 = as_f32(local_150);
                                                                v82 = v80 * v28 - v79 * v33;
                                                                v83 = v80 * v25 - v79 * v81;
                                                                if (v82 > v83) {
                                                                    v84 = as_u32(v83);
                                                                    v83 = v82;
                                                                    v82 = as_f32(v84);
                                                                }
                                                                v85 = as_f32(as_u32(v79) & 0x7fffffff);
                                                                v86 = as_f32(as_u32(v80) & 0x7fffffff);
                                                                v87 = v32 * v85 + v77 * v86;
                                                                if (!(v82 > v87) && v83 >= as_f32(as_u32(v87) ^ 0x80000000)) {
                                                                    v88 = as_f32(local_f8);
                                                                    v89 = as_f32(shadow_3);
                                                                    v90 = v88 * v33 - v80 * as_f32(shadow_1);
                                                                    v91 = v88 * v81 - v80 * v89;
                                                                    if (v90 > v91) {
                                                                        v92 = as_u32(v91);
                                                                        v91 = v90;
                                                                        v90 = as_f32(v92);
                                                                    }
                                                                    v93 = as_f32(as_u32(v88) & 0x7fffffff);
                                                                    v94 = v32 * v93 + v21 * v86;
                                                                    if (!(v90 > v94) && v91 >= as_f32(as_u32(v94) ^ 0x80000000)) {
                                                                        v95 = v79 * as_f32(shadow_2) - v88 * as_f32(local_14c);
                                                                        v96 = v79 * v89 - v88 * v25;
                                                                        if (!(v96 > v95)) {
                                                                            v97 = v96;
                                                                            v98 = v95;
                                                                        } else {
                                                                            v97 = v95;
                                                                            v98 = v96;
                                                                        }
                                                                        v99 = v93 * v77 + v21 * v85;
                                                                        if (!(v97 > v99) && v98 >= as_f32(as_u32(v99) ^ 0x80000000)) {
                                                                            a1->f0x8_32 = a1->f0x8_32 | 4;
                                                                            v100 = (struct s_1418f7c90_34 *)a1->f0x20_64;
                                                                            v101 = *(uint32_u *)v8 & 0x3fffffff;
                                                                            if (v100->f0x4_32 == v100->f0x0_32) {
                                                                                sub_14177bcf0(v100, 1);
                                                                            }
                                                                            *(uint32_u *)(v100->f0x8_64 + ((uint64_t)v100->f0x4_32 << 2)) = v101;
                                                                            v100->f0x4_32 = v100->f0x4_32 + 1;
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        if (v3 != 0) goto continue_b66;
    L_b64:
        if (v9 >= 0) {
            a2 = a2 + (uint64_t)*(uint32_u *)(a2 + 32) * 36;
        }
    continue_b66:
        a2 = a2 + 36;
    } while ((uint64_t)a2 < a3);
    return;
}
