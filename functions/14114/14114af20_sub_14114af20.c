/* sub_14114af20 @ 0x14114af20
 * 3317 bytes, 149 blocks, 838 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14114b000 sub_14115b640
 *   0x14114b057 sub_1411511e0
 *   0x14114b2b4 sub_14112e580
 *   0x14114b383 sub_14112e580
 *   0x14114b460 sub_14112e580
 *   0x14114b525 sub_14112e580
 *   0x14114b5f6 sub_14112e580
 *   0x14114b6af sub_14112e580
 *   0x14114b80a sub_141150e60
 *   0x14114b958 sub_14115b7c0
 *   0x14114baa5 memcpy (import)
 *   0x14114bbce sub_14115aa80
 *   0x14114bc05 __security_check_cookie
 * structure: 68 ifs, 0 switches, 11 loops, 10 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: void sub_14114af20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40, i64 a8@stack+0x48, i64 a9@stack+0x50)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 48 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14114af20_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64; /* struct s_14114af20_32 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114af20_0) == 40, "");

struct s_14115b640_1; /* likely: accessed elsewhere (types.h) */

struct s_14114af20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114af20_32) == 24, "");

struct s_14114af20_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint64_t f0x1_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114af20_33) == 9, "");

struct s_14114af20_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64; /* pointer */
            uint8_t _pad_0x10[8];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint64_t f0x28_64; /* struct s_14114af20_33 * */
            uint64_t f0x30_64; /* struct s_14114af20_35 * */
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114af20_34) == 76, "");

struct s_14114af20_35 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114af20_35) == 8, "");

struct s_14114af20_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1];
            uint32_t f0x1_32;
            uint8_t _pad_0x5[5];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2];
            uint64_t f0x2_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114af20_36) == 10, "");

struct s_14114af20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64; /* struct s_14114af20_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114af20_37) == 56, "");

struct s_14114af20_38 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114af20_38) == 8, "");

struct s_14115aa80_3; /* likely: accessed elsewhere (types.h) */

