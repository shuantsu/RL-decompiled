/* class_141e75b00::vf78 @ 0x140e59f60
 * name: class_141e75b00::vf78 (vtable); C name class_141e75b00__vf78
 * 2794 bytes, 110 blocks, 587 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e59fb4 sub_1403963c0
 *   0x140e59fde sub_140324c10
 *   0x140e5a24d sub_1402fe570
 *   0x140e5a27e (indirect)
 *   0x140e5a29a (indirect)
 *   0x140e5a2b2 (indirect)
 *   0x140e5a2d2 (indirect)
 *   0x140e5a311 (indirect)
 *   0x140e5a31d (indirect)
 *   0x140e5a346 (indirect)
 *   0x140e5a352 (indirect)
 *   0x140e5a361 sub_140e12600
 *   0x140e5a38a sub_1402d7bd0
 *   0x140e5a3ab sub_1402d7bd0
 *   0x140e5a3db sub_140324c10
 *   0x140e5a42b sub_1403ad9a0
 *   0x140e5a437 sub_1403ae6f0
 *   0x140e5a458 sub_1403c3700
 *   0x140e5a482 sub_140338f40
 *   0x140e5a48e sub_14033a0d0
 *   0x140e5a4ba sub_1403ada40
 *   0x140e5a4eb sub_1403b9410
 *   0x140e5a571 sub_140338f40
 *   0x140e5a57d sub_14033a0d0
 *   0x140e5a5cd (indirect)
 *   0x140e5a5d9 (indirect)
 *   0x140e5a5e7 (indirect)
 *   0x140e5a5ed sub_140302600
 *   0x140e5a630 (indirect)
 *   0x140e5a63c (indirect)
 *   0x140e5a652 (indirect)
 *   0x140e5a6a1 (indirect)
 *   0x140e5a6ad (indirect)
 *   0x140e5a6da sub_140338f40
 *   0x140e5a6e6 sub_14033a0d0
 *   0x140e5a729 (indirect)
 *   0x140e5a769 (indirect)
 *   0x140e5a775 (indirect)
 *   0x140e5a78a sub_140e12600
 *   0x140e5a7b3 (indirect)
 *   0x140e5a7bf (indirect)
 *   0x140e5a7dd (indirect)
 *   0x140e5a7f5 (indirect)
 *   0x140e5a80d (indirect)
 *   0x140e5a82d (indirect)
 *   0x140e5a868 sub_140324c10
 *   0x140e5a88b memcpy (import)
 *   0x140e5a89c sub_1403c4d50
 *   0x140e5a8be sub_1403963c0
 *   0x140e5a8d7 sub_140324820
 *   0x140e5a90c sub_140324820
 *   0x140e5a935 sub_140324820
 *   0x140e5a954 sub_140324820
 *   0x140e5a98b sub_140324c10
 *   0x140e5a9c2 sub_1402dae00
 *   0x140e5a9d4 sub_140324820
 *   0x140e5a9f7 sub_140324820
 *   0x140e5aa1a sub_140324820
 *   0x140e5aa2a __security_check_cookie
 * structure: 56 ifs, 0 switches, 6 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e5c880 u"UObjectSerializer_X::SerializeObject(): Trying to serialize ..."
 *   0x141e5c918 u"Failed to serialize object: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141a8a5b8 g_141a8a5b8 stored
 *   0x141a8c588 g_141a8c588 stored
 *   0x141e79b90 g_141e79b90 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de378 g_1423de378 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f20d8 g_1424f20d8 read 4
 * class: class_141e75b00 (slot 78, overrides class_141e75600::vf78) [likely]
 * vtable slots:
 *   slot 78 of 0x141e75b00 vtable_141e75b00 [code]
 * interface:
 *   signature: void class_141e75b00__vf78(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e59f60_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e59f60_2) == 16, "");

struct s_140e59f60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e59f60_1) == 60, "");

struct class_141e75b00; /* likely: a class, its layout is in types.h; fields used here: f0x60_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141a8c588; /* likely: a class, its layout is in types.h */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140e59f60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140e59f60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e59f60_32) == 88, "");

