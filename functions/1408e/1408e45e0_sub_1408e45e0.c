/* sub_1408e45e0 @ 0x1408e45e0
 * 4234 bytes, 173 blocks, 1010 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e4648 sub_14094d1d0
 *   0x1408e46d9 sub_140324c10
 *   0x1408e46f1 sub_1402d5420
 *   0x1408e477e sub_140324c10
 *   0x1408e47b3 sub_1402d7bd0
 *   0x1408e47d9 sub_140324c10
 *   0x1408e481b sub_140324c10
 *   0x1408e4837 sub_1402d5360
 *   0x1408e48fc (indirect)
 *   0x1408e4922 (indirect)
 *   0x1408e4c56 sub_140324c10
 *   0x1408e4c6c memcpy (import)
 *   0x1408e4c91 sub_140324c10
 *   0x1408e4ccd sub_140324c10
 *   0x1408e4ce3 memcpy (import)
 *   0x1408e4d08 sub_140324c10
 *   0x1408e4d28 sub_140984890
 *   0x1408e4d46 sub_140985200
 *   0x1408e4d72 sub_1408dfaf0
 *   0x1408e4dbb sub_140324c10
 *   0x1408e4df7 sub_140324c10
 *   0x1408e4ef1 (indirect)
 *   0x1408e4f1b sub_1402d7bd0
 *   0x1408e4f58 sub_140390380
 *   0x1408e4fb2 sub_140324c10
 *   0x1408e4fe9 (indirect)
 *   0x1408e500e (indirect)
 *   0x1408e5045 sub_140324c10
 *   0x1408e506d sub_1408d4890
 *   0x1408e50a4 sub_140324c10
 *   0x1408e50bd memcpy (import)
 *   0x1408e50e1 sub_140324c10
 *   0x1408e5107 sub_1405e0b90
 *   0x1408e511a sub_1408de450
 *   0x1408e51e3 sub_140324c10
 *   0x1408e5218 sub_140324c10
 *   0x1408e5229 sub_1408e2f10
 *   0x1408e5231 sub_1408d8600
 *   0x1408e524e sub_140984890
 *   0x1408e526c sub_140985200
 *   0x1408e5531 sub_140324c10
 *   0x1408e5547 memcpy (import)
 *   0x1408e556c sub_140324c10
 *   0x1408e5582 sub_1405ce950
 *   0x1408e55a5 sub_140324c10
 *   0x1408e55d6 sub_140324c10
 *   0x1408e5609 sub_1403933c0
 *   0x1408e562d __security_check_cookie
 * structure: 91 ifs, 0 switches, 5 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b0d20 g_1423b0d20 arg|stored
 *   0x1423b0d30 g_1423b0d30 read|write 8
 *   0x1423b0d38 g_1423b0d38 read 8
 *   0x1423b0d48 g_1423b0d48 read 8
 *   0x1423b0d50 g_1423b0d50 read|write 8
 *   0x1423b0d60 g_1423b0d60 read|write 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f9f78 g_1424f9f78 read|write 4
 *   0x1424fa1c8 g_1424fa1c8 read|write 8
 *   0x1424fa1d0 g_1424fa1d0 read|write 4
 *   0x1424fa1d4 g_1424fa1d4 read|write 4
 *   0x1424fa1f0 g_1424fa1f0 read 16
 *   0x1424fa200 g_1424fa200 read 16
 *   0x1424ff830 g_1424ff830 read 16
 *   0x1424ff930 g_1424ff930 read 16
 *   (3 more)
 * interface:
 *   signature: void sub_1408e45e0(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8 (likely))  [parameters likely, at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405cf810_1 (likely: the first parameter of 95 functions, structs.tsv)
 */
