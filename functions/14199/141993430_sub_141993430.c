/* sub_141993430 @ 0x141993430
 * 2401 bytes, 31 blocks, 502 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14199363b sub_1419b2220
 *   0x141993af3 (indirect)
 *   0x141993d2a (indirect)
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 9 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_141993430(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141993430_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141993430_1) == 16, "");

struct s_141993430_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141993430_0) == 16, "");

struct s_141993430_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141993430_2) == 28, "");

struct s_141993430_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141993430_3) == 28, "");

struct s_141993430_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141993430_32) == 12, "");

// 0x141993430 sub_141993430 (2401 bytes)
// likely: the result (heuristic)
int8_t sub_141993430(struct s_141993430_0 *a1, struct s_141993430_1 *a2, struct s_141993430_2 *a3, struct s_141993430_3 *a4, uint64_t a5)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24, v25, v26, v27, v28, v29, v33, v34, v35, v36, v37, v38, v39, v40, v41, v42, v43,
        v44, v45, v46, v47, v48, v49, v50, v51, v52, v53, v54, v55, v57, v59, v65, v70, v72, v73, v75,
        v76, v77, v78, v81, v83, v84, v85, v86, v87, v88, v89, v90, v91, v92, v93, v94, v95, v96, v97,
        v99, v100, v101, v102, v103, v108, v109, v110, v111, v112, v113, v114, v115, v116, v117, v118,
        v119, v120, v121, v122, v123, v124, v125, v126, v127;
    uint128_t v30, v58;
    struct s_141993430_32 *v31, *v32;
    void *v56, *v98, *v128;
    uint64_t v60, v62, v63, v64, v66, v68, v69, v74, v79, v80, v82, v105;
    uint32_t v61, v67, v71, v104, v106, v107;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint32_t local_1ac;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_19c;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_18c;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_178;
    uint32_t local_174;
    uint32_t local_170;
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
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint32_t local_130;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_e8[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = (uint64_t)a2;
    shadow_0 = (uint64_t)a1;
    v1 = a3->f0x14_f32;
    v2 = a3->f0x10_f32;
    v3 = a3->f0xc_f32;
    v4 = v2 * v2;
    v5 = v1 * v1;
    v6 = a4->f0xc_f32;
    v7 = v3 * v2;
    v8 = a3->f0x18_f32;
    v9 = v8 * v1;
    v10 = a4->f0x14_f32;
    v11 = a4->f0x10_f32;
    v12 = v6 * v11;
    v13 = v3 * v1 - v8 * v2;
    v14 = a1->f0xc_f32;
    v15 = (1.0f - (v4 + v4 + (v5 + v5))) * v14;
    v16 = v10 * v10;
    v17 = (v7 + v7 + (v9 + v9)) * v14;
    local_1b0 = as_u32(v15);
    v18 = (v13 + v13) * v14;
    local_1ac = as_u32(v17);
    v19 = v11 * v11;
    local_1a8 = as_u32(v18);
    local_1a4 = as_u32(v15) ^ 0x80000000;
    local_19c = as_u32(v18) ^ 0x80000000;
    local_1a0 = as_u32(v17) ^ 0x80000000;
    v20 = a4->f0x18_f32;
    v21 = v20 * v10;
    v22 = v6 * v10 - v20 * v11;
    v23 = a2->f0xc_f32;
    v24 = (1.0f - (v19 + v19 + (v16 + v16))) * v23;
    v25 = (v22 + v22) * v23;
    v26 = (v12 + v12 + (v21 + v21)) * v23;
    v27 = a4->f0x0_f32 - a3->f0x0_f32;
    v28 = a4->f0x4_f32 - a3->f0x4_f32;
    v29 = a4->f0x8_f32 - a3->f0x8_f32;
    local_198 = as_u32(v24 + v27);
    local_18c = as_u32(v27 + as_f32(as_u32(v24) ^ 0x80000000));
    local_194 = as_u32(v26 + v28);
    local_188 = as_u32(v28 + as_f32(as_u32(v26) ^ 0x80000000));
    local_190 = as_u32(v25 + v29);
    local_184 = as_u32(v29 + as_f32(as_u32(v25) ^ 0x80000000));
    sub_1419b2220(&local_1b0, &local_198, &local_110, &local_10c, /*out xmm0*/ &v30);
    v31 = (struct s_141993430_32 *)shadow_1;
    v32 = (struct s_141993430_32 *)shadow_0;
    local_108 = v30;
    v33 = v31->f0x8_f32 + v32->f0x8_f32;
    local_164 = as_u32(v33);
    if (!(as_f32((uint32_t)v30) >= v33 * v33)) {
        v34 = as_f32(local_1a0);
        v35 = as_f32(local_1ac);
        v36 = as_f32(local_1a4);
        v37 = v34 - v35;
        v38 = as_f32(local_1b0);
        v39 = as_f32(local_1a8);
        v40 = v36 - v38;
        v41 = as_f32(local_184) - as_f32(local_190);
        shadow_3 = as_u32(v37);
        local_12c = as_u32(v37);
        local_1b4 = as_u32(v40);
        local_130 = as_u32(v40);
        v42 = as_f32(local_19c);
        v43 = v42 - v39;
        v44 = as_f32(local_18c);
        v45 = v44 - as_f32(local_198);
        v46 = as_f32(local_188);
        local_1b8 = as_u32(v43);
        v47 = v46 - as_f32(local_194);
        local_128 = as_u32(v43);
        local_124 = as_u32(v45);
        local_11c = as_u32(v41);
        local_120 = as_u32(v47);
        local_160 = as_u32(f32_sqrt(v37 * v37 + v40 * v40 + v43 * v43));
        v48 = as_f32(local_160);
        v49 = f32_sqrt(v47 * v47 + v45 * v45 + v41 * v41);
        local_15c = as_u32(v49);
        if (f32_lessgreater(v48, 0.0f)) {
            v50 = 1.0f / v48;
            v51 = as_f32(local_1b4) * v50;
            local_1b4 = as_u32(v51);
            local_130 = as_u32(v51);
            v52 = as_f32(shadow_3) * v50;
            shadow_3 = as_u32(v52);
            local_12c = as_u32(v52);
            v53 = as_f32(local_1b8) * v50;
            local_1b8 = as_u32(v53);
            local_128 = as_u32(v53);
        }
        v54 = as_f32(shadow_3);
        if (f32_lessgreater(v49, 0.0f)) {
            v55 = 1.0f / v49;
            v45 = v45 * v55;
            v47 = v47 * v55;
            v41 = v41 * v55;
            local_124 = as_u32(v45);
            local_120 = as_u32(v47);
            local_11c = as_u32(v41);
        }
        v56 = (void *)a5;
        if (!(as_f32(as_u32(v54 * v47 + v45 * as_f32(local_1b4) + as_f32(local_1b8) * v41) & 0x7fffffff) > 0.9998f)) {
            v57 = v38;
            v58 = (uint128_t)as_u32(v35);
        } else {
            v59 = as_f32(local_164);
            local_100 = as_u32(as_f32(local_160) * 0.001f);
            local_fc = as_u32(v49 * 0.001f);
            shadow_2 = 0;
            local_168 = 0;
            v60 = 0;
            v61 = 0;
            v62 = (uint64_t)&local_1a8;
            v63 = 0;
            do {
                v64 = (uint64_t)local_e8 + v60;
                v65 = *(float_u *)(v64 - 24);
                v66 = 1 - v61;
                v67 = 0;
                do {
                    if (v67 != 0) {
                        v68 = (uint64_t)&local_1a4;
                    } else {
                        v68 = (uint64_t)&local_1b0;
                    }
                    v69 = v68 + v66 * 24;
                    v70 = *(float_u *)v69;
                    v71 = *(uint32_u *)(v69 + 4);
                    v72 = *(float_u *)(v62 - 4);
                    v73 = *(float_u *)(v62 - 8);
                    v74 = (uint64_t)local_e8 + v63;
                    v75 = *(float_u *)(v74 - 68);
                    v76 = *(float_u *)(v74 - 72);
                    v77 = *(float_u *)v62;
                    v78 = *(float_u *)(v74 - 64);
                    *(float_u *)(v74 - 96) = v70;
                    v79 = v74 - 92;
                    *(uint32_u *)v79 = v71;
                    v80 = v74 - 88;
                    *(uint32_u *)v80 = *(uint32_u *)(v69 + 8);
                    v81 = v75 * (*(float_u *)v79 - v72) + v76 * (v70 - v73) + v78 * (*(float_u *)v80 - v77);
                    if (v81 >= as_f32(as_u32(v65) ^ 0x80000000)) {
                        if (!(v81 > v65 + *(float_u *)(v64 - 120))) {
                            v82 = (uint64_t)local_e8 + v66 * 12;
                            *(float_u *)(v82 - 96) = v73 + v76 * v81;
                            *(float_u *)(v82 - 92) = v72 + v75 * v81;
                            *(float_u *)(v82 - 88) = v77 + v78 * v81;
                            v83 = as_f32(local_148);
                            v84 = as_f32(local_144);
                            v85 = as_f32(local_140);
                            v86 = as_f32(local_13c);
                            v87 = as_f32(local_138);
                            v88 = as_f32(local_134);
                            v89 = v86 - v83;
                            v90 = v83 - v86;
                            v91 = v87 - v84;
                            v92 = v88 - v85;
                            v93 = v84 - v87;
                            v94 = v85 - v88;
                            v95 = v91 * v91 + v89 * v89 + v92 * v92;
                            if (as_f64((uint64_t)v_fconvert32to64x2((uint64_t)as_u32(v95))) > 1e-6 && !(f32_sqrt(v94 * v94 + (v90 * v90 + v93 * v93)) - v59 >= 0.0f)) {
                                v96 = 1.0f / f32_sqrt(v95);
                                v97 = *(float_u *)((v61 != 1 ? (uint64_t)v31 : (uint64_t)v32) + 8);
                                v98 = *(ptr_u *)v56;
                                v99 = v89 * v96;
                                v100 = v91 * v96;
                                v101 = v92 * v96;
                                local_f8 = as_u32(v99);
                                local_f4 = as_u32(v100);
                                local_f0 = as_u32(v101);
                                v102 = v87 - v100 * v97 + a3->f0x4_f32;
                                local_158 = as_u32(v86 - v99 * v97 + a3->f0x0_f32);
                                v103 = v88 - v101 * v97 + a3->f0x8_f32;
                                local_154 = as_u32(v102);
                                local_150 = as_u32(v103);
                                VTCALL(v98, 0)(v56, &local_158, &local_f8, v31, 0, 0) /* likely */;
                                v32 = (struct s_141993430_32 *)shadow_0;
                                v104 = shadow_2 + 1;
                                v31 = (struct s_141993430_32 *)shadow_1;
                                shadow_2 = v104;
                                v105 = v104;
                                goto continue_b16;
                            }
                        }
                    }
                    v105 = shadow_2;
                continue_b16:
                    v106 = v67 + 1;
                    v67 = v106;
                } while (v67 < 2);
                v107 = local_168 + 1;
                local_168 = v107;
                v60 = v60 + 4;
                v61 = v107;
                v62 = v62 + 24;
                v63 = v63 + 12;
            } while (v61 < 2);
            if ((uint32_t)v105 != 0) {
                return 1;
            }
            v36 = as_f32(local_1a4);
            v57 = as_f32(local_1b0);
            v34 = as_f32(local_1a0);
            v58 = local_1ac;
            v44 = as_f32(local_18c);
            v46 = as_f32(local_188);
            v42 = as_f32(local_19c);
            v39 = as_f32(local_1a8);
        }
        v108 = as_f32(local_110);
        v109 = as_f32(local_198);
        v110 = as_f32(local_194);
        v111 = as_f32(local_190);
        v112 = v57 + (v36 - v57) * v108;
        v113 = as_f32(local_10c);
        v114 = as_f32((uint32_t)v58) + (v34 - as_f32((uint32_t)v58)) * v108;
        v115 = v39 + (v42 - v39) * v108;
        v116 = v112 - (v109 + (v44 - v109) * v113);
        v117 = v114 - (v110 + (v46 - v110) * v113);
        v118 = v115 - (v111 + (as_f32(local_184) - v111) * v113);
        v119 = v117 * v117 + v116 * v116 + v118 * v118;
        if (as_f64((uint64_t)v_fconvert32to64x2((uint64_t)insert128(v58, as_u32(v119), 0, 32))) >= 1e-6) {
            v120 = 1.0f / f32_sqrt(v119);
            v121 = v117 * v120;
            v122 = v116 * v120;
            v123 = v118 * v120;
        } else if (!(as_f64((uint64_t)v_fconvert32to64x2((uint64_t)local_160)) > 1e-6)) {
            v121 = 0.0f;
            v122 = 1.0f;
            v123 = 0.0f;
        } else {
            v121 = as_f32(shadow_3);
            v122 = as_f32(local_1b4);
            v123 = as_f32(local_1b8);
        }
        v124 = v32->f0x8_f32;
        v125 = v114 + a3->f0x4_f32;
        v126 = v112 + a3->f0x0_f32;
        v127 = v115 + a3->f0x8_f32;
        v128 = *(ptr_u *)v56;
        local_174 = as_u32(v121);
        local_178 = as_u32(v122);
        local_170 = as_u32(v123);
        local_154 = as_u32(v125 - v121 * v124);
        local_158 = as_u32(v126 - v122 * v124);
        local_150 = as_u32(v127 - v123 * v124);
        VTCALL(v128, 0)(v56, &local_158, &local_178, v31, 0, 0, /*out rax*/ &v105) /* likely */;
        return 1;
    }
    return 0;
}
