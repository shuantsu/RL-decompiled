/* sub_140755e20 @ 0x140755e20
 * 3505 bytes, 152 blocks, 890 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140755ed5 sub_14094d1d0
 *   0x140755f6d sub_1402d7bd0
 *   0x140755f96 sub_140324c10
 *   0x140755fd4 sub_140301160
 *   0x140756004 sub_1402d7bd0
 *   0x140756028 sub_140324c10
 *   0x140756058 sub_140301160
 *   0x1407560f6 (indirect)
 *   0x14075615d sub_1406565a0
 *   0x140756431 sub_140824770
 *   0x140756476 sub_140535f50
 *   0x1407564dd sub_140301160
 *   0x140756529 sub_1403963c0
 *   0x1407565ba sub_14032ef60
 *   0x140756630 sub_1404bd130
 *   0x14075665c sub_14032ef60
 *   0x14075669e sub_140324820
 *   0x1407566b1 sub_1402d3ad0
 *   0x14075691c sub_14094d1d0
 *   0x140756947 sub_1405b75e0
 *   0x140756953 sub_1405bb330
 *   0x140756a5b sub_14094d1d0
 *   0x140756a81 sub_1405b75e0
 *   0x140756a8d sub_1405bb330
 *   0x140756afa sub_1403a9c70
 *   0x140756b0c (indirect)
 *   0x140756b4b sub_140324820
 *   0x140756b5b sub_1402d3ad0
 *   0x140756b73 sub_140324820
 *   0x140756b86 sub_1402d3ad0
 *   0x140756b99 sub_140324820
 *   0x140756ba9 __security_check_cookie
 * structure: 81 ifs, 0 switches, 14 loops, 5 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141c95158 u"Unsupported usage %i"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424fbf68 g_1424fbf68 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140755e20(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140755e20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140755e20_1) == 12, "");

struct s_140755e20_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[904];
    uint32_t f0x388_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140755e20_0) == 908, "");

struct s_140755e20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140755e20_32) == 1164, "");

struct s_140755e20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[28];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140755e20_33) == 264, "");

struct s_140755e20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_140755e20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140755e20_34) == 1608, "");

struct s_140755e20_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[656];
    uint64_t f0x298_64; /* struct s_140755e20_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140755e20_35) == 672, "");

struct s_140755e20_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1168];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140755e20_36) == 1172, "");

struct s_140755e20_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[104];
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[28];
    uint64_t f0x100_64; /* struct s_1404bd130_0 * */
    uint32_t f0x108_32;
    uint32_t f0x10c_32;
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140755e20_37) == 276, "");

struct s_140755e20_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* pointer */
    uint8_t _pad_0x288[48];
    uint8_t f0x2b8_8;
    uint8_t _pad_0x2b9[3];
    uint8_t f0x2bc_8;
    uint8_t _pad_0x2bd[3];
    union { uint32_t f0x2c0_32; float f0x2c0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140755e20_38) == 708, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404bd130_0; /* likely: accessed elsewhere (types.h) */

struct s_140755e20_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[24];
    union { uint32_t f0xe8_32; float f0xe8_f32; };
    union { uint32_t f0xec_32; float f0xec_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140755e20_39) == 240, "");

struct s_140755e20_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140755e20_40) == 1364, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140755e20_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_140755e20_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140755e20_41) == 1608, "");