struct s_1408e45e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[392];
            uint32_t f0x190_32;
            uint8_t _pad_0x194[188];
            union { uint32_t f0x250_32; float f0x250_f32; };
            uint8_t _pad_0x254[44];
            uint64_t f0x280_64; /* struct s_1408e45e0_33 * */
            uint8_t _pad_0x288[16];
            uint64_t f0x298_64; /* pointer */
            uint8_t _pad_0x2a0[88];
            uint64_t f0x2f8_64;
            uint8_t _pad_0x300[40];
            uint64_t f0x328_64; /* pointer */
            uint32_t f0x330_32;
            uint32_t f0x334_32;
            uint64_t f0x338_64; /* pointer */
            uint32_t f0x340_32;
            uint32_t f0x344_32;
            uint64_t f0x348_64; /* pointer */
            uint32_t f0x350_32;
            uint32_t f0x354_32;
            uint64_t f0x358_64; /* pointer */
            uint32_t f0x360_32;
            uint32_t f0x364_32;
            uint8_t _pad_0x368[8];
            uint64_t f0x370_64; /* pointer */
            uint32_t f0x378_32;
            uint8_t _pad_0x37c[20];
            uint64_t f0x390_64;
            uint8_t _pad_0x398[64];
            uint64_t f0x3d8_64;
            uint32_t f0x3e0_32;
            uint32_t f0x3e4_32;
            uint64_t f0x3e8_64;
            uint32_t f0x3f0_32;
            uint32_t f0x3f4_32;
            uint8_t _pad_0x3f8[136];
            uint32_t f0x480_32;
            uint8_t _pad_0x484[16];
            union { uint32_t f0x494_32; float f0x494_f32; };
            uint8_t _pad_0x498[12];
            uint32_t f0x4a4_32;
            uint8_t _pad_0x4a8[24];
            uint32_t f0x4c0_32;
            uint8_t _pad_0x4c4[12];
            uint32_t f0x4d0_32;
            uint8_t _pad_0x4d4[4];
            uint32_t f0x4d8_32;
            union { uint32_t f0x4dc_32; float f0x4dc_f32; };
            uint32_t f0x4e0_32;
            uint32_t f0x4e4_32;
            uint8_t f0x4e8_8;
            uint8_t _pad_0x4e9[19];
            uint32_t f0x4fc_32;
            uint8_t _pad_0x500[524];
            union { uint32_t f0x70c_32; float f0x70c_f32; };
            union { uint32_t f0x710_32; float f0x710_f32; };
            union { uint32_t f0x714_32; float f0x714_f32; };
            uint8_t _pad_0x718[12];
            uint8_t f0x724_8;
            uint8_t f0x725_8;
            uint8_t _pad_0x726[6];
            uint8_t f0x72c_8;
            uint8_t _pad_0x72d[19];
            uint64_t f0x740_64; /* pointer */
            uint32_t f0x748_32;
            uint32_t f0x74c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1256];
            uint32_t f0x4e8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e45e0_0) == 1872, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1408e45e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e45e0_32) == 1364, "");

struct s_1408e45e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* struct s_1408e45e0_34 * */
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e45e0_33) == 212, "");

struct s_1408e45e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e45e0_34) == 44, "");

struct s_1408e45e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e45e0_35) == 68, "");

struct s_1408e45e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e45e0_36) == 48, "");

struct s_1408e45e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e45e0_37) == 56, "");