// 0x14114af20 sub_14114af20 (3317 bytes)
// likely: that there is no result (heuristic)
void sub_14114af20(struct s_14114af20_0 *a1, struct s_14115b640_1 *a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10)
{
    int32_t v1, v8, v18, v27, v53, v60, v64, v65, v66, v68, v98, v99, v101, v111, v115, v128, v133, v148;
    uint64_t v2, v11, v14, v19, v21, v22, v23, v24, v25, v31, v33, v34, v35, v43, v45, v52, v56, v59,
        v73, v78, v80, v81, v82, v85, v87, v93, v106, v110, v112, v129, v130, v132, v136, v137, v138,
        v139, v141, v142, v144;
    void *v3, *v4, *v15, *v47, *v54, *v63, *v89, *v97, *v116, *v117, *v118, *v120, *v121, *v140;
    uint32_t v5, v9, v10, v12, v13, v16, v17, v28, v32, v38, v40, v41, v44, v46, v48, v50, v51, v55, v57,
        v61, v62, v69, v70, v71, v74, v76, v79, v83, v84, v86, v88, v91, v92, v94, v95, v96, v102, v103,
        v104, v105, v107, v108, v109, v124, v125, v131, v135, v147;
    bool v6, v49, v119;
    struct s_14114af20_32 *v7;
    struct s_14114af20_33 *v20, *v26, *v37, *v122, *v123, *v143, *v145, *v146;
    struct s_14114af20_34 *v29;
    uint8_t v30, v39, v67, v75, v100, v134;
    int64_t v36, v58, v90, v113, v114;
    struct s_14114af20_35 *v42, *v77;
    struct s_14114af20_36 *v72;
    struct s_14114af20_37 *v126;
    struct s_14114af20_38 *v127;
    uint32_t local_238;
    uint32_t local_234;
    uint32_t local_230;
    uint32_t local_22c;
    uint64_t local_228;
    uint32_t local_220;
    uint64_t local_218;
    uint64_t local_210;
    uint32_t local_208;
    uint64_t local_200;
    uint32_t local_1f8;
    uint32_t local_1f4;
    uint32_t local_1f0;
    uint8_t local_1e8[8];
    uint32_t local_1e0;
    uint64_t local_1d8;
    uint64_t local_1d0;
    uint64_t local_1c8;
    uint64_t local_1c0;
    uint8_t local_1b8[8];
    uint64_t local_1b0;
    uint64_t local_1a8;
    uint64_t local_198;
    uint32_t local_190;
    uint8_t local_188[8];
    uint64_t local_178;
    uint32_t local_144;
    uint32_t local_140;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint32_t local_10c;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_c8[128];

    v1 = a5;
    v2 = a6;
    local_f0 = a7;
    v3 = (void *)a9;
    local_f8 = (uint64_t)a1;
    v4 = (void *)a10;
    local_e0 = (uint64_t)v3;
    *(uint32_u *)v3 = 0xffffffff;
    local_108 = a4;
    local_100 = (uint64_t)a2;
    local_e8 = v2;
    local_d8 = (uint64_t)v4;
    *(uint32_u *)v4 = 0x4e800000;
    if (v1 <= 128) {
        return;
    }
    v5 = a1->f0x0_32;
    v6 = v5 != 11;
    local_228 = a1->f0x20_64;
    sub_14115b640(local_1b8, a2, (uint32_t)v1, a4, v6);
    v7 = (struct s_14114af20_32 *)a1->f0x10_64;
    v8 = v7->f0x14_32;
    v9 = (int32_t)v7->f0x4_32 > 4 ? v7->f0x4_32 : 4;
    local_220 = v9;
    if (v8 < 1) {
        local_1f8 = 0x40000000;
    } else {
        local_1f8 = v8 > 1073741824 ? 1073741824 : v8;
    }
    sub_1411511e0(local_c8, v9, v5 == 11 ? (uint32_t)14 : 10, v7);
    local_208 = 8;
    v10 = a8 != 0 ? (uint32_t)0 : 8;
    local_1e0 = v10;
    if (v6) {
        v11 = local_1a8;
    } else {
        v11 = (uint64_t)v10 + 3 + v2;
        local_1b0 = v11;
        local_1a8 = v11;
    }
    v12 = local_118;
    v13 = local_11c;
    v14 = local_138;
    v15 = (void *)local_198;
    local_200 = v11;
    v16 = 0;
    v17 = v10;
    for (;;) {
        local_1f4 = v16;
        for (;;) {
            if (v16 != 0) {
                local_114 = *(uint32_u *)local_188 - local_190;
                if (v12 == 0) goto break_b146;
                local_120 = v13;
                local_12c = v12;
                local_130 = v13;
                v18 = v12;
                v19 = (int32_t)v13 + v14;
                v20 = (struct s_14114af20_33 *)(uint64_t)v13;
            } else {
                local_120 = v17;
                local_12c = v13;
                local_130 = 0;
                v18 = v13;
                v19 = v14;
                v20 = (struct s_14114af20_33 *)(uint64_t)v17;
            }
            v21 = local_108;
            v22 = (int64_t)(int32_t)local_140 - 16;
            local_144 = 0;
            v23 = v22 + v14;
            v24 = v18 + v19;
            local_128 = v19;
            v25 = v23 >= v24 ? v24 : v23;
            v26 = (struct s_14114af20_33 *)((int32_t)(uint64_t)v20 + v21);
            local_218 = v25;
            local_1d0 = (uint64_t)v26;
            v27 = (uint32_t)v25 - (uint32_t)v21 - 5;
            if ((int32_t)(uint64_t)v20 >= v27) {
                v28 = 0;
            } else {
                v29 = (struct s_14114af20_34 *)local_228;
                local_210 = (uint64_t)v26;
                v30 = v29->f0x18_32;
                v31 = v29->f0x8_64;
                v29->f0x28_64 = (uint64_t)v26;
                v32 = rol32((uint32_t)((*(uint64_u *)v26 * v29->f0x40_64) >> 32), v30 & 0x1f);
                v33 = v29->f0x1c_32 & (uint64_t)v32;
                v29->f0x48_32 = v32;
                v34 = v27 + v21;
                local_1c0 = v34;
                v29->f0x30_64 = v31 + (v33 << 2);
                for (;;) {
                    v35 = (int32_t)local_208;
                    local_1d8 = v35;
                    v36 = v34 - (uint64_t)v26;
                    for (;;) {
                        *(uint64_u *)local_1e8 = v36;
                        if (v36 < 2) {
                            v37 = (struct s_14114af20_33 *)local_1d0;
                            v18 = local_12c;
                            v19 = local_128;
                            v20 = v26;
                            v15 = (void *)local_198;
                            v28 = local_144;
                            v13 = local_11c;
                            v14 = local_138;
                            v12 = local_118;
                            v26 = v37;
                            goto L_b134;
                        }
                        v38 = v26->f0x0_32;
                        v39 = v29->f0x18_32;
                        v40 = local_220;
                        v41 = v29->f0x48_32;
                        v42 = (struct s_14114af20_35 *)v29->f0x30_64;
                        local_1c8 = (uint64_t)&v26->f0x1_64;
                        v29->f0x28_64 = (uint64_t)&v26->f0x1_64;
                        v43 = v26->f0x1_64 * v29->f0x40_64;
                        local_22c = v40;
                        v44 = rol32((uint32_t)(v43 >> 32), v39 & 0x1f);
                        v45 = v29->f0x1c_32;
                        v29->f0x48_32 = v44;
                        v29->f0x30_64 = v29->f0x8_64 + ((v44 & v45) << 2);
                        v46 = (uint32_t)(uint64_t)v26 - v29->f0x20_32;
                        v47 = (void *)v26 - v35;
                        v48 = *(uint32_u *)v47;
                        v49 = v38 == v48;
                        if (v49) {
                            v50 = (uint32_t)sub_14112e580((void *)v26 + 4, v47 + 4, v25) + 4;
                            v42->f0x4_32 = v42->f0x0_32;
                            local_234 = v50;
                            v42->f0x0_32 = ((v46 ^ v41) & 0x3ffffff) ^ v41;
                            v51 = v40;
                            v52 = v50;
                            local_238 = 0;
                            v53 = 0;
                            break;
                        }
                        v54 = (void *)v26 - local_1d0;
                        v55 = (uint32_t)(v49 ? v35 : (uint64_t)ctz32(v48 ^ v38)) >> 3;
                        local_234 = v55;
                        if ((int64_t)v54 < 64) {
                            v56 = v40;
                        } else {
                            v57 = v40 + 1;
                            local_22c = v57;
                            local_234 = v55 > 2 ? v55 : 0;
                            v56 = v57;
                        }
                        local_238 = 0;
                        v58 = 0;
                        v59 = (uint32_t)(v56 - 1);
                        v60 = 0;
                        do {
                            v61 = *(uint32_u *)((void *)v42 + (v58 << 2));
                            if (((v61 ^ v41) & 0xfc000000) != 0) goto continue_b38;
                            v62 = (v46 - v61) & 0x3ffffff;
                            if (v62 >= 9 && (int64_t)(uint64_t)v62 < (int32_t)local_1f8) {
                                v63 = (void *)v26 - v62;
                                if (v38 == *(uint32_u *)v63) {
                                    v64 = (uint32_t)(sub_14112e580((void *)v26 + 4, v63 + 4, v25) + 4);
                                    if (v64 > (int32_t)v59 && v64 >= *(int32_u *)(local_188 + ((uint64_t)(31 - (uint32_t)(v62 == 0 ? __clobbered_rdx : (uint64_t)(31 - clz32(v62)))) << 2) + 192)) {
                                        v65 = local_238;
                                        if ((int32_t)(v62 | v65) >= 65536 && (v62 < 0x10000) ^ (v65 < 65536)) {
                                            if (v65 > 65535) {
                                                v66 = v59 - 5;
                                                v67 = v64 >= v66;
                                            } else {
                                                v68 = v59 + 5;
                                                v67 = v64 > v68;
                                            }
                                            if (v67 == 0) {
                                                v26 = (struct s_14114af20_33 *)local_210;
                                                v25 = local_218;
                                                v60 = v65;
                                                goto continue_b38;
                                            }
                                        }
                                        v26 = (struct s_14114af20_33 *)local_210;
                                        v25 = local_218;
                                        local_238 = v62;
                                        v59 = (uint32_t)v64;
                                        v60 = v62;
                                        goto continue_b38;
                                    }
                                    v26 = (struct s_14114af20_33 *)local_210;
                                    v25 = local_218;
                                }
                            }
                            v60 = local_238;
                        continue_b38:
                            v58 = v58 + 1;
                        } while (v58 < 2);
                        if (v38 == *(uint32_u *)((void *)v26 - 8)) {
                            v69 = (uint32_t)sub_14112e580((void *)v26 + 4, (void *)v26 - 4, v25) + 4;
                        } else {
                            v69 = 0;
                        }
                        if ((int32_t)v69 < (int32_t)v59 || (int32_t)v69 < (int32_t)local_22c) {
                            v42->f0x4_32 = v42->f0x0_32;
                            v42->f0x0_32 = ((v46 ^ v41) & 0x3ffffff) ^ v41;
                            if (v60 == 0) {
                                v70 = local_234;
                                v29 = (struct s_14114af20_34 *)local_228;
                                if (v70 <= 1) goto continue_14114b3c6;
                                v52 = v70;
                                v51 = local_220;
                                local_238 = 0;
                                v53 = 0;
                                break;
                            }
                        } else {
                            v42->f0x4_32 = v42->f0x0_32;
                            v42->f0x0_32 = ((v46 ^ v41) & 0x3ffffff) ^ v41;
                            local_238 = 8;
                            v59 = v69;
                            v60 = 8;
                        }
                        v71 = local_234;
                        if (v71 >= 2) {
                            if ((int32_t)(v71 + 1) >= (int32_t)v59 || ((int32_t)(v71 + 4) >= (int32_t)v59 && v60 >= 65536)) {
                                v29 = (struct s_14114af20_34 *)local_228;
                                local_234 = v71;
                                v52 = v71;
                                v51 = local_220;
                                local_238 = 0;
                                v53 = 0;
                                break;
                            }
                        }
                        v53 = local_238;
                        v51 = local_220;
                        local_234 = v59;
                        v29 = (struct s_14114af20_34 *)local_228;
                        v52 = (uint32_t)v59;
                        break;
                    continue_14114b3c6:
                        v26 = (struct s_14114af20_33 *)local_1c8;
                        v25 = local_218;
                        v36 = *(uint64_u *)local_1e8 - 1;
                        v35 = local_1d8;
                        local_210 = (uint64_t)v26;
                    }
                    v72 = (struct s_14114af20_36 *)local_210;
                    v34 = local_1c0;
                    if ((uint64_t)&v72->f0x1_32 < v34) {
                        v73 = local_218;
                        do {
                            v74 = v72->f0x1_32;
                            v75 = v29->f0x18_32;
                            v76 = v29->f0x48_32;
                            v77 = (struct s_14114af20_35 *)v29->f0x30_64;
                            *(uint32_u *)local_1e8 = v51;
                            local_1c8 = (uint64_t)&v72->f0x1_32;
                            v29->f0x28_64 = (uint64_t)&v72->f0x2_64;
                            v78 = v72->f0x2_64 * v29->f0x40_64;
                            local_22c = v74;
                            v79 = rol32((uint32_t)(v78 >> 32), v75 & 0x1f);
                            v80 = v29->f0x1c_32 & (uint64_t)v79;
                            v29->f0x48_32 = v79;
                            v81 = v29->f0x8_64;
                            local_230 = v76;
                            v29->f0x30_64 = v81 + (v80 << 2);
                            v82 = (uint64_t)&v72->f0x1_32 - local_1d8;
                            v83 = (uint32_t)(uint64_t)&v72->f0x1_32 - v29->f0x20_32;
                            v84 = *(uint32_u *)v82;
                            if (v74 != v84) {
                                v85 = (uint64_t)&v72->f0x1_32 - local_1d0;
                                v86 = (uint32_t)(v84 == v74 ? v52 : (uint64_t)ctz32(v84 ^ v74)) >> 3;
                                local_1f0 = v86;
                                if ((int64_t)v85 < 64) {
                                    v87 = v51;
                                } else {
                                    v88 = local_220 + 1;
                                    *(uint32_u *)local_1e8 = v88;
                                    local_1f0 = v86 > 2 ? v86 : 0;
                                    v87 = v88;
                                }
                                v89 = (void *)local_1c8;
                                v90 = 0;
                                v91 = v76;
                                v92 = v74;
                                v93 = (uint32_t)(v87 - 1);
                                v94 = 0;
                                do {
                                    v95 = *(uint32_u *)((void *)v77 + (v90 << 2));
                                    if (((v95 ^ v91) & 0xfc000000) != 0) goto continue_b78;
                                    v96 = (v83 - v95) & 0x3ffffff;
                                    if (v96 < 9 || (int64_t)(uint64_t)v96 >= (int32_t)local_1f8) goto continue_b78;
                                    v97 = v89 - v96;
                                    if (v92 != *(uint32_u *)v97) goto continue_b78;
                                    v98 = (uint32_t)(sub_14112e580(v89 + 4, v97 + 4, local_218) + 4);
                                    if (v98 > (int32_t)v93) {
                                        if (v98 < *(int32_u *)(local_188 + ((uint64_t)(31 - (uint32_t)(v96 == 0 ? __clobbered_rdx : (uint64_t)(31 - clz32(v96)))) << 2) + 192)) {
                                            v91 = local_230;
                                            v92 = local_22c;
                                            goto continue_b78;
                                        }
                                        if ((int32_t)(v94 | v96) < 65536) {
                                            v93 = (uint32_t)v98;
                                            v94 = v96;
                                            v91 = local_230;
                                            v92 = local_22c;
                                            goto continue_b78;
                                        }
                                        if ((v96 < 0x10000) ^ ((int32_t)v94 < 65536)) {
                                            if ((int32_t)v94 > 65535) {
                                                v99 = v93 - 5;
                                                v100 = v98 >= v99;
                                            } else {
                                                v101 = v93 + 5;
                                                v100 = v98 > v101;
                                            }
                                            if (v100 == 0) {
                                                v91 = local_230;
                                                v92 = local_22c;
                                                goto continue_b78;
                                            }
                                            v93 = (uint32_t)v98;
                                            v94 = v96;
                                        } else {
                                            v93 = (uint32_t)v98;
                                            v94 = v96;
                                        }
                                    }
                                    v91 = local_230;
                                    v92 = local_22c;
                                continue_b78:
                                    v90 = v90 + 1;
                                } while (v90 < 2);
                                v72 = (struct s_14114af20_36 *)local_1c8;
                                v102 = local_1f0;
                                if (v92 == *(uint32_u *)((void *)v72 - 8)) {
                                    v103 = (uint32_t)sub_14112e580((void *)v72 + 4, (void *)v72 - 4, local_218) + 4;
                                } else {
                                    v103 = 0;
                                }
                                if ((int32_t)v103 < (int32_t)v93 || (int32_t)v103 < *(int32_u *)local_1e8) {
                                    v104 = ((v83 ^ local_230) & 0x3ffffff) ^ local_230;
                                    v77->f0x4_32 = v77->f0x0_32;
                                    v77->f0x0_32 = v104;
                                    if (v94 == 0) {
                                        if (v102 > 1) {
                                            v52 = v102;
                                            v94 = 0;
                                            goto L_b104;
                                        }
                                        v53 = local_238;
                                        v72 = (struct s_14114af20_36 *)local_210;
                                        v52 = local_234;
                                        v34 = local_1c0;
                                        goto L_b96;
                                    }
                                } else {
                                    v77->f0x4_32 = v77->f0x0_32;
                                    v77->f0x0_32 = ((local_230 ^ v83) & 0x3ffffff) ^ local_230;
                                    v93 = v103;
                                    v94 = 8;
                                }
                                if (v102 >= 2) {
                                    if ((int32_t)(v102 + 1) >= (int32_t)v93) {
                                        v52 = v102;
                                        v94 = 0;
                                        goto L_b104;
                                    }
                                    if ((int32_t)(v102 + 4) >= (int32_t)v93 && (int32_t)v94 > 65535) {
                                        v52 = v102;
                                        v94 = 0;
                                        goto L_b104;
                                    }
                                }
                                v52 = (uint32_t)v93;
                                if ((int32_t)v94 >= 1) {
                                    v105 = v94 > 0xffff ? (uint32_t)32 : 16;
                                    v29 = (struct s_14114af20_34 *)local_228;
                                    v73 = local_218;
                                    goto L_b106;
                                }
                            L_b104:
                                v29 = (struct s_14114af20_34 *)local_228;
                                v73 = local_218;
                                v105 = 0;
                            } else {
                                v106 = sub_14112e580((void *)v72 + 5, v82 + 4, v73);
                                v107 = ((v83 ^ local_230) & 0x3ffffff) ^ local_230;
                                v77->f0x4_32 = v77->f0x0_32;
                                v77->f0x0_32 = v107;
                                v52 = (uint32_t)(v106 + 4);
                                v72 = (void *)v72 + 1;
                                v94 = 0;
                                v105 = 0;
                            }
                        L_b106:
                            v108 = local_238;
                            if ((int32_t)v108 < 1) {
                                v109 = 0;
                            } else {
                                v109 = v108 > 0xffff ? (uint32_t)32 : 16;
                            }
                            if ((int32_t)(((uint32_t)v52 - local_234 - 1) * 5 - v105 + v109) >= 1) goto continue_14114b868;
                            v53 = v108;
                            v72 = (struct s_14114af20_36 *)local_210;
                            v52 = local_234;
                            v34 = local_1c0;
                            goto L_b96;
                        continue_14114b868:
                            local_238 = v94;
                            local_210 = (uint64_t)v72;
                            v51 = local_220;
                            local_234 = v52;
                        } while ((uint64_t)&v72->f0x1_32 < local_1c0);
                        v53 = v94;
                        v34 = local_1c0;
                    }
                L_b96:
                    v110 = local_1d0;
                    v29 = (struct s_14114af20_34 *)local_228;
                    v111 = v53 < 1 ? local_208 : (uint32_t)v53;
                    local_208 = v111;
                    if ((uint64_t)v72 > v110) {
                        v112 = v29->f0x20_64;
                        v113 = (uint64_t)v72 - v112;
                        while (v113 > v111) {
                            if (*(uint8_t *)(v112 + v113 - 1) != *(uint8_t *)(v112 - v111 + v113 - 1)) break;
                            v72 = (void *)v72 - 1;
                            v52 = (uint32_t)v52 + 1;
                            if ((uint64_t)v72 <= v110) break;
                            v113 = v113 - 1;
                        }
                    }
                    v114 = v53;
                    v115 = (uint32_t)(uint64_t)v72 - (uint32_t)v110;
                    if ((uint32_t)(v115 - 8) > 55) {
                        if (v115 > 7 || (int32_t)v52 > 15 || v53 > 65535) {
                            sub_14115b7c0(local_1b8, (uint32_t)v52, (uint32_t)v115, v114, local_1d8, v110);
                            local_200 = local_1a8;
                        } else {
                            v116 = (void *)local_200;
                            v117 = (void *)local_198;
                            *(uint64_u *)v116 = *(uint64_u *)v110;
                            v118 = v116 + v115;
                            local_200 = (uint64_t)v118;
                            local_1a8 = (uint64_t)v118;
                            if (v117 != NULL) {
                                *(uint64_u *)v117 = v_sub8x16((uint128_t)*(uint64_u *)v110, (uint128_t)*(uint64_u *)(v110 - local_1d8));
                                local_198 = (uint64_t)v117 + v115;
                            }
                            v119 = v53 == 0;
                            v120 = *(ptr_u *)local_188;
                            *(uint64_u *)local_188 = *(uint64_u *)local_188 + 1;
                            *(uint8_t *)v120 = (((uint8_t)v52 << 3) + (uint8_t)v115) | (uint8_t)(v119 ? (uint32_t)128 : 0);
                            if (!v119) {
                                v121 = (void *)local_178;
                                local_178 = local_178 + 2;
                                *(uint16_u *)v121 = v53;
                            }
                        }
                    } else {
                        sub_141150e60(local_1b8, (uint32_t)v52, (uint32_t)v115, v114, local_1d8, v110);
                        local_200 = local_1a8;
                    }
                    v122 = (void *)v72 + (int32_t)v52;
                    local_210 = (uint64_t)v122;
                    if ((uint64_t)v122 >= v34) {
                        v20 = v122;
                        break;
                    }
                    v123 = (struct s_14114af20_33 *)v29->f0x28_64;
                    if ((uint64_t)v123 < (uint64_t)v122) {
                        v124 = v29->f0x48_32;
                        v125 = v29->f0x20_32;
                        v126 = (struct s_14114af20_37 *)local_228;
                        v127 = (struct s_14114af20_38 *)v126->f0x30_64;
                        v127->f0x4_32 = v127->f0x0_32;
                        v127->f0x0_32 = ((((uint32_t)(uint64_t)v123 - v125) ^ v124) & 0x3ffffff) ^ v124;
                        v128 = v126->f0x28_32 - (uint32_t)(uint64_t)v72 + 1;
                        if (v128 >= (int32_t)v52) {
                            v29 = (struct s_14114af20_34 *)local_228;
                        } else {
                            v29 = (struct s_14114af20_34 *)local_228;
                            v129 = v128;
                            v130 = (uint32_t)v128;
                            do {
                                v131 = rol32((uint32_t)((*(uint64_u *)((void *)v72 + v129) * v29->f0x40_64) >> 32), (uint8_t)v29->f0x18_32 & 0x1f);
                                v132 = v29->f0x8_64 + ((v29->f0x1c_32 & (uint64_t)v131) << 2);
                                *(uint32_u *)(v132 + 4) = *(uint32_u *)v132;
                                v133 = (uint32_t)v130 << 1;
                                *(uint32_u *)v132 = (((uint32_t)((uint32_t)(uint64_t)v72 - v125 + v130) ^ v131) & 0x3ffffff) ^ v131;
                                v129 = v129 << 1;
                                v130 = (uint32_t)v133;
                            } while (v133 < (int32_t)v52);
                        }
                        v26 = (struct s_14114af20_33 *)local_210;
                    } else {
                        if (v123 == v122) {
                            v26 = v122;
                            goto continue_b131;
                        }
                        v26 = v122;
                    }
                    v134 = v29->f0x18_32;
                    v29->f0x28_64 = (uint64_t)v122;
                    v135 = rol32((uint32_t)((*(uint64_u *)v122 * v29->f0x40_64) >> 32), v134 & 0x1f);
                    v136 = v29->f0x1c_32;
                    v29->f0x48_32 = v135;
                    v29->f0x30_64 = v29->f0x8_64 + ((v135 & v136) << 2);
                continue_b131:
                    v25 = local_218;
                    local_1d0 = (uint64_t)v122;
                }
                v18 = local_12c;
                v26 = v122;
                v19 = local_128;
                v15 = (void *)local_198;
                v28 = local_144;
                v13 = local_11c;
                v14 = local_138;
                v12 = local_118;
            }
        L_b134:
            v137 = v18 - (uint64_t)v26 + v19;
            if ((int64_t)v137 >= 1) {
                memcpy(local_200, v26, v137, v20) /* likely */;
                v138 = local_200 + v137;
                local_200 = v138;
                local_1a8 = v138;
                if (v15 != NULL) {
                    v139 = (int32_t)local_208;
                    if ((int64_t)v137 < 16) {
                        v140 = v15;
                        v141 = v137;
                    } else {
                        v142 = v137 & 0xfffffffffffffff0;
                        v143 = v26;
                        v140 = v15;
                        v144 = v137 >> 4;
                        do {
                            v145 = (void *)v143 + 16;
                            *(uint128_u *)v140 = v_sub8x16(*(uint128_u *)v143, *(uint128_u *)((void *)v26 + (-v139 - (uint64_t)v15) + (uint64_t)v140));
                            v140 = v140 + 16;
                            v143 = v145;
                            v144 = v144 - 1;
                        } while (v144 != 0);
                        if (v137 == v142) {
                            v15 = v15 + v137;
                            local_198 = (uint64_t)v15;
                            goto L_b143;
                        }
                        v26 = v145;
                        v141 = v137 - v142;
                    }
                    v146 = v26;
                    do {
                        *(uint8_t *)(v140 - (uint64_t)v26 + (uint64_t)v146) = v146->f0x0_8 - *(uint8_t *)((void *)v146 - v139);
                        v146 = (void *)v146 + 1;
                        v141 = v141 - 1;
                    } while (v141 != 0);
                    v15 = v15 + v137;
                    local_198 = (uint64_t)v15;
                }
            }
        L_b143:
            v147 = local_1f4;
            v17 = local_1e0;
            if (v147 == 0) break;
            v148 = v147 + 1;
            local_10c = v28;
            local_1f4 = v148;
            if (v148 >= 2) goto break_b146;
            v16 = v148;
        }
        local_110 = v28;
        v16 = v147 + 1;
    }
break_b146:
    sub_14115aa80(local_d8, local_e0, 0, local_e8, local_f0, local_f8, local_100, local_1b8, a8);
    return;
}
