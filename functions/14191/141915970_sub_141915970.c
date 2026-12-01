/* sub_141915970 @ 0x141915970
 * source (likely, from 1 reporter call): ..\..\Core\Common\src\cloth\Cloth.cpp
 * 3374 bytes, 126 blocks, 790 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_141a014d9
 * calls:
 *   0x141915a0e sub_141942df0
 *   0x141915a2c sub_1419166b0
 *   0x141915a3c (indirect)
 *   0x141915a8b (indirect)
 *   0x141915a9a sub_141945e90
 *   0x141915ac1 sub_141945f90
 *   0x141915acd sub_141946840
 *   0x141915b09 sub_141946890
 *   0x141915b38 sub_14191bd10
 *   0x141915be9 (indirect)
 *   0x141915d80 sub_141946a20
 *   0x141915dd7 (indirect)
 *   0x141915de0 (indirect)
 *   0x141915e16 (indirect)
 *   0x141916101 sub_141946a20
 *   0x141916180 sub_141946a20
 *   0x1419162f7 sub_14174f280
 *   0x141916385 sub_141922110
 *   0x14191642e (indirect)
 *   0x14191648e (indirect)
 *   0x141916557 sub_141922110
 *   0x1419165e3 sub_141748260
 *   0x141916656 __security_check_cookie
 * structure: 66 ifs, 0 switches, 11 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 7 loads from read-only memory folded
 * strings:
 *   0x1420a2a50 "..\\..\\Core\\Common\\src\\cloth\\Cloth.cpp"
 *   0x1420a2cf0 "High number of cloth/soft-body broadphase bounds. Raise rela..."
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1425578c8 g_1425578c8 read 8
 *   0x1425578d0 g_1425578d0 read 8
 *   0x14255c9d8 g_14255c9d8 read|write 1
 * interface:
 *   signature: void sub_141915970(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141915970_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[228];
    union { uint32_t f0xec_32; float f0xec_f32; };
    union { uint32_t f0xf0_32; float f0xf0_f32; };
    union { uint32_t f0xf4_32; float f0xf4_f32; };
    union { uint32_t f0xf8_32; float f0xf8_f32; };
    union { uint32_t f0xfc_32; float f0xfc_f32; };
    union { uint32_t f0x100_32; float f0x100_f32; };
    uint8_t _pad_0x104[306];
    uint8_t f0x236_8;
    uint8_t _pad_0x237[17];
    uint64_t f0x248_64;
    uint64_t f0x250_64;
    uint8_t _pad_0x258[32];
    uint64_t f0x278_64;
    uint8_t _pad_0x280[16];
    uint64_t f0x290_64; /* pointer */
    uint8_t _pad_0x298[344];
    union { uint32_t f0x3f0_32; float f0x3f0_f32; };
    uint8_t _pad_0x3f4[4];
    uint32_t f0x3f8_32;
    uint8_t _pad_0x3fc[4];
    uint64_t f0x400_64; /* pointer */
    uint64_t f0x408_64;
    uint64_t f0x410_64;
    uint64_t f0x418_64;
    uint64_t f0x420_64; /* struct s_141915970_36 * */
    uint64_t f0x428_64;
    uint64_t f0x430_64;
    uint64_t f0x438_64; /* struct s_141915970_37 * */
    uint64_t f0x440_64;
    uint8_t _pad_0x448[272];
    uint64_t f0x558_64; /* pointer */
    uint8_t _pad_0x560[24];
    uint64_t f0x578_64; /* struct s_141915970_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141915970_0) == 1408, "");

struct s_141945e90_0; /* likely: accessed elsewhere (types.h) */

struct s_141915970_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[136116];
    uint64_t f0x213c0_64; /* pointer */
    uint64_t f0x213c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141915970_32) == 136144, "");

struct s_141915970_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141915970_33) == 14, "");

struct s_141915970_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141915970_34) == 14, "");

struct s_141915970_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141915970_35) == 14, "");

struct s_141915970_36 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141915970_36) == 24, "");

struct s_141915970_37 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141915970_37) == 24, "");

