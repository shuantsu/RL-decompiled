/* sub_140e329c0 @ 0x140e329c0
 * 2620 bytes, 104 blocks, 544 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f6830
 * calls:
 *   0x140e32c7f sub_1402fe570
 *   0x140e32cab (indirect)
 *   0x140e32cc7 (indirect)
 *   0x140e32cdf (indirect)
 *   0x140e32cff (indirect)
 *   0x140e32d37 (indirect)
 *   0x140e32d43 (indirect)
 *   0x140e32d6c (indirect)
 *   0x140e32d78 (indirect)
 *   0x140e32d87 sub_140e12600
 *   0x140e32db0 sub_1402d7bd0
 *   0x140e32dd1 sub_1402d7bd0
 *   0x140e32e01 sub_140324c10
 *   0x140e32e4e sub_1403ad9a0
 *   0x140e32e5a sub_1403ae6f0
 *   0x140e32e7b sub_1403c3700
 *   0x140e32ea5 sub_140338f40
 *   0x140e32eb1 sub_14033a0d0
 *   0x140e32edd sub_1403ada40
 *   0x140e32f0e sub_1403b9410
 *   0x140e32f91 sub_140338f40
 *   0x140e32f9d sub_14033a0d0
 *   0x140e32fed (indirect)
 *   0x140e32ff9 (indirect)
 *   0x140e33007 (indirect)
 *   0x140e3300d sub_140302600
 *   0x140e33050 (indirect)
 *   0x140e3305c (indirect)
 *   0x140e3306f (indirect)
 *   0x140e330c1 (indirect)
 *   0x140e330cd (indirect)
 *   0x140e330fa sub_140338f40
 *   0x140e33106 sub_14033a0d0
 *   0x140e33149 (indirect)
 *   0x140e33187 (indirect)
 *   0x140e33193 (indirect)
 *   0x140e331a8 sub_140e12600
 *   0x140e331d1 (indirect)
 *   0x140e331dd (indirect)
 *   0x140e331fb (indirect)
 *   0x140e33213 (indirect)
 *   0x140e3322b (indirect)
 *   0x140e3324b (indirect)
 *   0x140e3329c sub_140324820
 *   0x140e332c5 sub_140324820
 *   0x140e332e4 sub_140324820
 *   0x140e3331b sub_140324c10
 *   0x140e33352 sub_1402dae00
 *   0x140e33364 sub_140324820
 *   0x140e33387 sub_140324820
 *   0x140e333aa sub_140324820
 *   0x140e333c2 sub_1402ea820
 *   0x140e333d6 __security_check_cookie
 * structure: 53 ifs, 0 switches, 6 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141a8a5b8 g_141a8a5b8 stored
 *   0x141b559f0 g_141b559f0 stored
 *   0x141e79b90 g_141e79b90 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423de378 g_1423de378 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f20d8 g_1424f20d8 read 4
 *   0x142512678 g_142512678 read 8
 * interface:
 *   signature: i64@rax sub_140e329c0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e329c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140e329c0_32 * */
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint64_t f0x30_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e329c0_1) == 56, "");

struct s_140e329c0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e329c0_32) == 8, "");

struct class_141b559f0; /* likely: a class, its layout is in types.h */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140e329c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140e329c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e329c0_33) == 88, "");

struct s_140e329c0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e329c0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e329c0_34) == 136, "");

struct s_140e329c0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e329c0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e329c0_35) == 88, "");

struct s_140e329c0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e329c0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e329c0_36) == 136, "");

struct class_141e64ea8; /* likely: a class, its layout is in types.h; fields used here: f0x170_64 */

struct s_1402ea820_0; /* likely: accessed elsewhere (types.h) */