struct s_140755e20_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140755e20_44 * */
    uint8_t _pad_0x58[576];
    uint64_t f0x298_64; /* struct s_140755e20_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140755e20_42) == 672, "");

struct s_140755e20_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140755e20_43) == 1364, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140755e20_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140755e20_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140755e20_44) == 136, "");

struct s_140755e20_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_140755e20_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140755e20_45) == 1608, "");

struct s_140755e20_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140755e20_47 * */
    uint8_t _pad_0x58[576];
    uint64_t f0x298_64; /* struct s_140755e20_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140755e20_46) == 672, "");

struct s_140755e20_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140755e20_47 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140755e20_47) == 136, "");

// 0x140755e20 sub_140755e20 (3505 bytes)
// likely: that there is no result (heuristic)
void sub_140755e20(struct s_140755e20_0 *a1, struct s_140755e20_1 *a2)
{
    int32_t v1, v7, v12, v13, v15, v16, v18, v26, v39, v46, v48, v58, v73, v79, v91, v95, v106;
    struct s_140755e20_32 *v2;
    int64_t v3;
    uint64_t v4, v14, v17, v24, v37, v40, v42, v45, v56, v59, v60, v75, v76, v80, v81, v89, v94, v96,
        v104, v125, v126, v127, v128;
    uint32_t v5, v10, v20, v21, v22, v27, v28, v29, v30, v31, v32, v33, v34, v35, v36, v38, v41, v43,
        v44, v49, v50, v51, v52, v53, v54, v55, v57, v61, v62, v63, v70, v71, v72, v82, v83, v84, v85,
        v86, v87, v88, v90, v92, v97, v98, v99, v100, v101, v102, v103, v105, v107, v108, v109, v110,
        v111, v112, v113, v114, v120, v124;
    void *v6, *v9, *v11, *v64, *v77, *v118, *v122;
    struct s_140755e20_33 *v8;
    struct s_140755e20_35 *v19;
    struct s_140755e20_36 *v23;
    struct s_140755e20_37 *v25;
    struct s_140755e20_38 *v47;
    float v65, v66, v67, v68, v115;
    uint8_t v69;
    struct s_1404bd130_0 *v74;
    struct s_140755e20_39 *v78;
    bool v93;
    struct s_140755e20_42 *v116;
    struct s_140755e20_43 *v117;
    struct s_140755e20_44 *v119;
    struct s_140755e20_46 *v121;
    struct s_140755e20_47 *v123;
    uint32_t local_278;
    uint32_t local_274;
    uint32_t local_270;
    uint32_t local_26c;
    uint64_t local_268;
    uint64_t local_260;
    uint32_t local_258;
    uint32_t local_254;
    uint64_t local_250;
    uint64_t local_248;
    uint32_t local_240;
    uint64_t local_238;
    uint64_t local_230;
    uint64_t local_228;
    uint32_t local_220;
    uint32_t local_21c;
    uint32_t local_218;
    uint64_t local_210;
    uint64_t local_208;
    uint8_t local_200[8];
    uint32_t local_1f8;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint64_t local_1c8;
    uint32_t local_1c0;
    uint64_t local_1b8;
    uint32_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint32_t local_1a0;
    uint32_t local_198;
    uint32_t local_194;
    uint32_t local_190;
    uint32_t local_188;
    uint32_t local_184;
    uint32_t local_180;
    uint8_t local_178[4];
    uint8_t local_174[4];
    uint8_t local_170[8];
    uint64_t local_168;
    uint32_t local_160;
    uint64_t local_158;
    uint64_t local_150;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint32_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[8];
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t local_70;

    local_208 = (uint64_t)a2;
    v1 = a1->f0x388_32;
    if (v1 < 1) {
        if (v1 == -1) {
            return;
        }
        local_260 = 0;
        local_258 = 0;
        local_254 = 0;
        local_250 = (uint64_t)&local_108;
        local_108 = 0;
        local_100 = 0;
        local_e8 = 0;
        local_e0 = 0;
        local_d8 = 0;
        local_c8 = 0;
        local_c0 = 0;
        v2 = (struct s_140755e20_32 *)sub_14094d1d0(a1, 0);
        local_268 = (uint64_t)v2;
        if ((int32_t)v2->f0x488_32 < 1) {
            v3 = 0;
        } else {
            v4 = 0;
            v3 = 0;
            v5 = 0;
            v6 = NULL;
            v7 = 0;
            do {
                v8 = *(ptr_u *)(v4 + v2->f0x480_64);
                if (v8 == NULL) goto continue_b27;
                if ((int32_t)v8->f0xe0_32 >= 1) {
                    v9 = (void *)v8->f0xd8_64;
                    v10 = 0;
                    for (;;) {
                        v11 = *(ptr_u *)v9;
                        if (v11 == NULL) goto continue_140755f41;
                        if ((*(uint8_t *)(v11 + 696) & 3) != 0) goto continue_140755f41;
                        v12 = (uint32_t)v3 + 1;
                        local_258 = v12;
                        if (v12 > (int32_t)v5) {
                            v13 = (uint32_t)sub_1402d7bd0((uint32_t)v12, v5, 8);
                            local_254 = v13;
                            v14 = local_260;
                            if (v14 != 0 || v13 >= 1) {
                                local_260 = sub_140324c10(v14, (uint32_t)(v13 << 3), 8) /* likely */;
                            }
                            v5 = v13;
                        }
                        v6 = (void *)local_260;
                        *(ptr_u *)(v6 + ((int64_t)(int32_t)v3 << 3)) = v8;
                        if (*(uint8_t *)(v11 + 700) == 3) {
                            v3 = (uint32_t)v12;
                            break;
                        }
                        local_1e8 = (uint64_t)v8;
                        local_1e0 = 1;
                        sub_140301160(&local_108, &local_278, &local_1e8, 0);
                        v3 = (uint32_t)v12;
                        break;
                    continue_140755f41:
                        v15 = v10 + 1;
                        if (v15 >= (int32_t)v8->f0xe0_32) break;
                        v9 = v9 + 8;
                        v10 = v15;
                    }
                    v2 = (struct s_140755e20_32 *)local_268;
                }
                if (v8->f0x100_64 != 0) {
                    v16 = (uint32_t)v3 + 1;
                    local_258 = v16;
                    if (v16 > (int32_t)v5) {
                        v17 = sub_1402d7bd0((uint32_t)v16, v5, 8);
                        v5 = v17;
                        local_254 = v17;
                        if (v6 != NULL || (int32_t)v17 >= 1) {
                            v6 = (void *)sub_140324c10(v6, (uint32_t)(v17 << 3), 8) /* likely */;
                            local_260 = (uint64_t)v6;
                        }
                    }
                    *(ptr_u *)(v6 + ((int64_t)(int32_t)v3 << 3)) = v8;
                    *(ptr_u *)local_200 = v8;
                    local_1f8 = 1;
                    sub_140301160(&local_108, &local_274, local_200, 0);
                    v2 = (struct s_140755e20_32 *)local_268;
                    v3 = (uint32_t)v16;
                }
            continue_b27:
                v18 = v7 + 1;
                v4 = v4 + 8;
                v7 = v18;
            } while (v7 < (int32_t)v2->f0x488_32);
            a2 = (struct s_140755e20_1 *)local_208;
        }
        local_250 = (uint64_t)&local_158;
        local_158 = 0;
        local_150 = 0;
        local_138 = 0;
        local_130 = 0;
        local_128 = 0;
        local_118 = 0;
        local_110 = 0;
        local_278 = 0;
        v19 = *(ptr_u *)(local_268 + 1600);
        local_250 = (uint64_t)v19;
        if (v19 != NULL) {
            v20 = local_278;
            v21 = local_278;
            v22 = local_278;
            do {
                v23 = (struct s_140755e20_36 *)VCALL(v19, 179)(v19) /* likely */;
                if (v23 == NULL || (v23->f0x490_32 & 0x1000000) == 0) goto continue_b90;
                local_278 = 1;
                local_248 = 0;
                local_240 = 0;
                if (a2 == NULL) {
                    local_1d8 = 0;
                    local_1d0 = 0;
                    sub_1406565a0(v23, &local_248, &local_1d8);
                } else {
                    local_248 = a2->f0x0_64;
                    local_240 = a2->f0x8_32;
                }
                local_230 = (uint64_t)&local_b8;
                local_b8 = 0;
                local_b0 = 0;
                local_98 = 0;
                local_90 = 0;
                local_88 = 0;
                local_78 = 0;
                local_70 = 0;
                if ((int32_t)v3 >= 1) {
                    v24 = local_260;
                    local_210 = v24;
                    local_230 = (uint32_t)v3;
                    do {
                        v25 = *(ptr_u *)v24;
                        local_270 = 0;
                        local_274 = 0;
                        v26 = local_110;
                        if (v26 == 0) {
                            v27 = 0;
                            v28 = 0;
                            v29 = 0;
                        } else {
                            v30 = ((uint32_t)(uint64_t)v25 << 8) ^ (0x9e3779b9 - (uint32_t)(uint64_t)v25);
                            v31 = -(uint32_t)((uint64_t)v25 + v30) ^ (v30 >> 13);
                            v32 = ((uint32_t)(uint64_t)v25 - v31 - v30) ^ (v31 >> 12);
                            v33 = (v30 - v32 - v31) ^ (v32 << 16);
                            v34 = (v31 - v33 - v32) ^ (v33 >> 5);
                            v35 = (v32 - v34 - v33) ^ (v34 >> 3);
                            v36 = (v33 - v35 - v34) ^ (v35 << 10);
                            v37 = local_118;
                            v38 = *(uint32_u *)(((v37 != 0 ? 0 : (uint64_t)local_120) | v37) + ((((int32_t)(v34 - v36 - v35) ^ ((uint64_t)v36 >> 15)) & ((int64_t)v26 - 1)) << 2));
                            if (v38 == -1) {
                                v27 = 0;
                                v28 = 0;
                                v29 = 0;
                            } else {
                                v39 = v38;
                                for (;;) {
                                    v40 = ((int64_t)v39 << 5) + local_158;
                                    if (*(uint64_u *)v40 == (uint64_t)v25) break;
                                    v41 = *(uint32_u *)(v40 + 24);
                                    if (v41 == -1) {
                                        v27 = 0;
                                        v28 = 0;
                                        v29 = 0;
                                        goto L_b48;
                                    }
                                    v39 = v41;
                                }
                                v42 = v40 == 0 ? 0 : v40 + 8;
                                if (v42 == 0) {
                                    v27 = 0;
                                    v28 = 0;
                                    v29 = 0;
                                } else {
                                    if (*(uint32_u *)v42 != 0 && *(uint32_u *)(v42 + 4) != 0) goto continue_b85;
                                    *(uint64_u *)local_200 = *(uint64_u *)v42;
                                    v43 = *(uint32_u *)(v42 + 8);
                                    local_274 = v43;
                                    v27 = *(uint32_u *)&local_200[4];
                                    v44 = *(uint32_u *)local_200;
                                    local_270 = v44;
                                    v28 = v44;
                                    v29 = v43;
                                }
                            }
                        }
                    L_b48:
                        local_26c = 0;
                        if ((int32_t)v25->f0xe0_32 >= 1) {
                            local_238 = 0;
                            v45 = 0;
                            v46 = 0;
                            do {
                                v47 = *(ptr_u *)(v45 + v25->f0xd8_64);
                                if (v47 == NULL) goto continue_b80;
                                if ((v47->f0x2b8_8 & 3) != 0) goto continue_b80;
                                v48 = local_70;
                                if (v48 != 0) {
                                    v49 = ((uint32_t)(uint64_t)v47 << 8) ^ (0x9e3779b9 - (uint32_t)(uint64_t)v47);
                                    v50 = -(uint32_t)((uint64_t)v47 + v49) ^ (v49 >> 13);
                                    v51 = ((uint32_t)(uint64_t)v47 - v50 - v49) ^ (v50 >> 12);
                                    v52 = (v49 - v51 - v50) ^ (v51 << 16);
                                    v53 = (v50 - v52 - v51) ^ (v52 >> 5);
                                    v54 = (v51 - v53 - v52) ^ (v53 >> 3);
                                    v55 = (v52 - v54 - v53) ^ (v54 << 10);
                                    v56 = local_78;
                                    v57 = *(uint32_u *)(((v56 != 0 ? 0 : (uint64_t)local_80) | v56) + ((((int32_t)(v53 - v55 - v54) ^ ((uint64_t)v55 >> 15)) & ((int64_t)v48 - 1)) << 2));
                                    v58 = v57;
                                    while (v58 != -1) {
                                        v59 = local_b8 + (int64_t)v58 * 24;
                                        if (*(uint64_u *)v59 != (uint64_t)v47) goto continue_1407563fd;
                                        v60 = v59 == 0 ? 0 : v59 + 8;
                                        if (v60 == 0) break;
                                        v61 = *(uint32_u *)v60;
                                        goto L_b61;
                                    continue_1407563fd:
                                        v62 = *(uint32_u *)(v59 + 16);
                                        v58 = v62;
                                    }
                                }
                                local_1c8 = 0;
                                local_1c0 = 0;
                                local_1e8 = local_248;
                                local_1e0 = local_240;
                                v63 = (uint32_t)sub_140824770(v47, &local_1e8, &local_1c8);
                                if (v63 != 0 || (v47->f0x2b8_8 & 4) == 0) {
                                    v61 = v63;
                                } else {
                                    v64 = (void *)v47->f0x280_64;
                                    if (v64 == NULL) {
                                        v61 = v63;
                                    } else {
                                        local_1b8 = 0;
                                        local_1b0 = v63;
                                        sub_140535f50(v64, &local_248, &local_1b8, &local_1a8, &local_198) /* likely */;
                                        v65 = as_f32(local_1a0) - as_f32(local_190);
                                        v66 = as_f32(local_1a4) - as_f32(local_194);
                                        v67 = as_f32(local_1a8) - as_f32(local_198);
                                        v68 = v47->f0x2c0_f32;
                                        v61 = v68 * v68 > v67 * v67 + v66 * v66 + v65 * v65 ? 1 : v63;
                                    }
                                }
                                local_168 = (uint64_t)v47;
                                local_160 = v61;
                                sub_140301160(&local_b8, local_178, &local_168, 0);
                                v46 = local_26c;
                                v45 = local_238;
                            L_b61:
                                if (v61 == 0) {
                                    v28 = local_270;
                                } else {
                                    v69 = v47->f0x2bc_8;
                                    if (v69 == 0) {
                                        v22 = 0;
                                        v21 = 0;
                                        v20 = 0;
                                    } else if (v69 == 1) {
                                        v20 = 1;
                                        v21 = 0;
                                        v22 = 1;
                                    } else if (v69 == 2) {
                                        v20 = 1;
                                        v21 = 1;
                                        v22 = 1;
                                    } else if (v69 == 3) {
                                        v21 = 1;
                                        v22 = 0;
                                        v20 = 0;
                                    } else if (v69 == 4) {
                                        v22 = 1;
                                        v21 = 0;
                                        v20 = 0;
                                    } else {
                                        sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Unsupported usage %i", v69, 0) /* likely */;
                                    }
                                    v70 = local_270 | v20;
                                    local_270 = v70;
                                    v71 = v27 | v21;
                                    v72 = local_274 | v22;
                                    local_274 = v72;
                                    local_228 = (uint64_t)v25;
                                    local_220 = v70;
                                    local_21c = v71;
                                    local_218 = v72;
                                    sub_14032ef60(&local_158, local_174, &local_228, 0);
                                    if (v70 != 0 && v71 != 0) {
                                        v28 = v70;
                                        v27 = v71;
                                        break;
                                    }
                                    v46 = local_26c;
                                    v45 = local_238;
                                    v27 = v71;
                                    v28 = v70;
                                }
                            continue_b80:
                                v73 = v46 + 1;
                                local_26c = v73;
                                v45 = v45 + 8;
                                local_238 = v45;
                                v46 = v73;
                            } while (v46 < (int32_t)v25->f0xe0_32);
                            v29 = local_274;
                        }
                        v74 = (struct s_1404bd130_0 *)v25->f0x100_64;
                        if (v74 == NULL) goto continue_b85;
                        local_188 = v25->f0x108_32;
                        local_184 = v25->f0x10c_32;
                        local_180 = v25->f0x110_32;
                        if ((uint32_t)sub_1404bd130(v74, &local_188, &local_248, v25->f0x68_64 != 0) != 0) {
                            local_228 = (uint64_t)v25;
                            local_220 = v28 | 1;
                            local_21c = v27;
                            local_218 = v29 | 1;
                            sub_14032ef60(&local_158, local_170, &local_228, 0);
                        }
                    continue_b85:
                        v24 = local_210 + 8;
                        local_210 = v24;
                        v75 = local_230;
                        local_230 = v75 - 1;
                    } while (v75 != 1);
                    v19 = (struct s_140755e20_35 *)local_250;
                    a2 = (struct s_140755e20_1 *)local_208;
                    v3 = local_258;
                }
                local_70 = 0;
                v76 = local_78;
                if (v76 != 0) {
                    sub_140324820(v76) /* likely */;
                    local_78 = 0;
                }
                sub_1402d3ad0(&local_b8);
            continue_b90:
                v19 = (struct s_140755e20_35 *)v19->f0x298_64;
                local_250 = (uint64_t)v19;
            } while (v19 != NULL);
            if (local_278 != (uint32_t)(uint64_t)v19 && (int32_t)v3 >= 1) {
                v77 = (void *)local_260;
                do {
                    v78 = *(ptr_u *)v77;
                    v79 = local_110;
                    if (v79 == 0) {
                        v80 = (uint32_t)(uint64_t)v78;
                        v81 = 0;
                    } else {
                        v82 = ((uint32_t)(uint64_t)v78 << 8) ^ (0x9e3779b9 - (uint32_t)(uint64_t)v78);
                        v83 = -(uint32_t)((uint64_t)v78 + v82) ^ (v82 >> 13);
                        v84 = ((uint32_t)(uint64_t)v78 - v83 - v82) ^ (v83 >> 12);
                        v85 = (v82 - v84 - v83) ^ (v84 << 16);
                        v86 = (v83 - v85 - v84) ^ (v85 >> 5);
                        v87 = (v84 - v86 - v85) ^ (v86 >> 3);
                        v88 = (v85 - v87 - v86) ^ (v87 << 10);
                        v89 = local_118;
                        v90 = *(uint32_u *)(((v89 != 0 ? 0 : (uint64_t)local_120) | v89) + ((((int32_t)(v86 - v88 - v87) ^ ((uint64_t)v88 >> 15)) & ((int64_t)v79 - 1)) << 2));
                        if (v90 == -1) {
                            v80 = (uint32_t)(uint64_t)v78;
                            v81 = 0;
                        } else {
                            v91 = v90;
                            for (;;) {
                                v81 = ((int64_t)v91 << 5) + local_158;
                                if (*(uint64_u *)v81 == (uint64_t)v78) break;
                                v92 = *(uint32_u *)(v81 + 24);
                                if (v92 == -1) {
                                    v80 = (uint32_t)(uint64_t)v78;
                                    v81 = 0;
                                    goto L_b101;
                                }
                                v91 = v92;
                            }
                            v80 = (uint32_t)(uint64_t)v78;
                            if (v91 == -1) {
                                v81 = 0;
                            }
                        }
                    }
                L_b101:
                    v93 = v81 == 0;
                    v94 = v93 ? 0 : v81 + 8;
                    v95 = local_c0;
                    if (v95 == 0) {
                        v96 = 0;
                    } else {
                        v97 = ((uint32_t)v80 << 8) ^ (0x9e3779b9 - (uint32_t)v80);
                        v98 = -(uint32_t)(v80 + v97) ^ (v97 >> 13);
                        v99 = ((uint32_t)v80 - v98 - v97) ^ (v98 >> 12);
                        v100 = (v97 - v99 - v98) ^ (v99 << 16);
                        v101 = (v98 - v100 - v99) ^ (v100 >> 5);
                        v102 = (v99 - v101 - v100) ^ (v101 >> 3);
                        v103 = (v100 - v102 - v101) ^ (v102 << 10);
                        v104 = local_c8;
                        v105 = *(uint32_u *)(((v104 != 0 ? 0 : (uint64_t)local_d0) | v104) + ((((int32_t)(v101 - v103 - v102) ^ ((uint64_t)v103 >> 15)) & ((int64_t)v95 - 1)) << 2));
                        if (v105 == -1) {
                            v96 = 0;
                        } else {
                            v106 = v105;
                            for (;;) {
                                v96 = local_108 + (int64_t)v106 * 24;
                                if (*(uint64_u *)v96 == (uint64_t)v78) break;
                                v107 = *(uint32_u *)(v96 + 16);
                                if (v107 == -1) {
                                    v96 = 0;
                                    break;
                                }
                                v106 = v107;
                            }
                        }
                    }
                    v108 = v78->f0xcc_32;
                    v109 = (v108 >> 8) & 1;
                    v110 = (v108 >> 9) & 1;
                    local_278 = v110;
                    if (v94 != 0) {
                        v111 = v108 | 0x80;
                        v78->f0xcc_32 = v111;
                        if (*(uint32_u *)(v93 ? 8 : v81 + 16) == 0) {
                            v112 = v109;
                        } else {
                            v112 = *(uint32_u *)v94;
                        }
                        v113 = (((v112 << 8) ^ v111) & 0x100) ^ v111;
                        v78->f0xcc_32 = v113;
                        v78->f0xcc_32 = (((*(uint32_u *)(v93 ? 4 : v81 + 12) << 9) ^ v113) & 0x200) ^ v113;
                        v114 = v110;
                    } else {
                        if ((v96 == 0 ? 0 : v96 + 8) == 0) goto continue_b143;
                        v115 = v78->f0xec_f32;
                        if (*(float_u *)(local_268 + 1360) - v115 > v78->f0xe8_f32 || 0.1f > v115) {
                            v116 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1600);
                            if (v116 == NULL) {
                                v114 = v110;
                            } else {
                                v117 = (struct s_140755e20_43 *)local_268;
                                do {
                                    if (*(uint64_u *)&g_1424f7c98 == 0) {
                                        *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                                        sub_1405bb330();
                                    }
                                    v118 = *(ptr_u *)&g_1424f7c98;
                                    if (v118 != NULL) {
                                        v119 = (struct s_140755e20_44 *)v116->f0x50_64;
                                        if (v119 == NULL) goto continue_1407569b4;
                                        while (v119 != v118) {
                                            v119 = (struct s_140755e20_44 *)v119->f0x80_64;
                                            if (v119 == NULL) goto continue_1407569b4;
                                        }
                                    }
                                    v78->f0xec_32 = v117->f0x550_32;
                                    v78->f0xcc_32 = v78->f0xcc_32 & 0xfffffe7f;
                                continue_1407569b4:
                                    v116 = (struct s_140755e20_42 *)v116->f0x298_64;
                                } while (v116 != NULL);
                                v114 = local_278;
                            }
                        } else {
                            v114 = v110;
                        }
                    }
                    v120 = v78->f0xcc_32;
                    if (((v108 >> 7) & 1) == ((v120 >> 7) & 1) && v109 == ((v120 >> 8) & 1) && v114 == ((v120 >> 9) & 1)) goto continue_b143;
                    v121 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1600);
                    if (v121 == NULL) goto continue_b143;
                    do {
                        if (*(uint64_u *)&g_1424f7c98 == 0) {
                            *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                            sub_1405bb330();
                        }
                        v122 = *(ptr_u *)&g_1424f7c98;
                        if (v122 != NULL) {
                            v123 = (struct s_140755e20_47 *)v121->f0x50_64;
                            if (v123 == NULL) goto continue_b142;
                            while (v123 != v122) {
                                v123 = (struct s_140755e20_47 *)v123->f0x80_64;
                                if (v123 == NULL) goto continue_b142;
                            }
                        }
                        v124 = v78->f0xcc_32;
                        local_228 = (uint64_t)v78;
                        local_220 = (v124 >> 7) & 1;
                        local_21c = (v124 >> 8) & 1;
                        local_218 = (v124 >> 9) & 1;
                        v125 = *(uint64_u *)(v121->f0x0_64 + 536);
                        ((fn_t)v125)(v121, sub_1403a9c70(v121, *(uint64_u *)&g_1424fbf68, 0), &local_228, 0) /* likely */;
                    continue_b142:
                        v121 = (struct s_140755e20_46 *)v121->f0x298_64;
                    } while (v121 != NULL);
                continue_b143:
                    v77 = v77 + 8;
                    v3 = v3 - 1;
                } while (v3 != 0);
            }
        }
        local_110 = 0;
        v126 = local_118;
        if (v126 != 0) {
            sub_140324820(v126) /* likely */;
            local_118 = 0;
        }
        sub_1402d3ad0(&local_158);
        local_c0 = 0;
        v127 = local_c8;
        if (v127 != 0) {
            sub_140324820(v127) /* likely */;
            local_c8 = 0;
        }
        sub_1402d3ad0(&local_108);
        v128 = local_260;
        if (v128 != 0) {
            sub_140324820(v128) /* likely */;
        }
    } else {
        a1->f0x388_32 = v1 - 1;
    }
    return;
}