// 0x141915970 sub_141915970 (3374 bytes)
// likely: that there is no result (heuristic)
void sub_141915970(struct s_141915970_0 *a1, uint64_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    void *v1, *v2, *v6, *v10, *v15, *v16, *v107, *v109, *v126, *v128, *v129, *v130, *v131, *v132, *v134;
    uint32_t v3, v9, v22, v108, v117, v123, v124, v139;
    float v4, v5, v13, v17, v18, v19, v20, v21, v27, v28, v29, v30, v34, v36, v37, v38, v39, v40, v41,
        v79, v113, v114, v115, v135, v136, v137;
    struct s_141945e90_0 *v7;
    struct s_141915970_32 *v8, *v102;
    int32_t v11, v46, v51, v56, v61, v66, v70, v71, v72, v74, v75, v76, v90, v91, v92, v93, v94, v95,
        v96, v97, v99, v100, v101, v105, v141;
    uint64_t v12, v23, v24, v25, v26, v35, v78, v81, v85, v104, v106, v112, v116, v120, v121, v122, v125,
        v127, v133, v138;
    bool v14, v84, v89;
    uint128_t v31, v32, v33, v42, v45, v47, v50, v52, v55, v57, v60, v62, v65, v67, v69, v111, v119;
    int64_t v43, v48, v53, v58, v63, v68, v80, v83, v87, v103;
    double v44, v49, v54, v59, v64, v82, v86, v88;
    struct s_141915970_35 *v73;
    struct s_141915970_34 *v77;
    struct s_141915970_33 *v98;
    uint16_t v110;
    struct s_141915970_36 *v118;
    struct s_141915970_37 *v140;
    uint8_t local_1b8[48];
    uint8_t local_188;
    uint8_t local_187;
    uint8_t local_180[8];
    uint8_t local_178[16];
    uint32_t local_168;
    uint32_t local_164;
    uint32_t local_158;
    uint64_t local_150;
    uint32_t local_138;
    uint32_t local_134;
    uint64_t local_128;
    uint64_t local_120;
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint32_t local_f4;
    uint8_t local_f0[8];
    uint32_t local_e8;
    uint8_t local_e0[16];
    uint8_t local_b8[16];

    local_108 = 0xfffffffffffffffe;
    local_120 = (uint64_t)a4;
    local_118 = a3;
    local_128 = a2;
    v1 = (void *)a5;
    local_110 = (uint64_t)v1;
    *(uint32_u *)a4 = 0;
    *(uint32_u *)v1 = 0;
    v2 = (void *)a1->f0x558_64;
    if (v2 == NULL) {
        v3 = (uint32_t)VCALL(a1, 78)(a1) /* likely */ >> 2;
        local_158 = v3 < 128 ? 128 : v3;
        v4 = a1->f0x3f0_f32;
        v5 = 1.0f / v4;
        if (a1->f0x578_64 == 0) {
            v6 = *(ptr_u *)&g_1425578d0;
            v7 = (struct s_141945e90_0 *)VCALL(v6, 2)(v6, 0x213d8, 298) /* likely */;
            *(ptr_u *)local_f0 = v7;
            if (v7 == NULL) {
                v8 = NULL;
            } else {
                v8 = (struct s_141915970_32 *)sub_141945e90(v7);
            }
            a1->f0x578_64 = (uint64_t)v8;
            v8->f0x8_32 = 0xfffffffe;
        }
        sub_141945f90(a1->f0x578_64, a1->f0x3f0_32);
        sub_141946840(a1->f0x578_64);
        if ((int32_t)(uint32_t)((a1->f0x408_64 - a1->f0x400_64) >> 4) >= 1) {
            v9 = 0;
            do {
                v10 = (void *)(((uint64_t)v9 << 4) + a1->f0x400_64);
                *(uint16_u *)(v10 + 12) = 0;
                sub_141946890(a1->f0x578_64, v10);
                v11 = v9 + 1;
                v9 = v11;
            } while ((int32_t)v9 < (int32_t)(uint32_t)((a1->f0x408_64 - a1->f0x400_64) >> 4));
        }
        v12 = sub_14191bd10(a1, (void *)a1 + 188, a1->f0x3f0_32);
        v13 = (float)(int64_t)(uint64_t)(uint32_t)v12 / (float)(int64_t)(uint64_t)a1->f0x3f8_32;
        if (a1->f0x236_8 == 0) {
            v14 = !(v13 >= 4.0f);
        } else {
            v14 = !(v13 >= 8.0f);
        }
        a1->f0x236_8 = v14;
        if (!(a1->f0xf8_f32 > a1->f0xec_f32)) {
            if (!(a1->f0xfc_f32 > a1->f0xf0_f32)) {
                if (!(a1->f0x100_f32 > a1->f0xf4_f32)) {
                    a1->f0x236_8 = 0;
                }
            }
        }
        v15 = (void *)a1->f0x0_64;
        if (a1->f0x236_8 == 0) {
            local_138 = 0xff7fffff;
            local_134 = 0xff7fffff;
            local_f4 = 0x80002;
            v16 = (void *)VTCALL(v15, 2)(a1, v13) /* likely */;
            v17 = as_f32((uint32_t)VCALL(v16, 14)(v16) /* likely */);
            v18 = 1.0f / v17;
            v19 = a1->f0x3f0_f32;
            v20 = v19 * 9.0f * v18 * v19 * v18;
            v21 = as_f32((uint32_t)VCALL(a1, 32)(a1, v19) /* likely */) * 0.5f;
            v22 = (uint32_t)((a1->f0x250_64 - a1->f0x248_64) >> 4);
            if (v22 != 0) {
                *(uint64_u *)local_180 = 0;
                local_150 = 0;
                *(uint64_u *)local_e0 = 0;
                *(uint64_u *)local_f0 = v22;
                v23 = 0;
                v24 = 0;
                v25 = 0;
                do {
                    if ((*(uint16_u *)(v23 + a1->f0x278_64) & 0x400) != 0) goto continue_b87;
                    v26 = v24 + a1->f0x290_64;
                    v27 = *(float_u *)v26;
                    v28 = *(float_u *)(v26 + 4);
                    v29 = *(float_u *)(v26 + 8);
                    v30 = v28 * v28 + v27 * v27 + v29 * v29;
                    if (!(v30 > v20)) {
                        v31 = (uint128_t)as_u32(v27);
                        v32 = (uint128_t)as_u32(v28);
                        v33 = (uint128_t)as_u32(v29);
                    } else {
                        v34 = f32_sqrt(v20 / v30);
                        v31 = (uint128_t)as_u32(v27 * v34);
                        v32 = (uint128_t)as_u32(v28 * v34);
                        v33 = (uint128_t)as_u32(v29 * v34);
                    }
                    v35 = *(uint64_u *)local_180 + a1->f0x248_64;
                    v36 = *(float_u *)v35;
                    v37 = *(float_u *)(v35 + 4);
                    v38 = *(float_u *)(v35 + 8);
                    v39 = as_f32((uint32_t)v31) * v17 + v36;
                    v40 = as_f32((uint32_t)v32) * v17 + v37;
                    v41 = as_f32((uint32_t)v33) * v17 + v38;
                    v42 = v_fconvert32to64x2((uint64_t)insert128(v31, as_u32((f32_min_x86(v39, v36) - v21) * v5), 0, 32));
                    v43 = f64_to_i64_trunc(as_f64((uint64_t)v42));
                    if (v43 == INT64_MIN) {
                        v44 = as_f64((uint64_t)v42);
                    } else if (!f64_lessgreater((double)v43, as_f64((uint64_t)v42))) {
                        v44 = as_f64((uint64_t)v42);
                    } else {
                        v45 = v_shuffle64x2(v42, v42, 0, 2);
                        v44 = (double)(int64_t)(v43 - (uint64_t)((uint32_t)(((uint8_t)((int128_t)v45 < 0) << 1) | ((v45 >> 63) & 1)) & 1));
                    }
                    v46 = f64_to_i32_trunc(v44);
                    v47 = v_fconvert32to64x2((uint64_t)insert128(v32, as_u32((f32_min_x86(v40, v37) - v21) * v5), 0, 32));
                    v48 = f64_to_i64_trunc(as_f64((uint64_t)v47));
                    if (v48 == INT64_MIN || !f64_lessgreater((double)v48, as_f64((uint64_t)v47))) {
                        v49 = as_f64((uint64_t)v47);
                    } else {
                        v50 = v_shuffle64x2(v47, v47, 0, 2);
                        v49 = (double)(int64_t)(v48 - (uint64_t)((uint32_t)(((uint8_t)((int128_t)v50 < 0) << 1) | ((v50 >> 63) & 1)) & 1));
                    }
                    v51 = f64_to_i32_trunc(v49);
                    v52 = v_fconvert32to64x2((uint64_t)insert128(v33, as_u32((f32_min_x86(v41, v38) - v21) * v5), 0, 32));
                    v53 = f64_to_i64_trunc(as_f64((uint64_t)v52));
                    if (v53 == INT64_MIN || !f64_lessgreater((double)v53, as_f64((uint64_t)v52))) {
                        v54 = as_f64((uint64_t)v52);
                    } else {
                        v55 = v_shuffle64x2(v52, v52, 0, 2);
                        v54 = (double)(int64_t)(v53 - (uint64_t)((uint32_t)(((uint8_t)((int128_t)v55 < 0) << 1) | ((v55 >> 63) & 1)) & 1));
                    }
                    v56 = f64_to_i32_trunc(v54);
                    v57 = v_fconvert32to64x2((uint64_t)insert128(v31, as_u32((f32_max_x86(v39, v36) + v21) * v5), 0, 32));
                    v58 = f64_to_i64_trunc(as_f64((uint64_t)v57));
                    if (v58 == INT64_MIN || !f64_lessgreater((double)v58, as_f64((uint64_t)v57))) {
                        v59 = as_f64((uint64_t)v57);
                    } else {
                        v60 = v_shuffle64x2(v57, v57, 0, 2);
                        v59 = (double)(int64_t)(v58 - (uint64_t)((uint32_t)(((uint8_t)((int128_t)v60 < 0) << 1) | ((v60 >> 63) & 1)) & 1));
                    }
                    v61 = f64_to_i32_trunc(v59);
                    v62 = v_fconvert32to64x2((uint64_t)insert128(v32, as_u32((f32_max_x86(v40, v37) + v21) * v5), 0, 32));
                    v63 = f64_to_i64_trunc(as_f64((uint64_t)v62));
                    if (v63 == INT64_MIN || !f64_lessgreater((double)v63, as_f64((uint64_t)v62))) {
                        v64 = as_f64((uint64_t)v62);
                    } else {
                        v65 = v_shuffle64x2(v62, v62, 0, 2);
                        v64 = (double)(int64_t)(v63 - (uint64_t)((uint32_t)(((uint8_t)((int128_t)v65 < 0) << 1) | ((v65 >> 63) & 1)) & 1));
                    }
                    v66 = f64_to_i32_trunc(v64);
                    v67 = v_fconvert32to64x2((uint64_t)insert128(v33, as_u32((f32_max_x86(v41, v38) + v21) * v5), 0, 32));
                    v68 = f64_to_i64_trunc(as_f64((uint64_t)v67));
                    if (v68 != INT64_MIN) {
                        if (f64_lessgreater((double)v68, as_f64((uint64_t)v67))) {
                            v69 = v_shuffle64x2(v67, v67, 0, 2);
                            v67 = (uint128_t)as_u64((double)(int64_t)(v68 - (uint64_t)((uint32_t)(((uint8_t)((int128_t)v69 < 0) << 1) | ((v69 >> 63) & 1)) & 1)));
                        }
                    }
                    v70 = f64_to_i32_trunc(as_f64((uint64_t)v67));
                    if (v46 != v61 || v51 != v66 || v56 != v70) {
                        local_100 = v46;
                        if (v46 <= v61) {
                            v71 = v46;
                            do {
                                local_fc = v51;
                                if (v51 > v66) goto continue_b84;
                                v72 = v51;
                                do {
                                    local_f8 = v56;
                                    if (v56 > v70) goto continue_b82;
                                    do {
                                        v73 = (struct s_141915970_35 *)sub_141946a20(a1->f0x578_64, &local_100, &local_187);
                                        if (local_187 == 0) goto continue_141916197;
                                        if (v73->f0xc_16 == 0) {
                                            v73->f0xc_16 = 1;
                                        }
                                    continue_141916197:
                                        v74 = local_f8 + 1;
                                        local_f8 = v74;
                                    } while (v74 <= v70);
                                    v72 = local_fc;
                                continue_b82:
                                    v75 = v72 + 1;
                                    local_fc = v75;
                                    v72 = v75;
                                } while (v72 <= v66);
                                v71 = local_100;
                            continue_b84:
                                v76 = v71 + 1;
                                local_100 = v76;
                                v71 = v76;
                            } while (v71 <= v61);
                            v24 = local_150;
                        }
                    } else {
                        local_100 = v46;
                        local_fc = v51;
                        local_f8 = v56;
                        v77 = (struct s_141915970_34 *)sub_141946a20(a1->f0x578_64, &local_100, &local_188);
                        v24 = local_150;
                        if (local_188 != 0) {
                            v25 = *(uint64_u *)local_180;
                            if (v77->f0xc_16 != 0) goto continue_b87;
                            v77->f0xc_16 = 1;
                            goto continue_b87;
                        }
                    }
                    v25 = *(uint64_u *)local_180;
                continue_b87:
                    *(uint64_u *)local_e0 = *(uint64_u *)local_e0 + 2;
                    v24 = v24 + 12;
                    local_150 = v24;
                    v25 = v25 + 16;
                    *(uint64_u *)local_180 = v25;
                    v78 = *(uint64_u *)local_f0;
                    *(uint64_u *)local_f0 = v78 - 1;
                    v23 = *(uint64_u *)local_e0;
                } while (v78 != 1);
            }
        } else {
            *(uint64_u *)local_178 = 0x7f7fffff7f7fffff;
            *(uint64_u *)&local_178[8] = 0xff7fffff7f7fffff;
            local_168 = 0xff7fffff;
            local_164 = 0xff7fffff;
            VTCALL(v15, 95)(a1, local_178) /* likely */;
            v79 = v4 * 0.1f;
            *(float_u *)local_178 = *(float_u *)local_178 - v79;
            *(float_u *)&local_178[4] = *(float_u *)&local_178[4] - v79;
            *(float_u *)&local_178[8] = *(float_u *)&local_178[8] - v79;
            *(float_u *)&local_178[12] = *(float_u *)&local_178[12] + v79;
            local_168 = as_u32(as_f32(local_168) + v79);
            local_164 = as_u32(as_f32(local_164) + v79);
            v80 = 0;
            do {
                v81 = (uint64_t)local_1b8 + v80;
                v82 = (double)(v5 * *(float_u *)(v81 + 64));
                v83 = f64_to_i64_trunc(v82);
                if (v83 != INT64_MIN && f64_lessgreater((double)v83, v82)) {
                    v84 = (int64_t)as_u64(v82) < 0;
                    v82 = (double)(int64_t)(v83 - (uint64_t)((uint32_t)(((uint8_t)v84 << 1) | v84) & 1));
                }
                v85 = (uint64_t)local_b8 + v80;
                *(uint32_u *)(v85 - 40) = f64_to_i32_trunc(v82);
                v86 = (double)(v5 * *(float_u *)(v81 + 76));
                v87 = f64_to_i64_trunc(v86);
                if (v87 == INT64_MIN) {
                    v88 = v86;
                    goto continue_b26;
                }
                if (!f64_lessgreater((double)v87, v86)) {
                    v88 = v86;
                } else {
                    v89 = (int64_t)as_u64(v86) < 0;
                    v88 = (double)(int64_t)(v87 - (uint64_t)((uint32_t)(((uint8_t)v89 << 1) | v89) & 1));
                }
            continue_b26:
                *(uint32_u *)(v85 - 56) = f64_to_i32_trunc(v88);
                v80 = v80 + 4;
            } while (v80 < 12);
            local_138 = 0xff7fffff;
            local_134 = 0xff7fffff;
            local_f4 = 0x10002;
            v90 = *(uint32_u *)local_e0;
            local_100 = v90;
            v91 = *(uint32_u *)local_f0;
            v92 = local_e8;
            v93 = *(uint32_u *)&local_f0[4];
            v94 = *(uint64_u *)&local_e0[8];
            v95 = *(uint64_u *)&local_e0[4];
            v96 = v90;
            while (v96 <= v91) {
                local_fc = v95;
                if (v95 > v93) goto continue_b40;
                v97 = v95;
                do {
                    local_f8 = v94;
                    if (v94 > v92) goto continue_b38;
                    do {
                        v98 = (struct s_141915970_33 *)sub_141946a20(a1->f0x578_64, &local_100, &local_188);
                        if (local_188 == 0) goto continue_141915d97;
                        if (v98->f0xc_16 == 0) {
                            v98->f0xc_16 = 1;
                        }
                    continue_141915d97:
                        v99 = local_f8 + 1;
                        local_f8 = v99;
                    } while (v99 <= v92);
                    v97 = local_fc;
                continue_b38:
                    v100 = v97 + 1;
                    local_fc = v100;
                    v97 = v100;
                } while (v97 <= v93);
                v96 = local_100;
            continue_b40:
                v101 = v96 + 1;
                local_100 = v101;
                v96 = v101;
            }
        }
        a1->f0x420_64 = a1->f0x418_64;
        a1->f0x438_64 = a1->f0x430_64;
        a1->f0x408_64 = a1->f0x400_64;
        v102 = (struct s_141915970_32 *)a1->f0x578_64;
        v103 = (int64_t)(v102->f0x213c8_64 - v102->f0x213c0_64) / 20;
        *(uint64_u *)local_f0 = v103;
        local_138 = 0xff7fffff;
        local_134 = 0xff7fffff;
        *(uint32_u *)local_180 = 0;
        if ((int32_t)v103 >= 1) {
            v104 = 0;
            v105 = 0;
            do {
                v106 = v104 + *(uint64_u *)(a1->f0x578_64 + 0x213c0);
                v107 = (void *)(v106 + 12);
                if (*(uint16_u *)v107 == 0) {
                    v108 = local_158;
                    if ((uint32_t)v103 <= v108) {
                        v109 = (void *)(v106 + 14);
                        v110 = *(uint16_u *)v109;
                        if (v110 != 0) {
                            if ((uint32_t)((a1->f0x408_64 - a1->f0x400_64) >> 4) >= v108) goto L_1419165ae;
                            *(uint16_u *)v109 = v110 - 1;
                            v111 = *(uint128_u *)v106;
                            v112 = a1->f0x408_64;
                            if (a1->f0x410_64 <= v112) {
                                sub_14174f280((void *)a1 + 1024, (uint32_t)(((int64_t)(v112 - a1->f0x400_64) >> 4 << 1) + 2));
                            }
                            *(uint128_u *)a1->f0x408_64 = v111;
                            a1->f0x408_64 = a1->f0x408_64 + 16;
                            goto continue_b118;
                        }
                    }
                    v113 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v106)) * v4;
                    v114 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v106 + 4))) * v4;
                    v115 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v106 + 8))) * v4;
                    v116 = a1->f0x420_64;
                    if (a1->f0x428_64 <= v116) {
                        v117 = (((int64_t)(v116 - a1->f0x418_64) / 24) << 1) + 2;
                        sub_141922110((void *)a1 + 1048, v117);
                    }
                    v118 = (struct s_141915970_36 *)a1->f0x420_64;
                    v118->f0x0_f32 = v113;
                    v118->f0x4_f32 = v114;
                    v118->f0x8_f32 = v115;
                    v118->f0xc_f32 = v113 + v4;
                    v118->f0x10_f32 = v114 + v4;
                    v118->f0x14_f32 = v115 + v4;
                    a1->f0x420_64 = a1->f0x420_64 + 24;
                    goto continue_b118;
                }
                if ((uint32_t)((a1->f0x408_64 - a1->f0x400_64) >> 4) < local_158) {
                    v119 = *(uint128_u *)v106;
                    v120 = a1->f0x410_64;
                    v121 = a1->f0x408_64;
                    if (v120 <= v121) {
                        v122 = a1->f0x400_64;
                        if (v122 != 0) {
                            v123 = (int64_t)(v120 - v122) >> 4;
                        } else {
                            v123 = 0;
                        }
                        v124 = ((int64_t)(v121 - v122) >> 4 << 1) + 2;
                        if (v123 < v124) {
                            v125 = (uint64_t)v124 << 4;
                            v126 = *(ptr_u *)&g_1425578d0;
                            v127 = VCALL(v126, 2)(v126, v125 + 32, 0, (void *)a1 + 1024) /* likely */;
                            v128 = (void *)((v127 + 32) & 0xfffffffffffffff0);
                            *(uint64_u *)(v128 - 16) = v125;
                            *(uint64_u *)(v128 - 8) = v127;
                            v129 = (void *)a1->f0x408_64;
                            v130 = (void *)a1->f0x400_64;
                            v131 = v128;
                            while (v130 != v129) {
                                *(uint128_u *)v131 = *(uint128_u *)v130;
                                v130 = v130 + 16;
                                v131 = v131 + 16;
                            }
                            v132 = (void *)a1->f0x400_64;
                            if (v132 != NULL) {
                                v133 = *(uint64_u *)(v132 - 8);
                                if (v133 != 0) {
                                    v134 = *(ptr_u *)&g_1425578d0;
                                    VCALL(v134, 5)(v134, v133, __noarg, (void *)a1 + 1024) /* likely */;
                                }
                            }
                            a1->f0x410_64 = v125 + (uint64_t)v128;
                            a1->f0x408_64 = ((uint64_t)(uint32_t)((a1->f0x408_64 - a1->f0x400_64) >> 4) << 4) + (uint64_t)v128;
                            a1->f0x400_64 = (uint64_t)v128;
                            v105 = *(uint32_u *)local_180;
                            v103 = *(uint64_u *)local_f0;
                        }
                    }
                    *(uint128_u *)a1->f0x408_64 = v119;
                    a1->f0x408_64 = a1->f0x408_64 + 16;
                    if (*(uint16_u *)v107 != 2) goto continue_b118;
                    v135 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)v106)) * v4;
                    v136 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v106 + 4))) * v4;
                    v137 = as_f32((uint32_t)v_sitof32x4((uint128_t)*(uint32_u *)(v106 + 8))) * v4;
                    v138 = a1->f0x438_64;
                    if (a1->f0x440_64 <= v138) {
                        v139 = (((int64_t)(v138 - a1->f0x430_64) / 24) << 1) + 2;
                        sub_141922110((void *)a1 + 1072, v139);
                    }
                    v140 = (struct s_141915970_37 *)a1->f0x438_64;
                    v140->f0x0_f32 = v135;
                    v140->f0x4_f32 = v136;
                    v140->f0x8_f32 = v137;
                    v140->f0xc_f32 = v135 + v4;
                    v140->f0x10_f32 = v136 + v4;
                    v140->f0x14_f32 = v137 + v4;
                    a1->f0x438_64 = a1->f0x438_64 + 24;
                    goto continue_b118;
                }
            L_1419165ae:
                if (*(uint8_t *)&g_14255c9d8 != 0) goto L_b124;
                if (*(uint64_u *)&g_1425578c8 != 0) {
                    sub_141748260(206, "..\\..\\Core\\Common\\src\\cloth\\Cloth.cpp", 4708, 0, "High number of cloth/soft-body broadphase bounds. Raise relativeGridSpacing and/or lower velocity of the cloth/soft-body.");
                    *(uint8_t *)&g_14255c9d8 = 1;
                    goto L_b124;
                }
                __trap("bp");
            continue_b118:
                v141 = v105 + 1;
                *(uint32_u *)local_180 = v141;
                v104 = v104 + 20;
                v105 = v141;
            } while (v105 < (int32_t)v103);
        }
    L_b124:
        *(uint64_u *)local_128 = a1->f0x418_64;
        *(uint32_u *)local_120 = (int64_t)(a1->f0x420_64 - a1->f0x418_64) / 24;
        *(uint64_u *)local_118 = a1->f0x430_64;
        *(uint32_u *)local_110 = (int64_t)(a1->f0x438_64 - a1->f0x430_64) / 24;
    } else if ((uint8_t)sub_141942df0(v2) == 0) {
        sub_1419166b0(a1, a2, a3, a4, v1);
    }
    return;
}