// 0x140e329c0 sub_140e329c0 (2620 bytes)
// likely: the result (heuristic)
uint64_t sub_140e329c0(uint64_t a1, struct s_140e329c0_1 *a2)
{
    uint32_t v1, v2, v3;
    struct s_140e329c0_32 *v4, *v26;
    int64_t v5;
    uint64_t v6, v7, v8, v10, v11, v15, v17, v18, v20, v24, v28, v30, v34, v35, v38, v39, v41, v44, v45,
        v56, v57, v59, v60, v63, v65, v66, v67, v68, v69, v70, v71, v72, v73, v74, v76;
    struct class_141b559f0 *v9;
    struct class_141b559f0 *v12;
    int32_t v13, v14, v16, v19, v27, v29, v37, v42, v55, v64;
    void *v21, *v25, *v32, *v43, *v47, *v48, *v49, *v51, *v53, *v54, *v62;
    struct class_141b5e8a8 *v22;
    struct s_1403b9410_0 *v23;
    struct s_140e329c0_33 *v31;
    struct s_140e329c0_34 *v33;
    struct class_141b559f0 *v36;
    struct class_141b559f0 *v40;
    struct class_141b559f0 *v46;
    struct s_140e329c0_35 *v50;
    struct s_140e329c0_36 *v52;
    struct class_141b559f0 *v58;
    struct class_141b559f0 *v61;
    struct s_1402ea820_0 *v75;
    uint8_t local_2a8[4];
    uint8_t local_2a0[8];
    uint64_t local_298;
    uint64_t local_290;
    uint64_t local_288;
    uint32_t local_280;
    uint32_t local_27c;
    uint32_t local_278;
    uint32_t local_274;
    uint64_t local_270;
    uint64_t local_268;
    uint32_t local_260;
    uint32_t local_25c;
    uint32_t local_258;
    uint32_t local_254;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_238[8];
    uint32_t local_230;
    uint32_t local_22c;
    uint32_t local_228;
    uint64_t local_224;
    uint64_t local_21c;
    uint64_t local_214;
    uint64_t local_20c;
    uint64_t local_204;
    uint64_t local_1f8;
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint64_t local_1cc;
    uint64_t local_1c4;
    uint32_t local_1bc;
    uint32_t local_1b8;
    uint32_t local_1b4;
    uint32_t local_1b0;
    uint8_t local_1ac[8];
    uint64_t local_1a4;
    uint64_t local_19c;
    uint64_t local_194;
    uint64_t local_18c;
    uint64_t local_184;
    uint64_t local_17c;
    uint64_t local_174;
    uint64_t local_16c;
    uint64_t local_164;
    uint32_t local_158;
    uint64_t local_150;
    uint64_t local_148;
    uint32_t local_140;
    uint32_t local_13c;
    uint32_t local_138;
    uint32_t local_134;
    uint8_t local_130[8];
    uint64_t local_128;
    uint32_t local_120;
    uint32_t local_11c;
    uint32_t local_118;
    uint32_t local_114;
    uint64_t local_110;
    uint64_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint32_t local_f0;
    uint32_t local_ec;
    uint32_t local_e8;
    uint64_t local_e4;
    uint64_t local_dc;
    uint64_t local_d4;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_c0;
    uint64_t local_b8;
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint8_t local_98[8];
    uint8_t local_90[16];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];

    local_290 = (uint64_t)a2;
    if (a2->f0x30_64 == 0) {
        if ((int32_t)a2->f0x18_32 >= 1) {
            v1 = *(uint32_u *)&g_1422b5170;
            local_1e0 = v1;
            local_1dc = 0;
            v2 = *(uint32_u *)&g_1422b5178;
            local_1d8 = v2;
            v3 = *(uint32_u *)&g_1424f20d8;
            local_1d4 = v3;
            local_1cc = 0;
            local_1c4 = 0;
            *(uint64_u *)local_1ac = 0;
            local_1b8 = 1;
            local_1b4 = 1;
            local_1b0 = 1;
            local_1a4 = 0;
            local_19c = 0;
            local_194 = 0;
            local_18c = 0;
            local_184 = 1;
            local_17c = 0;
            local_174 = 0;
            local_16c = 0;
            local_164 = 0;
            local_158 = 0;
            local_150 = (uint64_t)a2 + 16;
            local_1e8 = (uint64_t)&g_141b559f0;
            local_1d0 = 1;
            local_1bc = 1;
            local_108 = 0;
            local_b8 = (uint64_t)&local_1e8;
            local_140 = v1;
            local_13c = 0;
            local_138 = v2;
            local_134 = v3;
            *(uint64_u *)local_130 = 1;
            local_128 = 0;
            local_120 = 0;
            local_110 = 1;
            local_118 = 1;
            local_114 = 1;
            local_100 = 0;
            local_f8 = 0;
            local_e4 = 1;
            local_dc = 0;
            local_d4 = 0;
            local_c8 = 0;
            local_c0 = 0;
            local_148 = (uint64_t)&g_141e79b90;
            local_b0 = 0;
            *(uint64_u *)local_a8 = 0;
            local_298 = (uint64_t)&local_a0;
            local_a0 = 0;
            *(uint64_u *)local_98 = 0;
            local_80 = 0;
            *(uint64_u *)local_78 = 0;
            local_70 = 0;
            local_60 = 0;
            local_58 = 0;
            local_50 = 0;
            *(uint64_u *)local_48 = 0;
            local_11c = 1;
            local_cc = 1;
            local_f0 = 1;
            local_ec = 1;
            local_e8 = 1;
            v4 = (struct s_140e329c0_32 *)a2->f0x8_64;
            local_298 = (uint64_t)v4;
            local_248 = 0;
            local_1f8 = (uint64_t)&local_148;
            local_280 = v1;
            local_27c = 0;
            local_278 = v2;
            local_274 = v3;
            local_270 = 1;
            local_268 = 0;
            local_260 = 0;
            local_25c = 1;
            local_250 = 1;
            local_258 = 1;
            local_254 = 1;
            local_240 = 0;
            *(uint64_u *)local_238 = 0;
            local_230 = 1;
            local_22c = 1;
            local_228 = 1;
            local_224 = 1;
            local_21c = 0;
            local_214 = 0;
            local_20c = 1;
            local_204 = 0;
            local_288 = (uint64_t)&g_141a8a5b8;
            v5 = sub_1402fe570(&local_1e8);
            *(uint32_u *)local_2a8 = 0;
            if (*(uint32_u *)local_238 == 0) {
                v6 = 4;
            } else {
                VCALL(&local_288, 1)(&local_288, &local_2a8[3], 1) /* likely */;
                VCALL(&local_288, 1)(&local_288, &local_2a8[2], 1) /* likely */;
                VCALL(&local_288, 1)(&local_288, &local_2a8[1], 1) /* likely */;
                v6 = 1;
            }
            VCALL(&local_288, 1)(&local_288, local_2a8, v6) /* likely */;
            if (*(uint32_u *)local_130 != 0) {
                v7 = *(uint64_u *)(local_148 + 88);
                if (v7 != (uint64_t)sub_1402fe550) {
                    v8 = ((fn_t)v7)(&local_148) /* likely */;
                } else {
                    v9 = (struct class_141b559f0 *)local_b8;
                    v8 = v9->vt->vf11(v9, v7) /* likely */;
                }
                v10 = *(uint64_u *)(local_148 + 112);
                v11 = (int32_t)(*(uint32_u *)local_2a8 + (uint32_t)v5);
                if (v10 != (uint64_t)sub_1402f6050) {
                    ((fn_t)v10)(&local_148, v11) /* likely */;
                } else {
                    v12 = (struct class_141b559f0 *)local_b8;
                    v12->vt->vf14_DumpTempAllocsToFile(v12, v11, v10) /* likely */;
                }
                sub_140e12600(&local_288, &local_50);
                v13 = *(uint32_u *)local_48;
                v14 = *(uint32_u *)local_a8;
                if (v13 <= v14) {
                    if (v13 >= v14) goto L_b20;
                    *(uint32_u *)local_a8 = *(uint32_u *)local_48;
                    v15 = sub_1402d7bd0((uint32_t)v13, *(uint32_u *)&local_a8[4], 8);
                    if ((uint32_t)v15 == *(uint32_u *)&local_a8[4]) goto L_b20;
                } else {
                    *(uint32_u *)local_a8 = v13;
                    v16 = *(uint32_u *)&local_a8[4];
                    if (v13 <= v16) goto L_b20;
                    v15 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v16, 8);
                }
                v17 = local_b0;
                *(uint32_u *)&local_a8[4] = v15;
                if (v17 != 0 || (int32_t)v15 >= 1) {
                    local_b0 = sub_140324c10(v17, (uint32_t)(v15 << 3), 8) /* likely */;
                }
            L_b20:
                if (*(int32_u *)local_48 >= 1) {
                    v18 = 0;
                    v19 = 0;
                    do {
                        v20 = local_50 + v18;
                        if (*(uint32_u *)(v20 + 8) == 0) {
                            v21 = (void *)&g_141a682c0;
                        } else {
                            v21 = *(ptr_u *)v20;
                        }
                        v22 = *(ptr_u *)&g_142471e78;
                        if (v22 == NULL) {
                            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                            sub_1403ae6f0();
                            v22 = *(ptr_u *)&g_142471e78;
                        }
                        v23 = (struct s_1403b9410_0 *)sub_1403c3700(v22, 0, v21, 0, 0, 0);
                        if (v23 == NULL) {
                            v24 = 0;
                            goto continue_b33;
                        }
                        v25 = *(ptr_u *)&g_1423de378;
                        if (v25 == NULL) {
                            *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
                            sub_14033a0d0();
                            v25 = *(ptr_u *)&g_1423de378;
                        }
                        v26 = (struct s_140e329c0_32 *)(v23 != v25 ? (uint64_t)v4 : 0xffffffffffffffff);
                        *(uint64_u *)local_2a0 = 0;
                        if ((uint64_t)v26 == 0xffffffffffffffff) {
                            v26 = (struct s_140e329c0_32 *)sub_1403ada40();
                        }
                        v24 = sub_1403b9410(v23, v26, *(uint64_u *)local_2a0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                    continue_b33:
                        *(uint64_u *)(local_b0 + ((int64_t)*(int32_u *)(v20 + 16) << 3)) = v24;
                        v27 = v19 + 1;
                        v18 = v18 + 24;
                        v19 = v27;
                    } while (v19 < *(int32_u *)local_48);
                }
                if (*(int32_u *)local_48 >= 1) {
                    v28 = 0;
                    v29 = 0;
                    do {
                        v30 = local_50 + v28;
                        v31 = *(ptr_u *)(local_b0 + ((int64_t)*(int32_u *)(v30 + 16) << 3));
                        if (v31 == NULL) goto continue_b48;
                        if (*(uint64_u *)&g_1423de378 == 0) {
                            *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
                            sub_14033a0d0();
                        }
                        v32 = *(ptr_u *)&g_1423de378;
                        if (v32 == NULL) goto continue_b48;
                        v33 = (struct s_140e329c0_34 *)v31->f0x50_64;
                        while (v33 != NULL) {
                            if (v33 == v32) goto continue_b48;
                            v33 = (struct s_140e329c0_34 *)v33->f0x80_64;
                        }
                        v34 = *(uint64_u *)(local_148 + 112);
                        v35 = (int32_t)(*(uint32_u *)(v30 + 20) + (uint32_t)v5);
                        if (v34 != (uint64_t)sub_1402f6050) {
                            ((fn_t)v34)(&local_148, v35) /* likely */;
                        } else {
                            v36 = (struct class_141b559f0 *)local_b8;
                            v36->vt->vf14_DumpTempAllocsToFile(v36, v35, v34) /* likely */;
                        }
                        VCALL(v31, 13)(v31, &local_288) /* likely */;
                        sub_140302600(v31);
                    continue_b48:
                        v37 = v29 + 1;
                        v28 = v28 + 24;
                        v29 = v37;
                    } while (v29 < *(int32_u *)local_48);
                    v4 = (struct s_140e329c0_32 *)local_298;
                }
                v38 = *(uint64_u *)(local_148 + 112);
                v39 = (int32_t)v8;
                if (v38 != (uint64_t)sub_1402f6050) {
                    ((fn_t)v38)(&local_148, v39) /* likely */;
                } else {
                    v40 = (struct class_141b559f0 *)local_b8;
                    v40->vt->vf14_DumpTempAllocsToFile(v40, v39, v38) /* likely */;
                }
                a2 = (struct s_140e329c0_1 *)local_290;
            }
            VCALL(v4, 13)(v4, &local_288) /* likely */;
            if (*(uint32_u *)&local_130[4] != 0) {
                if (*(int32_u *)local_48 >= 1) {
                    v41 = 0;
                    v42 = 0;
                    do {
                        v43 = (void *)local_50;
                        v44 = *(uint64_u *)(local_148 + 88);
                        if (v44 != (uint64_t)sub_1402fe550) {
                            v45 = ((fn_t)v44)(&local_148) /* likely */;
                        } else {
                            v46 = (struct class_141b559f0 *)local_b8;
                            v45 = v46->vt->vf11(v46, v44) /* likely */;
                        }
                        v47 = v43 + v41;
                        *(uint32_u *)(v47 + 20) = (uint32_t)v45 - (uint32_t)v5;
                        v48 = v47 + 16;
                        v49 = (void *)local_b0;
                        v50 = *(ptr_u *)(v49 + ((int64_t)*(int32_u *)v48 << 3));
                        v51 = *(ptr_u *)&g_1423de378;
                        if (v51 == NULL) {
                            *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
                            sub_14033a0d0();
                            v51 = *(ptr_u *)&g_1423de378;
                            if (v51 == NULL) goto continue_b66;
                            v49 = (void *)local_b0;
                        }
                        v52 = (struct s_140e329c0_36 *)v50->f0x50_64;
                        if (v52 == NULL) {
                            v53 = *(ptr_u *)(v49 + ((int64_t)*(int32_u *)v48 << 3));
                            VCALL(v53, 13)(v53, &local_288) /* likely */;
                        } else {
                            while (v52 != v51) {
                                v52 = (struct s_140e329c0_36 *)v52->f0x80_64;
                                if (v52 == NULL) {
                                    v54 = *(ptr_u *)(v49 + ((int64_t)*(int32_u *)v48 << 3));
                                    VCALL(v54, 13)(v54, &local_288) /* likely */;
                                    break;
                                }
                            }
                        }
                    continue_b66:
                        v55 = v42 + 1;
                        v41 = v41 + 24;
                        v42 = v55;
                    } while (v42 < *(int32_u *)local_48);
                    a2 = (struct s_140e329c0_1 *)local_290;
                }
                v56 = *(uint64_u *)(local_148 + 88);
                if (v56 != (uint64_t)sub_1402fe550) {
                    v57 = ((fn_t)v56)(&local_148) /* likely */;
                } else {
                    v58 = (struct class_141b559f0 *)local_b8;
                    v57 = v58->vt->vf11(v58, v56) /* likely */;
                }
                *(uint32_u *)local_2a0 = (uint32_t)v57 - (uint32_t)v5;
                sub_140e12600(&local_288, &local_50);
                v59 = *(uint64_u *)(local_148 + 112);
                v60 = (int32_t)v5;
                if (v59 != (uint64_t)sub_1402f6050) {
                    ((fn_t)v59)(&local_148, v60) /* likely */;
                } else {
                    v61 = (struct class_141b559f0 *)local_b8;
                    v61->vt->vf14_DumpTempAllocsToFile(v61, v60, v59) /* likely */;
                }
                v62 = (void *)local_288;
                if (*(uint32_u *)local_238 == 0) {
                    v63 = 4;
                } else {
                    VTCALL(v62, 1)(&local_288, &local_2a0[3], 1) /* likely */;
                    VCALL(&local_288, 1)(&local_288, &local_2a0[2], 1) /* likely */;
                    VCALL(&local_288, 1)(&local_288, &local_2a0[1], 1) /* likely */;
                    v62 = (void *)local_288;
                    v63 = 1;
                }
                ((fn_t)*(uint64_u *)(v62 + 8))(&local_288, local_2a0, v63) /* likely */;
            }
            if (*(uint32_u *)local_1ac != 0) {
                a2->f0x30_64 = *(uint64_u *)(*(uint64_u *)&g_142512678 + 368);
            }
            v64 = *(uint32_u *)local_48;
            if (v64 >= 1) {
                v65 = 0;
                v66 = v64;
                do {
                    v67 = local_50 + v65;
                    *(uint32_u *)(v67 + 12) = 0;
                    *(uint32_u *)(v67 + 8) = 0;
                    v68 = *(uint64_u *)v67;
                    if (v68 != 0) {
                        sub_140324820(v68) /* likely */;
                        *(uint64_u *)v67 = 0;
                    }
                    v65 = v65 + 24;
                    v66 = v66 - 1;
                } while (v66 != 0);
            }
            *(uint64_u *)local_48 = 0;
            v69 = local_50;
            if (v69 != 0) {
                sub_140324820(v69) /* likely */;
                local_50 = 0;
            }
            local_58 = 0;
            v70 = local_60;
            if (v70 != 0) {
                sub_140324820(v70) /* likely */;
                local_60 = 0;
            }
            *(uint32_u *)local_98 = 0;
            if (*(uint32_u *)&local_98[4] != 0) {
                *(uint32_u *)&local_98[4] = 0;
                v71 = local_a0;
                if (v71 != 0) {
                    local_a0 = sub_140324c10(v71, 0, 8) /* likely */;
                }
            }
            local_70 = 0;
            *(uint32_u *)local_78 = 0;
            if (*(uint32_u *)&local_78[4] != 0) {
                *(uint32_u *)&local_78[4] = 0;
                sub_1402dae00(local_90, 0);
            }
            v72 = local_80;
            if (v72 != 0) {
                sub_140324820(v72) /* likely */;
                local_80 = 0;
            }
            *(uint64_u *)local_98 = 0;
            v73 = local_a0;
            if (v73 != 0) {
                sub_140324820(v73) /* likely */;
                local_a0 = 0;
            }
            *(uint64_u *)local_a8 = 0;
            v74 = local_b0;
            if (v74 != 0) {
                sub_140324820(v74) /* likely */;
            }
        }
    }
    v75 = (struct s_1402ea820_0 *)a2->f0x30_64;
    if (v75 == NULL) {
        v76 = 0;
    } else {
        v76 = sub_1402ea820(v75, 0, 0xffffffff);
    }
    return v76;
}
