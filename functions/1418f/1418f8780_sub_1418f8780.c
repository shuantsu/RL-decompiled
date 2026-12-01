/* sub_1418f8780 @ 0x1418f8780
 * 2544 bytes, 71 blocks, 555 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1418f8b34 sub_141771df0
 *   0x1418f8b48 sub_141771df0
 *   0x1418f8b5c sub_141779e20
 *   0x1418f8b6a sub_14178c850
 *   0x1418f8f3a sub_141771df0
 *   0x1418f90b2 sub_14177bcf0
 * structure: 39 ifs, 0 switches, 1 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 11 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418f8780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1418f7a80_0 (likely: the first parameter of 13 functions, structs.tsv)
 */
struct s_1418f8780_1 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f8780_1) == 24, "");

struct s_1418f8780_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[12];
            uint64_t f0x18_64; /* struct s_1418f8780_32 * */
            uint64_t f0x20_64; /* struct s_1418f8780_34 * */
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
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
_Static_assert(sizeof(struct s_1418f8780_0) == 156, "");

struct s_1418f8780_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f8780_32) == 40, "");

struct s_1418f8780_33 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f8780_33) == 12, "");

struct s_1418f8780_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418f8780_34) == 16, "");

// 0x1418f8780 sub_1418f8780 (2544 bytes)
// likely: that there is no result (heuristic)
void sub_1418f8780(struct s_1418f8780_0 *a1, struct s_1418f8780_1 *a2, uint64_t a3)
{
    float v1, v2, v3, v6, v7, v8, v9, v12, v13, v23, v24, v25, v26, v27, v28, v29, v30, v31, v32, v33,
        v34, v35, v36, v37, v38, v39, v40, v42, v43, v44, v45, v46, v47, v48, v49, v50, v51, v52, v53,
        v55, v56, v57, v58, v59, v61, v62, v63, v64, v65, v67, v68, v69, v70, v71, v72, v74, v75, v76,
        v77, v78, v80, v81, v82, v83, v84, v86, v87, v88, v89, v90, v91, v93, v94, v95, v96, v97, v98,
        v99, v100, v101, v102, v103, v104, v105, v106;
    uint128_t v4;
    uint16_t v5;
    uint32_t v10, v11, v54, v60, v66, v73, v79, v85, v92, v108;
    int32_t v14;
    struct s_1418f8780_32 *v15;
    void *v16, *v19, *v21, *v22;
    uint64_t v17, v18, v20;
    struct s_1418f8780_33 *v41;
    struct s_1418f8780_34 *v107;
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_160;
    uint32_t local_15c;
    uint32_t local_158;
    uint32_t local_154;
    uint32_t local_150;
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
        v1 = a1->f0x48_f32 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x0_16)) * a1->f0x28_f32;
        v2 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x2_16)) * a1->f0x2c_f32;
        v3 = as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)(int16_t)a2->f0x4_16)) * a1->f0x30_f32;
        v4 = a2->f0x8_16;
        v5 = a2->f0xa_16;
        v6 = as_f32((uint32_t)v_sitof32x4((uint128_t)a2->f0x6_16)) * a1->f0x34_f32;
        a1->f0x40_32 = a1->f0x40_32 + 1;
        v7 = v6 + a1->f0x54_f32;
        v8 = as_f32((uint32_t)v_sitof32x4(v4)) * a1->f0x38_f32;
        shadow_1 = as_u32(v1);
        v9 = as_f32((uint32_t)v_sitof32x4((uint128_t)v5)) * a1->f0x3c_f32;
        v10 = shadow_1 & 0x7fffffff;
        shadow_2 = as_u32(v7);
        if (v10 > shadow_2) {
            v11 = 0;
        } else {
            v12 = a1->f0x4c_f32 - v2;
            shadow_2 = as_u32(v8 + a1->f0x58_f32);
            shadow_1 = as_u32(v12);
            if ((shadow_1 & 0x7fffffff) > shadow_2) {
                v11 = 0;
            } else {
                v13 = a1->f0x50_f32 - v3;
                shadow_2 = as_u32(v9 + a1->f0x5c_f32);
                shadow_1 = as_u32(v13);
                v11 = (shadow_1 & 0x7fffffff) <= shadow_2;
            }
        }
        v14 = a2->f0xc_32;
        if (v14 <= -1) {
            if (v11 == 0) goto L_b65;
            v15 = (struct s_1418f8780_32 *)a1->f0x18_64;
            v16 = (void *)v15->f0x20_64;
            v17 = v15->f0x18_64 + (uint64_t)((uint32_t)v14 & 0x3fffffff) * 12;
            v18 = *(uint32_u *)(v17 + 4);
            v19 = v16 + (uint64_t)*(uint32_u *)v17 * 12;
            v20 = *(uint32_u *)(v17 + 8);
            a1->f0x78_64 = *(uint64_u *)v19;
            a1->f0x80_32 = *(uint32_u *)(v19 + 8);
            v21 = v16 + v18 * 12;
            a1->f0x84_64 = *(uint64_u *)v21;
            a1->f0x8c_32 = *(uint32_u *)(v21 + 8);
            v22 = v16 + v20 * 12;
            a1->f0x90_64 = *(uint64_u *)v22;
            a1->f0x98_32 = *(uint32_u *)(v22 + 8);
            a1->f0x44_32 = a1->f0x44_32 + 1;
            v23 = a1->f0x48_f32;
            v24 = a1->f0x84_f32 - v23;
            v25 = a1->f0x78_f32 - v23;
            v26 = a1->f0x54_f32;
            v27 = a1->f0x90_f32 - v23;
            shadow_3 = as_u32(v24);
            shadow_1 = as_u32(v25);
            local_108 = as_u32(v25);
            local_148 = as_u32(v24);
            shadow_2 = as_u32(v27);
            local_118 = as_u32(v27);
            if (!(f32_min_x86(f32_min_x86(v24, v25), v27) > v26)) {
                v28 = as_f32((uint32_t)((uint128_t)as_u32(v26) ^ 0x80000000));
                if (f32_max_x86(f32_max_x86(v24, v25), v27) >= v28) {
                    v29 = a1->f0x4c_f32;
                    v30 = a1->f0x88_f32 - v29;
                    v31 = a1->f0x94_f32 - v29;
                    v32 = a1->f0x58_f32;
                    v33 = a1->f0x7c_f32 - v29;
                    local_160 = as_u32(v30);
                    local_144 = as_u32(v30);
                    local_104 = as_u32(v33);
                    local_164 = as_u32(v31);
                    local_114 = as_u32(v31);
                    if (!(f32_min_x86(v31, f32_min_x86(v30, v33)) > v32)) {
                        v34 = as_f32((uint32_t)((uint128_t)as_u32(v32) ^ 0x80000000));
                        if (f32_max_x86(f32_max_x86(v30, v33), v31) >= v34) {
                            v35 = a1->f0x50_f32;
                            v36 = a1->f0x8c_f32 - v35;
                            v37 = a1->f0x98_f32 - v35;
                            v38 = a1->f0x5c_f32;
                            v39 = a1->f0x80_f32 - v35;
                            local_15c = as_u32(v36);
                            local_140 = as_u32(v36);
                            local_100 = as_u32(v39);
                            local_110 = as_u32(v37);
                            if (!(f32_min_x86(v37, f32_min_x86(v36, v39)) > v38)) {
                                v40 = as_f32(as_u32(v38) ^ 0x80000000);
                                if (f32_max_x86(f32_max_x86(v36, v39), v37) >= v40) {
                                    sub_141771df0(&local_148, &local_138, &local_108);
                                    sub_141771df0(&local_118, &local_128, &local_148);
                                    sub_141779e20(&local_138, &local_158, &local_128);
                                    v41 = (struct s_1418f8780_33 *)sub_14178c850(&local_158, local_e8);
                                    v42 = as_f32(local_158);
                                    v43 = v33 * v41->f0x4_f32 + v25 * v41->f0x0_f32 + v39 * v41->f0x8_f32;
                                    if (!(v42 > 0.0f)) {
                                        v44 = v28;
                                        v28 = v26;
                                    } else {
                                        v44 = v26;
                                    }
                                    v45 = as_f32(local_154);
                                    if (!(v45 > 0.0f)) {
                                        v46 = v34;
                                        v34 = v32;
                                    } else {
                                        v46 = v32;
                                    }
                                    v47 = as_f32(local_150);
                                    if (!(v47 > 0.0f)) {
                                        local_168 = as_u32(v38);
                                    } else {
                                        local_168 = as_u32(v40);
                                        v40 = v38;
                                    }
                                    if (!(v42 * v28 + v45 * v34 + v47 * as_f32(local_168) + v43 > 0.0f)) {
                                        if (!(v44 * as_f32(local_158) + v46 * v45 + v40 * v47 + v43 >= 0.0f)) goto L_b64;
                                        v48 = as_f32(local_134);
                                        v49 = as_f32(local_130);
                                        v50 = v49 * as_f32(local_164);
                                        v51 = v49 * v33 - v48 * v39;
                                        v52 = as_f32(as_u32(v48) & 0x7fffffff);
                                        local_168 = as_u32(v52);
                                        v53 = v50 - v48 * v37;
                                        if (v51 > v53) {
                                            v54 = as_u32(v53);
                                            v53 = v51;
                                            v51 = as_f32(v54);
                                        }
                                        v55 = as_f32(as_u32(v49) & 0x7fffffff);
                                        v56 = v38 * v52 + v32 * v55;
                                        if (!(v51 > v56) && v53 >= as_f32(as_u32(v56) ^ 0x80000000)) {
                                            v57 = as_f32(local_138);
                                            v58 = v57 * v39 - v49 * as_f32(shadow_1);
                                            v59 = v57 * v37 - v49 * as_f32(shadow_2);
                                            if (v58 > v59) {
                                                v60 = as_u32(v59);
                                                v59 = v58;
                                                v58 = as_f32(v60);
                                            }
                                            v61 = as_f32(as_u32(v57) & 0x7fffffff);
                                            v62 = v38 * v61 + v26 * v55;
                                            if (!(v58 > v62) && v59 >= as_f32(as_u32(v62) ^ 0x80000000)) {
                                                v63 = as_f32(local_164);
                                                v64 = v48 * as_f32(shadow_3) - v57 * as_f32(local_160);
                                                v65 = v48 * as_f32(shadow_2) - v57 * v63;
                                                if (v64 > v65) {
                                                    v66 = as_u32(v65);
                                                    v65 = v64;
                                                    v64 = as_f32(v66);
                                                }
                                                v67 = v32 * v61 + v26 * as_f32(local_168);
                                                if (!(v64 > v67) && v65 >= as_f32(as_u32(v67) ^ 0x80000000)) {
                                                    v68 = as_f32(local_124);
                                                    v69 = as_f32(local_120);
                                                    v70 = v69 * v33 - v68 * v39;
                                                    v71 = as_f32(as_u32(v68) & 0x7fffffff);
                                                    local_168 = as_u32(v71);
                                                    v72 = v69 * v63 - v68 * v37;
                                                    if (v70 > v72) {
                                                        v73 = as_u32(v72);
                                                        v72 = v70;
                                                        v70 = as_f32(v73);
                                                    }
                                                    v74 = as_f32(as_u32(v69) & 0x7fffffff);
                                                    v75 = v38 * v71 + v32 * v74;
                                                    if (!(v70 > v75) && v72 >= as_f32(as_u32(v75) ^ 0x80000000)) {
                                                        v76 = as_f32(local_128);
                                                        v77 = v76 * v39 - v69 * as_f32(shadow_1);
                                                        v78 = v76 * v37 - v69 * as_f32(shadow_2);
                                                        if (v77 > v78) {
                                                            v79 = as_u32(v78);
                                                            v78 = v77;
                                                            v77 = as_f32(v79);
                                                        }
                                                        v80 = as_f32(as_u32(v76) & 0x7fffffff);
                                                        v81 = v38 * v80 + v26 * v74;
                                                        if (!(v77 > v81) && v78 >= as_f32(as_u32(v81) ^ 0x80000000)) {
                                                            v82 = as_f32(local_160);
                                                            v83 = v68 * as_f32(shadow_1) - v76 * v33;
                                                            v84 = v68 * as_f32(shadow_3) - v76 * v82;
                                                            if (v83 > v84) {
                                                                v85 = as_u32(v84);
                                                                v84 = v83;
                                                                v83 = as_f32(v85);
                                                            }
                                                            v86 = v32 * v80 + v26 * as_f32(local_168);
                                                            if (!(v83 > v86) && v84 >= as_f32(as_u32(v86) ^ 0x80000000)) {
                                                                sub_141771df0(&local_108, &local_f8, &local_118);
                                                                v87 = as_f32(local_f4);
                                                                v88 = as_f32(local_f0);
                                                                v89 = as_f32(local_15c);
                                                                v90 = v88 * v33 - v87 * v39;
                                                                v91 = v88 * v82 - v87 * v89;
                                                                if (v90 > v91) {
                                                                    v92 = as_u32(v91);
                                                                    v91 = v90;
                                                                    v90 = as_f32(v92);
                                                                }
                                                                v93 = as_f32(as_u32(v88) & 0x7fffffff);
                                                                v94 = as_f32(as_u32(v87) & 0x7fffffff);
                                                                v95 = v32 * v93 + v38 * v94;
                                                                if (!(v90 > v95) && v91 >= as_f32(as_u32(v95) ^ 0x80000000)) {
                                                                    v96 = as_f32(local_f8);
                                                                    v97 = as_f32(shadow_3);
                                                                    v98 = v96 * v39 - v88 * as_f32(shadow_1);
                                                                    v99 = v96 * v89 - v88 * v97;
                                                                    if (!(v98 > v99)) {
                                                                        v100 = v99;
                                                                    } else {
                                                                        v100 = v98;
                                                                        v98 = v99;
                                                                    }
                                                                    v101 = as_f32(as_u32(v96) & 0x7fffffff);
                                                                    v102 = v26 * v93 + v38 * v101;
                                                                    if (!(v98 > v102)) {
                                                                        if (v100 >= as_f32((uint32_t)((uint128_t)as_u32(v102) ^ 0x80000000))) {
                                                                            v103 = v87 * as_f32(shadow_2) - v96 * as_f32(local_164);
                                                                            v104 = v87 * v97 - v96 * v82;
                                                                            if (!(v104 > v103)) {
                                                                                v105 = v104;
                                                                            } else {
                                                                                v105 = v103;
                                                                                v103 = v104;
                                                                            }
                                                                            v106 = v26 * v94 + v32 * v101;
                                                                            if (!(v105 > v106) && v103 >= as_f32(as_u32(v106) ^ 0x80000000)) {
                                                                                a1->f0x8_32 = a1->f0x8_32 | 4;
                                                                                v107 = (struct s_1418f8780_34 *)a1->f0x20_64;
                                                                                v108 = a2->f0xc_32 & 0x3fffffff;
                                                                                if (v107->f0x4_32 == v107->f0x0_32) {
                                                                                    sub_14177bcf0(v107, 1);
                                                                                }
                                                                                *(uint32_u *)(v107->f0x8_64 + ((uint64_t)v107->f0x4_32 << 2)) = v108;
                                                                                v107->f0x4_32 = v107->f0x4_32 + 1;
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
        }
    L_b64:
        if (v11 != 0) goto continue_b67;
    L_b65:
        if (v14 >= 0) {
            a2 = (void *)a2 + (uint64_t)a2->f0x14_32 * 24;
        }
    continue_b67:
        a2 = (void *)a2 + 24;
    } while ((uint64_t)a2 < a3);
    return;
}