// 0x1408e45e0 sub_1408e45e0 (4234 bytes)
// likely: that there is no result; parameter a3 (heuristic)
void sub_1408e45e0(struct s_1408e45e0_0 *a1, uint128_t a2, uint64_t a3)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    float v1, v22, v102, v103;
    uint32_t v2, v18, v23, v24, v25, v27, v28, v32, v33, v34, v35, v37, v38, v41, v96, v106, v110;
    struct s_1408e45e0_33 *v3;
    int32_t v4, v7, v9, v10, v12, v13, v14, v16, v20, v21, v36, v40, v43, v48, v78, v83, v84, v85, v91,
        v95, v98, v109, v114, v119, v149;
    uint64_t v5, v6, v8, v11, v15, v17, v19, v39, v42, v47, v49, v50, v51, v64, v65, v80, v86, v87, v88,
        v94, v97, v104, v105, v107, v108, v111, v112, v113, v118, v120, v121, v122, v135, v136, v151,
        v153, v154;
    uint8_t v26;
    bool v29, v79;
    void *v30, *v31, *v52, *v66, *v82, *v89, *v90, *v93, *v99, *v123, *v137;
    uint128_t v44, v45, v46, v53, v54, v55, v56, v57, v58, v59, v60, v61, v62, v63, v67, v68, v69, v70,
        v71, v72, v73, v74, v75, v76, v77, v81, v100, v115, v116, v117, v124, v125, v126, v127, v128,
        v129, v130, v131, v132, v133, v134, v138, v139, v140, v141, v142, v143, v144, v145, v146, v147,
        v148;
    int64_t v92;
    struct s_1408e45e0_34 *v101;
    struct s_1408e45e0_35 *v150;
    struct s_1408e45e0_36 *v152;
    uint8_t local_148[32];
    uint8_t local_128[16];
    uint128_t local_118;
    uint128_t local_108;
    uint32_t local_f8;
    uint64_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint32_t local_b8;
    uint64_t local_b0;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    shadow_2 = rbx;
    local_48 = xmm6;
    local_58 = xmm7;
    local_68 = xmm8;
    local_78 = xmm9;
    if (a1->f0x280_64 == 0) {
        return;
    }
    v1 = *(float_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1360) - 1.0f;
    a1->f0x4fc_32 = a1->f0x4fc_32 & 0xffffefff;
    a1->f0x4fc_32 = a1->f0x4fc_32 | (a1->f0x250_f32 > v1 ? (uint32_t)4096 : 0);
    v2 = a1->f0x4c0_32;
    if (a1->f0x390_64 == 0) {
        v3 = (struct s_1408e45e0_33 *)a1->f0x280_64;
        v4 = v3->f0xd0_32;
        if (a1->f0x330_32 != (uint32_t)v4) {
            a1->f0x330_32 = 0;
            if (a1->f0x334_32 != (uint32_t)v4) {
                a1->f0x334_32 = v4;
                v5 = a1->f0x328_64;
                if (v5 != 0 || v4 >= 1) {
                    a1->f0x328_64 = sub_140324c10(v5, (uint32_t)(v4 << 5), 8) /* likely */;
                }
            }
            sub_1402d5420((void *)a1 + 808, *(uint32_u *)(a1->f0x280_64 + 208));
            v3 = (struct s_1408e45e0_33 *)a1->f0x280_64;
            if ((int32_t)v3->f0xd0_32 >= 1) {
                v6 = 0;
                v7 = 0;
                do {
                    v8 = v6 + a1->f0x328_64;
                    *(uint128_u *)v8 = *(uint128_u *)&g_1424ff930;
                    *(uint128_u *)(v8 + 16) = *(uint128_u *)&g_1424ff930;
                    v9 = v7 + 1;
                    v3 = (struct s_1408e45e0_33 *)a1->f0x280_64;
                    v6 = v6 + 32;
                    v7 = v9;
                } while (v7 < (int32_t)v3->f0xd0_32);
            }
        }
        v10 = v3->f0xd0_32;
        if (a1->f0x340_32 != (uint32_t)v10) {
            a1->f0x340_32 = 0;
            if (a1->f0x344_32 != (uint32_t)v10) {
                a1->f0x344_32 = v10;
                v11 = a1->f0x338_64;
                if (v11 != 0 || v10 >= 1) {
                    a1->f0x338_64 = sub_140324c10(v11, (uint32_t)(v10 << 5), 8) /* likely */;
                }
            }
            v12 = *(uint32_u *)(a1->f0x280_64 + 208) + a1->f0x340_32;
            a1->f0x340_32 = v12;
            v13 = a1->f0x344_32;
            if (v12 > v13) {
                v14 = (uint32_t)sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 32);
                a1->f0x344_32 = v14;
                v15 = a1->f0x338_64;
                if (v15 != 0 || v14 >= 1) {
                    a1->f0x338_64 = sub_140324c10(v15, (uint32_t)(v14 << 5), 8) /* likely */;
                }
            }
        }
        v16 = *(uint32_u *)(a1->f0x280_64 + 208);
        if (a1->f0x748_32 != (uint32_t)v16) {
            a1->f0x748_32 = 0;
            if (a1->f0x74c_32 != (uint32_t)v16) {
                a1->f0x74c_32 = v16;
                v17 = a1->f0x740_64;
                if (v17 != 0 || v16 >= 1) {
                    a1->f0x740_64 = sub_140324c10(v17, (uint32_t)v16, 8) /* likely */;
                }
            }
            v18 = *(uint32_u *)(a1->f0x280_64 + 208);
            if (v18 != 0) {
                sub_1402d5360((void *)a1 + 1856, v18);
                if (*(int32_u *)(a1->f0x280_64 + 208) >= 1) {
                    v19 = 0;
                    v20 = 0;
                    do {
                        *(uint8_t *)(v19 + a1->f0x740_64) = 1;
                        v21 = v20 + 1;
                        v19 = v19 + 1;
                        v20 = v21;
                    } while (v20 < *(int32_u *)(a1->f0x280_64 + 208));
                }
            }
        }
    }
    if (a1->f0x330_32 != 0) {
        v22 = a1->f0x4dc_f32;
        if (!(v22 > 0.0f) || (!(v22 > a1->f0x494_f32) && ((a1->f0x4fc_32 & 0x1000) != 0 || (a1->f0x4e8_32 & 0x100) != 0))) {
            v23 = 0;
        } else {
            v23 = 1;
        }
        v24 = v23 << 11;
        if ((a1->f0x4e8_32 & 0x800) == 0) {
            if (v23 == 0) {
                a1->f0x4e8_32 = a1->f0x4e8_32 & 0xfffff7ff;
                a1->f0x4e8_32 = a1->f0x4e8_32 | v24;
                v25 = 0;
                v26 = a1->f0x4e8_32;
                goto L_b45;
            }
            local_e0 = 0;
            VCALL(a1, 122)(a1, 0) /* likely */;
            v27 = (a1->f0x4e8_32 & 0xfffff7ff) | v24;
            v25 = 0;
        } else {
            v28 = (a1->f0x4e8_32 & 0xfffff7ff) | v24;
            if (v23 != 0) {
                a1->f0x4e8_32 = v28;
                v26 = v28;
                v25 = 0;
                goto L_b45;
            }
            v27 = v28;
            v25 = 1;
        }
        a1->f0x4e8_32 = v27;
        VCALL(a1, 124)(a1, (a1->f0x190_32 >> 8) & 1) /* likely */;
        v26 = a1->f0x4e8_32;
    L_b45:
        v29 = a1->f0x4d8_32 == 0;
        if (v29) {
            v30 = (void *)a1 + 848;
            v31 = (void *)a1 + 864;
            v32 = 0;
        } else {
            v33 = a1->f0x350_32;
            v34 = *(uint32_u *)(a1->f0x280_64 + 208);
            if (v34 != v33) {
                v30 = (void *)a1 + 848;
                v31 = (void *)a1 + 864;
                v32 = 0;
            } else {
                v35 = a1->f0x360_32;
                if (v34 != v35) {
                    v30 = (void *)a1 + 848;
                    v31 = (void *)a1 + 864;
                    v32 = 0;
                } else if (a1->f0x340_32 != v33) {
                    v30 = (void *)a1 + 848;
                    v31 = (void *)a1 + 864;
                    v32 = 0;
                } else if (a1->f0x330_32 != v35) {
                    v30 = (void *)a1 + 848;
                    v31 = (void *)a1 + 864;
                    v32 = 0;
                } else {
                    v30 = (void *)a1 + 848;
                    v31 = (void *)a1 + 864;
                    v32 = 1;
                }
            }
        }
        if ((v26 & 2) != 0 && !v29) {
            v36 = *(uint32_u *)v30;
            v37 = *(uint32_u *)(a1->f0x280_64 + 208);
            if (v37 == (uint32_t)v36 && v37 == *(uint32_u *)v31 && a1->f0x724_8 == 2 && a1->f0x725_8 == 2 && a1->f0x72c_8 == 0) {
                if ((v26 & 4) == 0 || v32 == 0) {
                    if ((void *)&a1->f0x338_64 != &a1->f0x348_64) {
                        a1->f0x340_32 = 0;
                        v38 = a1->f0x344_32;
                        if (v36 < 1) {
                            if (v38 != 0) {
                                a1->f0x344_32 = 0;
                                v39 = a1->f0x338_64;
                                if (v39 != 0) {
                                    a1->f0x338_64 = sub_140324c10(v39, 0, 8) /* likely */;
                                }
                            }
                        } else {
                            if (v38 != (uint32_t)v36) {
                                a1->f0x344_32 = v36;
                                a1->f0x338_64 = sub_140324c10(a1->f0x338_64, (uint32_t)(v36 << 5), 8) /* likely */;
                            }
                            memcpy(a1->f0x338_64, a1->f0x348_64, (int64_t)(int32_t)a1->f0x350_32 << 5) /* likely */;
                            a1->f0x340_32 = a1->f0x350_32;
                        }
                    }
                    if ((void *)&a1->f0x328_64 != &a1->f0x358_64) {
                        v40 = a1->f0x360_32;
                        a1->f0x330_32 = 0;
                        v41 = a1->f0x334_32;
                        if (v40 < 1) {
                            if (v41 != 0) {
                                a1->f0x334_32 = 0;
                                v42 = a1->f0x328_64;
                                if (v42 != 0) {
                                    a1->f0x328_64 = sub_140324c10(v42, 0, 8) /* likely */;
                                }
                            }
                        } else {
                            if (v41 != (uint32_t)v40) {
                                a1->f0x334_32 = v40;
                                a1->f0x328_64 = sub_140324c10(a1->f0x328_64, (uint32_t)(v40 << 5), 8) /* likely */;
                            }
                            memcpy(a1->f0x328_64, a1->f0x358_64, (int64_t)(int32_t)a1->f0x360_32 << 5) /* likely */;
                            a1->f0x330_32 = a1->f0x360_32;
                        }
                    }
                } else {
                    v43 = a1->f0x4e4_32;
                    v44 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((v43 > 1 ? v43 : 2) << 1))) + 0.25f), 0, 32);
                    if ((int32_t)a1->f0x378_32 >= 1) {
                        v45 = v_shuffle32x4(v44, v44, 0, 0, 4, 4);
                        v46 = *(uint128_u *)&g_1424ff940;
                        v47 = 0;
                        v48 = 0;
                        do {
                            v49 = (uint64_t)*(uint8_t *)(v47 + a1->f0x370_64) << 5;
                            v50 = v49 + a1->f0x348_64;
                            v51 = v49 + a1->f0x338_64;
                            v52 = (void *)(v51 + 16);
                            *(uint128_u *)v52 = v_fadd32x4(v_fmul32x4(v_fsub32x4(*(uint128_u *)(v50 + 16), *(uint128_u *)v52), v45), *(uint128_u *)v52);
                            v53 = *(uint128_u *)v50;
                            v54 = *(uint128_u *)v51;
                            v55 = v_fmul32x4(v54, v53);
                            v56 = v_fadd32x4(v_shuffle32x4(v55, v55, 2, 3, 4, 5), v55);
                            v57 = v_fsub32x4(0, v54);
                            v58 = *(uint128_u *)&g_1424ff830;
                            v59 = v_fadd32x4(v_fmul32x4((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v56, v56, 1, 2, 7, 4), v56)) & (v57 ^ v54)) ^ v57, v_fsub32x4(v58, v45)), v_fmul32x4(v53, v45));
                            v60 = v_fmul32x4(v59, v59);
                            v61 = v_fadd32x4(v_shuffle32x4(v60, v60, 2, 3, 4, 5), v60);
                            v62 = v_fadd32x4(v_shuffle32x4(v61, v61, 1, 2, 7, 4), v61);
                            v63 = v_fdiv32x4(v58, v_fsqrt32x4(v62));
                            *(uint128_u *)v51 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v46, v_fmul32x4(v_fmul32x4(v62, v46), v_fmul32x4(v63, v63))), v63), v63), v59) ^ *(uint128_u *)&g_1424ff930) & v_fcmp_ole32x4(*(uint128_u *)&g_1424ff950, v62)) ^ *(uint128_u *)&g_1424ff930;
                            v64 = v49 + a1->f0x358_64;
                            v65 = a1->f0x328_64 + v49;
                            v66 = (void *)(v65 + 16);
                            *(uint128_u *)v66 = v_fadd32x4(v_fmul32x4(v_fsub32x4(*(uint128_u *)(v64 + 16), *(uint128_u *)v66), v45), *(uint128_u *)v66);
                            v67 = *(uint128_u *)v64;
                            v68 = *(uint128_u *)v65;
                            v69 = v_fmul32x4(v68, v67);
                            v70 = v_fadd32x4(v_shuffle32x4(v69, v69, 2, 3, 4, 5), v69);
                            v71 = v_fsub32x4(0, v68);
                            v72 = *(uint128_u *)&g_1424ff830;
                            v73 = v_fadd32x4(v_fmul32x4((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v70, v70, 1, 2, 7, 4), v70)) & (v71 ^ v68)) ^ v71, v_fsub32x4(v72, v45)), v_fmul32x4(v67, v45));
                            v74 = v_fmul32x4(v73, v73);
                            v75 = v_fadd32x4(v_shuffle32x4(v74, v74, 2, 3, 4, 5), v74);
                            v76 = v_fadd32x4(v_shuffle32x4(v75, v75, 1, 2, 7, 4), v75);
                            v77 = v_fdiv32x4(v72, v_fsqrt32x4(v76));
                            *(uint128_u *)v65 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v46, v_fmul32x4(v_fmul32x4(v76, v46), v_fmul32x4(v77, v77))), v77), v77), v73) ^ *(uint128_u *)&g_1424ff930) & v_fcmp_ole32x4(*(uint128_u *)&g_1424ff950, v76)) ^ *(uint128_u *)&g_1424ff930;
                            v78 = v48 + 1;
                            v47 = v47 + 1;
                            v48 = v78;
                        } while (v48 < (int32_t)a1->f0x378_32);
                    }
                }
                if (v25 != 0) {
                    sub_140984890(a1, (void *)a1 + 208, 1, 1);
                }
                if (a1->f0x2f8_64 != 0 && (a1->f0x4e8_32 & 0x800000) != 0) {
                    sub_140985200(a1);
                }
                a1->f0x4c0_32 = v2;
                a1->f0x4e8_32 = a1->f0x4e8_32 & 0xfdffffff;
                return;
            }
        }
        if (a1->f0x4d8_32 == 0) {
            sub_1408dfaf0(a1, a1->f0x480_32);
            a1->f0x4d8_32 = 1;
        }
        if ((a1->f0x4e8_8 & 0x10) == 0 || (int32_t)a1->f0x4e0_32 < 6) {
            v79 = v32 == 0;
            if (v79) {
                v80 = (uint64_t)local_128;
            } else {
                local_108 = *(uint128_u *)&a1->f0x338_64;
                *(uint128_u *)&a1->f0x338_64 = *(uint128_u *)&a1->f0x348_64;
                *(uint128_u *)&a1->f0x348_64 = local_108;
                local_118 = *(uint128_u *)&a1->f0x328_64;
                *(uint128_u *)&a1->f0x328_64 = *(uint128_u *)&a1->f0x358_64;
                *(uint128_u *)&a1->f0x358_64 = local_118;
                v80 = (uint64_t)local_148;
            }
            local_d0 = (uint64_t)&g_1423b0d20;
            local_c8 = *(uint64_u *)&g_1423b0d30;
            local_c0 = *(uint64_u *)&g_1423b0d48;
            local_b8 = 0;
            local_b0 = *(uint64_u *)&g_1423b0d50;
            *(ptr_u *)&g_1423b0d50 = &local_d0;
            *(uint32_u *)&g_1423b0d60 = *(uint32_u *)&g_1423b0d60 + 1;
            local_a8 = *(uint128_u *)&g_1424fa1f0;
            v81 = *(uint128_u *)&g_1424fa200;
            local_98 = v81;
            local_f8 = 0;
            if (a1->f0x298_64 == 0 || a1->f0x4a4_32 != 0) {
                sub_1405e0b90((void *)a1 + 824, (void *)a1 + 880, a1->f0x280_64 + 200);
            } else {
                *(uint32_u *)&g_1424f9f78 = *(uint32_u *)&g_1424f9f78 + 1;
                v82 = (void *)a1->f0x298_64;
                VCALL(v82, 88)(v82, v81) /* likely */;
                local_f0 = 0;
                *(uint64_u *)local_e8 = 0;
                v83 = *(uint32_u *)(a1->f0x280_64 + 208);
                *(uint32_u *)local_e8 = v83;
                if (v83 >= 1) {
                    v84 = (uint32_t)sub_1402d7bd0((uint32_t)v83, 0, 32);
                    *(uint32_u *)&local_e8[4] = v84;
                    if (v84 >= 1) {
                        v85 = v84 << 5;
                        v86 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                        v87 = v85 + v86;
                        if (v87 > *(uint64_u *)&g_1423b0d38) {
                            sub_140390380(&g_1423b0d20, (uint32_t)(v85 + 16));
                            v86 = (*(uint64_u *)&g_1423b0d30 + 15) & 0xfffffffffffffff0;
                            *(uint64_u *)&g_1423b0d30 = v86 + v85;
                        } else {
                            *(uint64_u *)&g_1423b0d30 = v87;
                        }
                        local_f0 = v86;
                    }
                }
                a1->f0x4d0_32 = a1->f0x4d0_32 + 1;
                local_e0 = 0;
                local_d8 = 0;
                *(uint32_u *)&g_1424fa1d0 = 0;
                if (*(uint32_u *)&g_1424fa1d4 != 0) {
                    *(uint32_u *)&g_1424fa1d4 = 0;
                    v88 = *(uint64_u *)&g_1424fa1c8;
                    if (v88 != 0) {
                        *(uint64_u *)&g_1424fa1c8 = sub_140324c10(v88, 0, 8) /* likely */;
                    }
                }
                v89 = (void *)a1->f0x298_64;
                v90 = *(ptr_u *)v89;
                *(ptr_u *)(v80 + 40) = &local_e0;
                *(ptr_u *)(v80 + 32) = &local_f8;
                VTCALL(v90, 97)(v89, &local_f0, (void *)a1 + 880, &local_a8, &local_f8, &local_e0) /* likely */;
                v91 = *(uint32_u *)&g_1424fa1d0;
                if (v91 >= 1) {
                    v92 = 0;
                    do {
                        v93 = *(ptr_u *)(*(uint64_u *)&g_1424fa1c8 + (v92 << 3));
                        VCALL(v93, 101)(v93) /* likely */;
                        v92 = v92 + 1;
                    } while (v92 < v91);
                }
                *(uint32_u *)&g_1424fa1d0 = 0;
                if (*(uint32_u *)&g_1424fa1d4 != 0) {
                    *(uint32_u *)&g_1424fa1d4 = 0;
                    v94 = *(uint64_u *)&g_1424fa1c8;
                    if (v94 != 0) {
                        *(uint64_u *)&g_1424fa1c8 = sub_140324c10(v94, 0, 8) /* likely */;
                    }
                }
                if (*(uint32_u *)&g_1423b8e00 != 0 || (a1->f0x4fc_32 & 0x1000) != 0) {
                    sub_1408d4890(a1, &local_e0);
                }
                if ((void *)&a1->f0x338_64 != &local_f0) {
                    v95 = *(uint32_u *)local_e8;
                    a1->f0x340_32 = 0;
                    v96 = a1->f0x344_32;
                    if (v95 < 1) {
                        if (v96 != 0) {
                            a1->f0x344_32 = 0;
                            v97 = a1->f0x338_64;
                            if (v97 != 0) {
                                a1->f0x338_64 = sub_140324c10(v97, 0, 8) /* likely */;
                            }
                        }
                    } else {
                        if (v96 == (uint32_t)v95) {
                            v98 = v95;
                        } else {
                            a1->f0x344_32 = v95;
                            a1->f0x338_64 = sub_140324c10(a1->f0x338_64, (uint32_t)(v95 << 5), 8) /* likely */;
                            v98 = *(uint32_u *)local_e8;
                        }
                        memcpy(a1->f0x338_64, local_f0, (int64_t)v98 << 5) /* likely */;
                        a1->f0x340_32 = *(uint32_u *)local_e8;
                    }
                }
            }
            sub_1408de450(a1, a2, &local_a8, &local_f8);
            if ((a1->f0x4e8_32 & 0x1000) != 0) {
                v99 = (void *)a1->f0x338_64;
                *(uint128_u *)v99 = *(uint128_u *)&g_1424ff930;
                *(uint128_u *)(v99 + 16) = *(uint128_u *)&g_1424ff930;
            }
            v100 = *(uint128_u *)(a1->f0x338_64 + 16);
            v101 = *(ptr_u *)(a1->f0x280_64 + 200);
            v102 = as_f32((uint32_t)v_shuffle32x4(v100, v100, 2, 2, 6, 6)) - v101->f0x28_f32;
            v103 = as_f32((uint32_t)v_shuffle32x4(v100, v100, 1, 1, 5, 5)) - v101->f0x24_f32;
            a1->f0x70c_f32 = as_f32((uint32_t)v100) - v101->f0x20_f32;
            a1->f0x710_f32 = v103;
            a1->f0x714_f32 = v102;
            if (*(uint32_u *)&g_1423b8e00 != 0 || (a1->f0x4fc_32 & 0x1000) != 0 || (a1->f0x4e8_32 & 0x100) != 0) {
                sub_1408e2f10(a1);
            } else {
                a1->f0x3e0_32 = 0;
                if (a1->f0x3e4_32 != 0) {
                    a1->f0x3e4_32 = 0;
                    v104 = a1->f0x3d8_64;
                    if (v104 != 0) {
                        a1->f0x3d8_64 = sub_140324c10(v104, 0, 8) /* likely */;
                    }
                }
                a1->f0x3f0_32 = 0;
                if (a1->f0x3f4_32 != 0) {
                    a1->f0x3f4_32 = 0;
                    v105 = a1->f0x3e8_64;
                    if (v105 != 0) {
                        a1->f0x3e8_64 = sub_140324c10(v105, 0, 8) /* likely */;
                    }
                }
            }
            sub_1408d8600(a1);
            if (v25 != 0) {
                sub_140984890(a1, (void *)a1 + 208, 1, 1);
            }
            if (a1->f0x2f8_64 != 0 && (a1->f0x4e8_32 & 0x800000) != 0) {
                sub_140985200(a1);
            }
            a1->f0x4c0_32 = v2;
            v106 = a1->f0x4e8_32;
            a1->f0x4e8_32 = v106 & 0xfdffffff;
            if (((uint8_t)v106 & 4) == 0) {
                a1->f0x350_32 = 0;
                if (a1->f0x354_32 != 0) {
                    a1->f0x354_32 = 0;
                    v107 = a1->f0x348_64;
                    if (v107 != 0) {
                        a1->f0x348_64 = sub_140324c10(v107, 0, 8) /* likely */;
                    }
                }
                a1->f0x360_32 = 0;
                if (a1->f0x364_32 != 0) {
                    a1->f0x364_32 = 0;
                    v108 = a1->f0x358_64;
                    if (v108 != 0) {
                        a1->f0x358_64 = sub_140324c10(v108, 0, 8) /* likely */;
                    }
                }
            } else if (v79) {
                if ((void *)&a1->f0x348_64 != &a1->f0x338_64) {
                    v109 = a1->f0x340_32;
                    a1->f0x350_32 = 0;
                    v110 = a1->f0x354_32;
                    if (v109 < 1) {
                        if (v110 != 0) {
                            a1->f0x354_32 = 0;
                            v111 = a1->f0x348_64;
                            if (v111 != 0) {
                                a1->f0x348_64 = sub_140324c10(v111, 0, 8) /* likely */;
                            }
                        }
                    } else {
                        if (v110 != (uint32_t)v109) {
                            a1->f0x354_32 = v109;
                            a1->f0x348_64 = sub_140324c10(a1->f0x348_64, (uint32_t)(v109 << 5), 8) /* likely */;
                        }
                        memcpy(a1->f0x348_64, a1->f0x338_64, (int64_t)(int32_t)a1->f0x340_32 << 5) /* likely */;
                        a1->f0x350_32 = a1->f0x340_32;
                    }
                }
                sub_1405ce950((void *)a1 + 856, (void *)a1 + 808);
            } else {
                v112 = v80 + 32;
                *(uint128_u *)v112 = *(uint128_u *)&a1->f0x338_64;
                *(uint128_u *)&a1->f0x338_64 = *(uint128_u *)&a1->f0x348_64;
                *(uint128_u *)&a1->f0x348_64 = *(uint128_u *)v112;
                v113 = v80 + 16;
                *(uint128_u *)v113 = *(uint128_u *)&a1->f0x328_64;
                *(uint128_u *)&a1->f0x328_64 = *(uint128_u *)&a1->f0x358_64;
                *(uint128_u *)&a1->f0x358_64 = *(uint128_u *)v113;
                v114 = a1->f0x4e4_32;
                v115 = insert128(0x3f800000, as_u32(1.0f / as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((v114 > 1 ? v114 : 2) << 1))) + 0.25f), 0, 32);
                if ((int32_t)a1->f0x378_32 >= 1) {
                    v116 = v_shuffle32x4(v115, v115, 0, 0, 4, 4);
                    v117 = *(uint128_u *)&g_1424ff940;
                    v118 = 0;
                    v119 = 0;
                    do {
                        v120 = (uint64_t)*(uint8_t *)(v118 + a1->f0x370_64) << 5;
                        v121 = v120 + a1->f0x348_64;
                        v122 = v120 + a1->f0x338_64;
                        v123 = (void *)(v122 + 16);
                        *(uint128_u *)v123 = v_fadd32x4(v_fmul32x4(v_fsub32x4(*(uint128_u *)(v121 + 16), *(uint128_u *)v123), v116), *(uint128_u *)v123);
                        v124 = *(uint128_u *)v121;
                        v125 = *(uint128_u *)v122;
                        v126 = v_fmul32x4(v125, v124);
                        v127 = v_fadd32x4(v_shuffle32x4(v126, v126, 2, 3, 4, 5), v126);
                        v128 = v_fsub32x4(0, v125);
                        v129 = *(uint128_u *)&g_1424ff830;
                        v130 = v_fadd32x4(v_fmul32x4(v124, v116), v_fmul32x4(v128 ^ (v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v127, v127, 1, 2, 7, 4), v127)) & (v128 ^ v125)), v_fsub32x4(v129, v116)));
                        v131 = v_fmul32x4(v130, v130);
                        v132 = v_fadd32x4(v_shuffle32x4(v131, v131, 2, 3, 4, 5), v131);
                        v133 = v_fadd32x4(v_shuffle32x4(v132, v132, 1, 2, 7, 4), v132);
                        v134 = v_fdiv32x4(v129, v_fsqrt32x4(v133));
                        *(uint128_u *)v122 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v117, v_fmul32x4(v_fmul32x4(v133, v117), v_fmul32x4(v134, v134))), v134), v134), v130) ^ *(uint128_u *)&g_1424ff930) & v_fcmp_ole32x4(*(uint128_u *)&g_1424ff950, v133)) ^ *(uint128_u *)&g_1424ff930;
                        v135 = v120 + a1->f0x358_64;
                        v136 = v120 + a1->f0x328_64;
                        v137 = (void *)(v136 + 16);
                        *(uint128_u *)v137 = v_fadd32x4(v_fmul32x4(v_fsub32x4(*(uint128_u *)(v135 + 16), *(uint128_u *)v137), v116), *(uint128_u *)v137);
                        v138 = *(uint128_u *)v136;
                        v139 = *(uint128_u *)v135;
                        v140 = v_fmul32x4(v139, v138);
                        v141 = v_fadd32x4(v_shuffle32x4(v140, v140, 2, 3, 4, 5), v140);
                        v142 = v_fsub32x4(0, v138);
                        v143 = *(uint128_u *)&g_1424ff830;
                        v144 = v_fadd32x4(v_fmul32x4(v139, v116), v_fmul32x4((v_fcmp_ole32x4(0, v_fadd32x4(v_shuffle32x4(v141, v141, 1, 2, 7, 4), v141)) & (v138 ^ v142)) ^ v142, v_fsub32x4(v143, v116)));
                        v145 = v_fmul32x4(v144, v144);
                        v146 = v_fadd32x4(v_shuffle32x4(v145, v145, 2, 3, 4, 5), v145);
                        v147 = v_fadd32x4(v_shuffle32x4(v146, v146, 1, 2, 7, 4), v146);
                        v148 = v_fdiv32x4(v143, v_fsqrt32x4(v147));
                        *(uint128_u *)v136 = ((v_fmul32x4(v_fadd32x4(v_fmul32x4(v_fsub32x4(v117, v_fmul32x4(v_fmul32x4(v148, v148), v_fmul32x4(v147, v117))), v148), v148), v144) ^ *(uint128_u *)&g_1424ff930) & v_fcmp_ole32x4(*(uint128_u *)&g_1424ff950, v147)) ^ *(uint128_u *)&g_1424ff930;
                        v149 = v119 + 1;
                        v118 = v118 + 1;
                        v119 = v149;
                    } while (v119 < (int32_t)a1->f0x378_32);
                }
            }
            v150 = (struct s_1408e45e0_35 *)local_d0;
            if (v150 != NULL && local_b8 == 0) {
                local_b8 = 1;
                v150->f0x40_32 = v150->f0x40_32 - 1;
                v151 = local_c0;
                v152 = (struct s_1408e45e0_36 *)local_d0;
                if (v151 != v152->f0x28_64) {
                    sub_1403933c0(v152, v151);
                    v152 = (struct s_1408e45e0_36 *)local_d0;
                }
                v152->f0x10_64 = local_c8;
                *(uint64_u *)(local_d0 + 48) = local_b0;
            }
        } else {
            a1->f0x350_32 = 0;
            if (a1->f0x354_32 != 0) {
                a1->f0x354_32 = 0;
                v153 = a1->f0x348_64;
                if (v153 != 0) {
                    a1->f0x348_64 = sub_140324c10(v153, 0, 8) /* likely */;
                }
            }
            a1->f0x360_32 = 0;
            if (a1->f0x364_32 != 0) {
                a1->f0x364_32 = 0;
                v154 = a1->f0x358_64;
                if (v154 != 0) {
                    a1->f0x358_64 = sub_140324c10(v154, 0, 8) /* likely */;
                }
            }
        }
    } else {
        a1->f0x4c0_32 = v2;
    }
    return;
}