struct s_140e59f60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e59f60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e59f60_33) == 136, "");

struct s_140e59f60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e59f60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e59f60_34) == 88, "");

struct s_140e59f60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e59f60_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e59f60_35) == 136, "");

// 0x140e59f60 class_141e75b00__vf78 (2794 bytes)
// likely: that there is no result (heuristic)
void class_141e75b00__vf78(struct class_141e75b00 *this, struct s_140e59f60_1 *a2, struct s_140e59f60_2 *a3)
{
    int32_t v1, v14, v15, v17, v20, v28, v30, v38, v43, v56, v67, v69;
    uint64_t v2, v7, v8, v9, v11, v12, v16, v18, v19, v21, v25, v29, v31, v35, v36, v39, v40, v42, v45,
        v46, v57, v58, v60, v61, v64, v66, v68, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79;
    uint32_t v3, v4, v5, v65;
    int64_t v6;
    struct class_141a8c588 *v10;
    struct class_141a8c588 *v13;
    void *v22, *v26, *v33, *v44, *v48, *v49, *v50, *v52, *v54, *v55, *v63;
    struct class_141b5e8a8 *v23;
    struct s_1403b9410_0 *v24;
    struct s_140e59f60_1 *v27;
    struct s_140e59f60_32 *v32;
    struct s_140e59f60_33 *v34;
    struct class_141a8c588 *v37;
    struct class_141a8c588 *v41;
    struct class_141a8c588 *v47;
    struct s_140e59f60_34 *v51;
    struct s_140e59f60_35 *v53;
    struct class_141a8c588 *v59;
    struct class_141a8c588 *v62;
    uint8_t local_2c8[4];
    uint8_t local_2c0[8];
    uint64_t local_2b8;
    uint8_t local_2b0[8];
    uint64_t local_2a8;
    uint64_t local_298;
    uint32_t local_290;
    uint32_t local_28c;
    uint32_t local_288;
    uint32_t local_284;
    uint32_t local_280;
    uint64_t local_27c;
    uint64_t local_274;
    uint32_t local_26c;
    uint32_t local_268;
    uint32_t local_264;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint8_t local_248[8];
    uint32_t local_240;
    uint32_t local_23c;
    uint32_t local_238;
    uint64_t local_234;
    uint64_t local_22c;
    uint64_t local_224;
    uint64_t local_21c;
    uint64_t local_214;
    uint64_t local_208;
    uint64_t local_1f8;
    uint32_t local_1f0;
    uint32_t local_1ec;
    uint32_t local_1e8;
    uint32_t local_1e4;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint64_t local_1d8;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint32_t local_1c0;
    uint64_t local_1bc;
    uint64_t local_1b4;
    uint64_t local_1ac;
    uint64_t local_1a4;
    uint64_t local_19c;
    uint64_t local_194;
    uint64_t local_18c;
    uint64_t local_184;
    uint64_t local_17c;
    uint64_t local_174;
    uint32_t local_168;
    uint64_t local_160;
    uint64_t local_158;
    uint32_t local_150;
    uint32_t local_14c;
    uint32_t local_148;
    uint32_t local_144;
    uint32_t local_140;
    uint8_t local_13c[8];
    uint64_t local_134;
    uint32_t local_12c;
    uint32_t local_128;
    uint32_t local_124;
    uint8_t local_120[8];
    uint64_t local_118;
    uint64_t local_110;
    uint64_t local_108;
    uint32_t local_100;
    uint32_t local_fc;
    uint32_t local_f8;
    uint64_t local_f4;
    uint64_t local_ec;
    uint64_t local_e4;
    uint32_t local_dc;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint8_t local_b8[8];
    uint64_t local_b0;
    uint8_t local_a8[8];
    uint8_t local_a0[16];
    uint64_t local_90;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_70;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];

    local_2b8 = (uint64_t)a2;
    if (a2 != NULL) {
        v1 = a3->f0xc_32;
        a3->f0x8_32 = 0;
        if (v1 <= -1) {
            a3->f0xc_32 = 0;
            v2 = a3->f0x0_64;
            if (v2 != 0) {
                a3->f0x0_64 = sub_140324c10(v2, 0, 8) /* likely */;
            }
        }
        v3 = *(uint32_u *)&g_1422b5170;
        local_1f0 = v3;
        local_1ec = 0;
        v4 = *(uint32_u *)&g_1422b5178;
        local_1e8 = v4;
        v5 = *(uint32_u *)&g_1424f20d8;
        local_1e4 = v5;
        local_1e0 = 0;
        local_1d8 = 0;
        local_1d0 = 0;
        local_1bc = 0;
        local_1c8 = 1;
        local_1c4 = 1;
        local_1c0 = 1;
        local_1b4 = 0;
        local_1ac = 0;
        local_1a4 = 0;
        local_19c = 0;
        local_194 = 1;
        local_18c = 0;
        local_184 = 0;
        local_17c = 0;
        local_174 = 0;
        local_168 = 0;
        local_160 = (uint64_t)a3;
        local_1f8 = (uint64_t)&g_141a8c588;
        local_1dc = 1;
        local_1cc = this->f0x60_32 & 1;
        local_118 = 0;
        local_c8 = (uint64_t)&local_1f8;
        local_150 = v3;
        local_14c = 0;
        local_148 = v4;
        local_144 = v5;
        local_140 = 0;
        *(uint64_u *)local_13c = 1;
        local_134 = 0;
        *(uint64_u *)local_120 = 1;
        local_128 = 1;
        local_124 = 1;
        local_110 = 0;
        local_108 = 0;
        local_f4 = 1;
        local_ec = 0;
        local_e4 = 0;
        local_d8 = 0;
        local_d0 = 0;
        local_158 = (uint64_t)&g_141e79b90;
        local_c0 = 0;
        *(uint64_u *)local_b8 = 0;
        local_2a8 = (uint64_t)&local_b0;
        local_b0 = 0;
        *(uint64_u *)local_a8 = 0;
        local_90 = 0;
        *(uint64_u *)local_88 = 0;
        local_80 = 0;
        local_70 = 0;
        local_68 = 0;
        local_60 = 0;
        *(uint64_u *)local_58 = 0;
        local_12c = 1;
        local_dc = 1;
        local_100 = 1;
        local_fc = 1;
        local_f8 = 1;
        local_258 = 0;
        local_208 = (uint64_t)&local_158;
        local_290 = v3;
        local_28c = 0;
        local_288 = v4;
        local_284 = v5;
        local_280 = 0;
        local_27c = 1;
        local_274 = 0;
        local_26c = 1;
        local_260 = 1;
        local_268 = 1;
        local_264 = 1;
        local_250 = 0;
        *(uint64_u *)local_248 = 0;
        local_240 = 1;
        local_23c = 1;
        local_238 = 1;
        local_234 = 1;
        local_22c = 0;
        local_224 = 0;
        local_21c = 1;
        local_214 = 0;
        local_298 = (uint64_t)&g_141a8a5b8;
        v6 = sub_1402fe570(&local_1f8);
        local_2a8 = v6;
        *(uint32_u *)local_2c8 = 0;
        if (*(uint32_u *)local_248 == 0) {
            v7 = 4;
        } else {
            VCALL(&local_298, 1)(&local_298, &local_2c8[3], 1) /* likely */;
            VCALL(&local_298, 1)(&local_298, &local_2c8[2], 1) /* likely */;
            VCALL(&local_298, 1)(&local_298, &local_2c8[1], 1) /* likely */;
            v7 = 1;
        }
        VCALL(&local_298, 1)(&local_298, local_2c8, v7) /* likely */;
        if (local_140 != 0) {
            v8 = *(uint64_u *)(local_158 + 88);
            if (v8 != (uint64_t)sub_1402fe550) {
                ((fn_t)v8)(&local_158, /*out rax*/ &v9) /* likely */;
            } else {
                v10 = (struct class_141a8c588 *)local_c8;
                v10->vt->vf11(v10, v8, /*out rax*/ &v9) /* likely */;
            }
            v11 = *(uint64_u *)(local_158 + 112);
            v12 = (int32_t)(*(uint32_u *)local_2c8 + (uint32_t)v6);
            if (v11 != (uint64_t)sub_1402f6050) {
                ((fn_t)v11)(&local_158, v12) /* likely */;
            } else {
                v13 = (struct class_141a8c588 *)local_c8;
                v13->vt->vf14_DumpTempAllocsToFile(v13, v12, v11) /* likely */;
            }
            sub_140e12600(&local_298, &local_60);
            v14 = *(uint32_u *)local_58;
            v15 = *(uint32_u *)local_b8;
            if (v14 <= v15) {
                if (v14 >= v15) goto L_b23;
                *(uint32_u *)local_b8 = *(uint32_u *)local_58;
                v16 = sub_1402d7bd0((uint32_t)v14, *(uint32_u *)&local_b8[4], 8);
                if ((uint32_t)v16 == *(uint32_u *)&local_b8[4]) goto L_b23;
            } else {
                *(uint32_u *)local_b8 = v14;
                v17 = *(uint32_u *)&local_b8[4];
                if (v14 <= v17) goto L_b23;
                v16 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v17, 8);
            }
            v18 = local_c0;
            *(uint32_u *)&local_b8[4] = v16;
            if (v18 != 0 || (int32_t)v16 >= 1) {
                local_c0 = sub_140324c10(v18, (uint32_t)(v16 << 3), 8) /* likely */;
            }
        L_b23:
            if (*(int32_u *)local_58 >= 1) {
                v19 = 0;
                v20 = 0;
                do {
                    v21 = local_60 + v19;
                    if (*(uint32_u *)(v21 + 8) == 0) {
                        v22 = (void *)&g_141a682c0;
                    } else {
                        v22 = *(ptr_u *)v21;
                    }
                    v23 = *(ptr_u *)&g_142471e78;
                    if (v23 == NULL) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v23 = *(ptr_u *)&g_142471e78;
                    }
                    v24 = (struct s_1403b9410_0 *)sub_1403c3700(v23, 0, v22, 0, 0, 0);
                    if (v24 == NULL) {
                        v25 = 0;
                        goto continue_b36;
                    }
                    v26 = *(ptr_u *)&g_1423de378;
                    if (v26 == NULL) {
                        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
                        sub_14033a0d0();
                        v26 = *(ptr_u *)&g_1423de378;
                    }
                    v27 = (struct s_140e59f60_1 *)(v24 != v26 ? (uint64_t)a2 : 0xffffffffffffffff);
                    *(uint64_u *)local_2c0 = 0;
                    if ((uint64_t)v27 == 0xffffffffffffffff) {
                        v27 = (struct s_140e59f60_1 *)sub_1403ada40();
                    }
                    v25 = sub_1403b9410(v24, v27, *(uint64_u *)local_2c0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                continue_b36:
                    *(uint64_u *)(local_c0 + ((int64_t)*(int32_u *)(v21 + 16) << 3)) = v25;
                    v28 = v20 + 1;
                    v19 = v19 + 24;
                    v20 = v28;
                } while (v20 < *(int32_u *)local_58);
                v6 = local_2a8;
            }
            if (*(int32_u *)local_58 >= 1) {
                v29 = 0;
                v30 = 0;
                do {
                    v31 = local_60 + v29;
                    v32 = *(ptr_u *)(local_c0 + ((int64_t)*(int32_u *)(v31 + 16) << 3));
                    if (v32 == NULL) goto continue_b51;
                    if (*(uint64_u *)&g_1423de378 == 0) {
                        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
                        sub_14033a0d0();
                    }
                    v33 = *(ptr_u *)&g_1423de378;
                    if (v33 == NULL) goto continue_b51;
                    v34 = (struct s_140e59f60_33 *)v32->f0x50_64;
                    while (v34 != NULL) {
                        if (v34 == v33) goto continue_b51;
                        v34 = (struct s_140e59f60_33 *)v34->f0x80_64;
                    }
                    v35 = *(uint64_u *)(local_158 + 112);
                    v36 = (int32_t)(*(uint32_u *)(v31 + 20) + (uint32_t)v6);
                    if (v35 != (uint64_t)sub_1402f6050) {
                        ((fn_t)v35)(&local_158, v36) /* likely */;
                    } else {
                        v37 = (struct class_141a8c588 *)local_c8;
                        v37->vt->vf14_DumpTempAllocsToFile(v37, v36, v35) /* likely */;
                    }
                    VCALL(v32, 13)(v32, &local_298) /* likely */;
                    sub_140302600(v32);
                continue_b51:
                    v38 = v30 + 1;
                    v29 = v29 + 24;
                    v30 = v38;
                } while (v30 < *(int32_u *)local_58);
                a2 = (struct s_140e59f60_1 *)local_2b8;
            }
            v39 = *(uint64_u *)(local_158 + 112);
            v40 = (int32_t)v9;
            if (v39 != (uint64_t)sub_1402f6050) {
                ((fn_t)v39)(&local_158, v40) /* likely */;
            } else {
                v41 = (struct class_141a8c588 *)local_c8;
                v41->vt->vf14_DumpTempAllocsToFile(v41, v40, v39) /* likely */;
            }
        }
        VCALL(a2, 13)(a2, &local_298) /* likely */;
        if (*(uint32_u *)local_13c != 0) {
            if (*(int32_u *)local_58 >= 1) {
                v42 = 0;
                v43 = 0;
                do {
                    v44 = (void *)local_60;
                    v45 = *(uint64_u *)(local_158 + 88);
                    if (v45 != (uint64_t)sub_1402fe550) {
                        v46 = ((fn_t)v45)(&local_158) /* likely */;
                    } else {
                        v47 = (struct class_141a8c588 *)local_c8;
                        v46 = v47->vt->vf11(v47, v45) /* likely */;
                    }
                    v48 = v44 + v42;
                    *(uint32_u *)(v48 + 20) = (uint32_t)v46 - (uint32_t)v6;
                    v49 = v48 + 16;
                    v50 = (void *)local_c0;
                    v51 = *(ptr_u *)(v50 + ((int64_t)*(int32_u *)v49 << 3));
                    v52 = *(ptr_u *)&g_1423de378;
                    if (v52 == NULL) {
                        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
                        sub_14033a0d0();
                        v52 = *(ptr_u *)&g_1423de378;
                        if (v52 == NULL) goto continue_b69;
                        v50 = (void *)local_c0;
                    }
                    v53 = (struct s_140e59f60_35 *)v51->f0x50_64;
                    if (v53 == NULL) {
                        v54 = *(ptr_u *)(v50 + ((int64_t)*(int32_u *)v49 << 3));
                        VCALL(v54, 13)(v54, &local_298) /* likely */;
                    } else {
                        while (v53 != v52) {
                            v53 = (struct s_140e59f60_35 *)v53->f0x80_64;
                            if (v53 == NULL) {
                                v55 = *(ptr_u *)(v50 + ((int64_t)*(int32_u *)v49 << 3));
                                VCALL(v55, 13)(v55, &local_298) /* likely */;
                                break;
                            }
                        }
                    }
                continue_b69:
                    v56 = v43 + 1;
                    v42 = v42 + 24;
                    v43 = v56;
                } while (v43 < *(int32_u *)local_58);
            }
            v57 = *(uint64_u *)(local_158 + 88);
            if (v57 != (uint64_t)sub_1402fe550) {
                v58 = ((fn_t)v57)(&local_158) /* likely */;
            } else {
                v59 = (struct class_141a8c588 *)local_c8;
                v58 = v59->vt->vf11(v59, v57) /* likely */;
            }
            *(uint32_u *)local_2c0 = (uint32_t)v58 - (uint32_t)v6;
            sub_140e12600(&local_298, &local_60);
            v60 = *(uint64_u *)(local_158 + 112);
            v61 = (int32_t)v6;
            if (v60 != (uint64_t)sub_1402f6050) {
                ((fn_t)v60)(&local_158, v61) /* likely */;
            } else {
                v62 = (struct class_141a8c588 *)local_c8;
                v62->vt->vf14_DumpTempAllocsToFile(v62, v61, v60) /* likely */;
            }
            v63 = (void *)local_298;
            if (*(uint32_u *)local_248 == 0) {
                v64 = 4;
            } else {
                VTCALL(v63, 1)(&local_298, &local_2c0[3], 1) /* likely */;
                VCALL(&local_298, 1)(&local_298, &local_2c0[2], 1) /* likely */;
                VCALL(&local_298, 1)(&local_298, &local_2c0[1], 1) /* likely */;
                v63 = (void *)local_298;
                v64 = 1;
            }
            ((fn_t)*(uint64_u *)(v63 + 8))(&local_298, local_2c0, v64) /* likely */;
        }
        if (*(uint32_u *)&local_120[4] != 0) {
            if (a2->f0x38_32 != -1) {
                sub_1403c4d50((void *)a2 + 72, &local_2b8);
                v65 = *(uint32_u *)local_2b0;
            } else {
                local_2b8 = 0;
                *(uint32_u *)local_2b0 = 16;
                *(uint32_u *)&local_2b0[4] = 16;
                v66 = sub_140324c10(0, 32, 8) /* likely */;
                local_2b8 = v66;
                v67 = *(uint32_u *)local_2b0;
                if (v67 == 0) {
                    v65 = v67;
                } else {
                    memcpy(v66, u"<uninitialized>", (int64_t)v67 << 1) /* likely */;
                    v65 = *(uint32_u *)local_2b0;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Failed to serialize object: %s", v65 != 0 ? local_2b8 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_2b0 = 0;
            v68 = local_2b8;
            if (v68 != 0) {
                sub_140324820(v68) /* likely */;
            }
        }
        v69 = *(uint32_u *)local_58;
        if (v69 >= 1) {
            v70 = 0;
            v71 = v69;
            do {
                v72 = v70 + local_60;
                *(uint32_u *)(v72 + 12) = 0;
                *(uint32_u *)(v72 + 8) = 0;
                v73 = *(uint64_u *)v72;
                if (v73 != 0) {
                    sub_140324820(v73) /* likely */;
                    *(uint64_u *)v72 = 0;
                }
                v70 = v70 + 24;
                v71 = v71 - 1;
            } while (v71 != 0);
        }
        *(uint64_u *)local_58 = 0;
        v74 = local_60;
        if (v74 != 0) {
            sub_140324820(v74) /* likely */;
            local_60 = 0;
        }
        local_68 = 0;
        v75 = local_70;
        if (v75 != 0) {
            sub_140324820(v75) /* likely */;
            local_70 = 0;
        }
        *(uint32_u *)local_a8 = 0;
        if (*(uint32_u *)&local_a8[4] != 0) {
            *(uint32_u *)&local_a8[4] = 0;
            v76 = local_b0;
            if (v76 != 0) {
                local_b0 = sub_140324c10(v76, 0, 8) /* likely */;
            }
        }
        local_80 = 0;
        *(uint32_u *)local_88 = 0;
        if (*(uint32_u *)&local_88[4] != 0) {
            *(uint32_u *)&local_88[4] = 0;
            sub_1402dae00(local_a0, 0);
        }
        v77 = local_90;
        if (v77 != 0) {
            sub_140324820(v77) /* likely */;
            local_90 = 0;
        }
        *(uint64_u *)local_a8 = 0;
        v78 = local_b0;
        if (v78 != 0) {
            sub_140324820(v78) /* likely */;
            local_b0 = 0;
        }
        *(uint64_u *)local_b8 = 0;
        v79 = local_c0;
        if (v79 != 0) {
            sub_140324820(v79) /* likely */;
        }
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UObjectSerializer_X::SerializeObject(): Trying to serialize a null object") /* likely */;
    }
    return;
}
