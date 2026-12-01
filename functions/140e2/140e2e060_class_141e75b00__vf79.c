/* class_141e75b00::vf79 @ 0x140e2e060
 * name: class_141e75b00::vf79 (vtable); C name class_141e75b00__vf79
 * 2768 bytes, 107 blocks, 577 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f6670
 * calls:
 *   0x140e2e0bc sub_1403963c0
 *   0x140e2e32a sub_1402fe570
 *   0x140e2e35b (indirect)
 *   0x140e2e377 (indirect)
 *   0x140e2e38f (indirect)
 *   0x140e2e3af (indirect)
 *   0x140e2e3ee (indirect)
 *   0x140e2e3fa (indirect)
 *   0x140e2e423 (indirect)
 *   0x140e2e42f (indirect)
 *   0x140e2e43e sub_140e12600
 *   0x140e2e467 sub_1402d7bd0
 *   0x140e2e488 sub_1402d7bd0
 *   0x140e2e4b8 sub_140324c10
 *   0x140e2e50a sub_1403ad9a0
 *   0x140e2e516 sub_1403ae6f0
 *   0x140e2e537 sub_1403c3700
 *   0x140e2e561 sub_140338f40
 *   0x140e2e56d sub_14033a0d0
 *   0x140e2e599 sub_1403ada40
 *   0x140e2e5ca sub_1403b9410
 *   0x140e2e651 sub_140338f40
 *   0x140e2e65d sub_14033a0d0
 *   0x140e2e6ad (indirect)
 *   0x140e2e6b9 (indirect)
 *   0x140e2e6c7 (indirect)
 *   0x140e2e6cd sub_140302600
 *   0x140e2e710 (indirect)
 *   0x140e2e71c (indirect)
 *   0x140e2e732 (indirect)
 *   0x140e2e781 (indirect)
 *   0x140e2e78d (indirect)
 *   0x140e2e7ba sub_140338f40
 *   0x140e2e7c6 sub_14033a0d0
 *   0x140e2e809 (indirect)
 *   0x140e2e849 (indirect)
 *   0x140e2e855 (indirect)
 *   0x140e2e86a sub_140e12600
 *   0x140e2e893 (indirect)
 *   0x140e2e89f (indirect)
 *   0x140e2e8bd (indirect)
 *   0x140e2e8d5 (indirect)
 *   0x140e2e8ed (indirect)
 *   0x140e2e90d (indirect)
 *   0x140e2e948 sub_140324c10
 *   0x140e2e96b memcpy (import)
 *   0x140e2e97c sub_1403c4d50
 *   0x140e2e99e sub_1403963c0
 *   0x140e2e9b7 sub_140324820
 *   0x140e2e9ec sub_140324820
 *   0x140e2ea15 sub_140324820
 *   0x140e2ea34 sub_140324820
 *   0x140e2ea6b sub_140324c10
 *   0x140e2eaa2 sub_1402dae00
 *   0x140e2eab4 sub_140324820
 *   0x140e2ead7 sub_140324820
 *   0x140e2eafa sub_140324820
 *   0x140e2eb0a __security_check_cookie
 * structure: 54 ifs, 0 switches, 6 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e5c9e0 u"UObjectSerializer_X::SerializeObject(): Trying to deserializ..."
 *   0x141e5ca80 u"Failed to deserialize object: %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141a8a5b8 g_141a8a5b8 stored
 *   0x141b559f0 g_141b559f0 stored
 *   0x141e79b90 g_141e79b90 stored
 *   0x1422b5170 g_1422b5170 read 4
 *   0x1422b5178 g_1422b5178 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de378 g_1423de378 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f20d8 g_1424f20d8 read 4
 * class: class_141e75b00 (slot 79, overrides class_141e75600::vf79) [likely]
 * vtable slots:
 *   slot 79 of 0x141e75b00 vtable_141e75b00 [code]
 * interface:
 *   signature: void class_141e75b00__vf79(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e2e060_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2e060_1) == 60, "");

struct class_141e75b00; /* likely: a class, its layout is in types.h; fields used here: f0x60_32 */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b559f0; /* likely: a class, its layout is in types.h */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_140e2e060_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140e2e060_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2e060_32) == 88, "");

struct s_140e2e060_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e2e060_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2e060_33) == 136, "");

struct s_140e2e060_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140e2e060_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2e060_34) == 88, "");

struct s_140e2e060_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e2e060_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2e060_35) == 136, "");

// 0x140e2e060 class_141e75b00__vf79 (2768 bytes)
// likely: that there is no result (heuristic)
void class_141e75b00__vf79(struct class_141e75b00 *this, struct s_140e2e060_1 *a2, uint64_t a3)
{
    uint32_t v1, v2, v3, v63;
    int64_t v4;
    uint64_t v5, v6, v7, v9, v10, v14, v16, v17, v19, v23, v27, v29, v33, v34, v37, v38, v40, v43, v44,
        v55, v56, v58, v59, v62, v64, v66, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77;
    struct class_141b559f0 *v8;
    struct class_141b559f0 *v11;
    int32_t v12, v13, v15, v18, v26, v28, v36, v41, v54, v65, v67;
    void *v20, *v24, *v31, *v42, *v46, *v47, *v48, *v50, *v52, *v53, *v61;
    struct class_141b5e8a8 *v21;
    struct s_1403b9410_0 *v22;
    struct s_140e2e060_1 *v25;
    struct s_140e2e060_32 *v30;
    struct s_140e2e060_33 *v32;
    struct class_141b559f0 *v35;
    struct class_141b559f0 *v39;
    struct class_141b559f0 *v45;
    struct s_140e2e060_34 *v49;
    struct s_140e2e060_35 *v51;
    struct class_141b559f0 *v57;
    struct class_141b559f0 *v60;
    uint8_t local_2b8[4];
    uint8_t local_2b0[8];
    uint64_t local_2a8;
    uint8_t local_2a0[8];
    uint64_t local_298;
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
    uint64_t local_1ac;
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
    uint8_t local_110[8];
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

    local_2a8 = (uint64_t)a2;
    if (a2 != NULL) {
        v1 = *(uint32_u *)&g_1422b5170;
        local_1e0 = v1;
        local_1dc = 0;
        v2 = *(uint32_u *)&g_1422b5178;
        local_1d8 = v2;
        v3 = *(uint32_u *)&g_1424f20d8;
        local_1d4 = v3;
        local_1cc = 0;
        local_1c4 = 0;
        local_1ac = 0;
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
        local_150 = a3;
        local_1e8 = (uint64_t)&g_141b559f0;
        local_1d0 = 1;
        local_1bc = this->f0x60_32 & 1;
        local_108 = 0;
        local_b8 = (uint64_t)&local_1e8;
        local_140 = v1;
        local_13c = 0;
        local_138 = v2;
        local_134 = v3;
        *(uint64_u *)local_130 = 1;
        local_128 = 0;
        local_120 = 0;
        *(uint64_u *)local_110 = 1;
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
        v4 = sub_1402fe570(&local_1e8);
        local_298 = v4;
        *(uint32_u *)local_2b8 = 0;
        if (*(uint32_u *)local_238 == 0) {
            v5 = 4;
        } else {
            VCALL(&local_288, 1)(&local_288, &local_2b8[3], 1) /* likely */;
            VCALL(&local_288, 1)(&local_288, &local_2b8[2], 1) /* likely */;
            VCALL(&local_288, 1)(&local_288, &local_2b8[1], 1) /* likely */;
            v5 = 1;
        }
        VCALL(&local_288, 1)(&local_288, local_2b8, v5) /* likely */;
        if (*(uint32_u *)local_130 != 0) {
            v6 = *(uint64_u *)(local_148 + 88);
            if (v6 != (uint64_t)sub_1402fe550) {
                ((fn_t)v6)(&local_148, /*out rax*/ &v7) /* likely */;
            } else {
                v8 = (struct class_141b559f0 *)local_b8;
                v8->vt->vf11(v8, v6, /*out rax*/ &v7) /* likely */;
            }
            v9 = *(uint64_u *)(local_148 + 112);
            v10 = (int32_t)(*(uint32_u *)local_2b8 + (uint32_t)v4);
            if (v9 != (uint64_t)sub_1402f6050) {
                ((fn_t)v9)(&local_148, v10) /* likely */;
            } else {
                v11 = (struct class_141b559f0 *)local_b8;
                v11->vt->vf14_DumpTempAllocsToFile(v11, v10, v9) /* likely */;
            }
            sub_140e12600(&local_288, &local_50);
            v12 = *(uint32_u *)local_48;
            v13 = *(uint32_u *)local_a8;
            if (v12 <= v13) {
                if (v12 >= v13) goto L_b20;
                *(uint32_u *)local_a8 = *(uint32_u *)local_48;
                v14 = sub_1402d7bd0((uint32_t)v12, *(uint32_u *)&local_a8[4], 8);
                if ((uint32_t)v14 == *(uint32_u *)&local_a8[4]) goto L_b20;
            } else {
                *(uint32_u *)local_a8 = v12;
                v15 = *(uint32_u *)&local_a8[4];
                if (v12 <= v15) goto L_b20;
                v14 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v15, 8);
            }
            v16 = local_b0;
            *(uint32_u *)&local_a8[4] = v14;
            if (v16 != 0 || (int32_t)v14 >= 1) {
                local_b0 = sub_140324c10(v16, (uint32_t)(v14 << 3), 8) /* likely */;
            }
        L_b20:
            if (*(int32_u *)local_48 >= 1) {
                v17 = 0;
                v18 = 0;
                do {
                    v19 = local_50 + v17;
                    if (*(uint32_u *)(v19 + 8) == 0) {
                        v20 = (void *)&g_141a682c0;
                    } else {
                        v20 = *(ptr_u *)v19;
                    }
                    v21 = *(ptr_u *)&g_142471e78;
                    if (v21 == NULL) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v21 = *(ptr_u *)&g_142471e78;
                    }
                    v22 = (struct s_1403b9410_0 *)sub_1403c3700(v21, 0, v20, 0, 0, 0);
                    if (v22 == NULL) {
                        v23 = 0;
                        goto continue_b33;
                    }
                    v24 = *(ptr_u *)&g_1423de378;
                    if (v24 == NULL) {
                        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
                        sub_14033a0d0();
                        v24 = *(ptr_u *)&g_1423de378;
                    }
                    v25 = (struct s_140e2e060_1 *)(v22 != v24 ? (uint64_t)a2 : 0xffffffffffffffff);
                    *(uint64_u *)local_2b0 = 0;
                    if ((uint64_t)v25 == 0xffffffffffffffff) {
                        v25 = (struct s_140e2e060_1 *)sub_1403ada40();
                    }
                    v23 = sub_1403b9410(v22, v25, *(uint64_u *)local_2b0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                continue_b33:
                    *(uint64_u *)(local_b0 + ((int64_t)*(int32_u *)(v19 + 16) << 3)) = v23;
                    v26 = v18 + 1;
                    v17 = v17 + 24;
                    v18 = v26;
                } while (v18 < *(int32_u *)local_48);
                v4 = local_298;
            }
            if (*(int32_u *)local_48 >= 1) {
                v27 = 0;
                v28 = 0;
                do {
                    v29 = local_50 + v27;
                    v30 = *(ptr_u *)(local_b0 + ((int64_t)*(int32_u *)(v29 + 16) << 3));
                    if (v30 == NULL) goto continue_b48;
                    if (*(uint64_u *)&g_1423de378 == 0) {
                        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
                        sub_14033a0d0();
                    }
                    v31 = *(ptr_u *)&g_1423de378;
                    if (v31 == NULL) goto continue_b48;
                    v32 = (struct s_140e2e060_33 *)v30->f0x50_64;
                    while (v32 != NULL) {
                        if (v32 == v31) goto continue_b48;
                        v32 = (struct s_140e2e060_33 *)v32->f0x80_64;
                    }
                    v33 = *(uint64_u *)(local_148 + 112);
                    v34 = (int32_t)(*(uint32_u *)(v29 + 20) + (uint32_t)v4);
                    if (v33 != (uint64_t)sub_1402f6050) {
                        ((fn_t)v33)(&local_148, v34) /* likely */;
                    } else {
                        v35 = (struct class_141b559f0 *)local_b8;
                        v35->vt->vf14_DumpTempAllocsToFile(v35, v34, v33) /* likely */;
                    }
                    VCALL(v30, 13)(v30, &local_288) /* likely */;
                    sub_140302600(v30);
                continue_b48:
                    v36 = v28 + 1;
                    v27 = v27 + 24;
                    v28 = v36;
                } while (v28 < *(int32_u *)local_48);
                a2 = (struct s_140e2e060_1 *)local_2a8;
            }
            v37 = *(uint64_u *)(local_148 + 112);
            v38 = (int32_t)v7;
            if (v37 != (uint64_t)sub_1402f6050) {
                ((fn_t)v37)(&local_148, v38) /* likely */;
            } else {
                v39 = (struct class_141b559f0 *)local_b8;
                v39->vt->vf14_DumpTempAllocsToFile(v39, v38, v37) /* likely */;
            }
        }
        VCALL(a2, 13)(a2, &local_288) /* likely */;
        if (*(uint32_u *)&local_130[4] != 0) {
            if (*(int32_u *)local_48 >= 1) {
                v40 = 0;
                v41 = 0;
                do {
                    v42 = (void *)local_50;
                    v43 = *(uint64_u *)(local_148 + 88);
                    if (v43 != (uint64_t)sub_1402fe550) {
                        v44 = ((fn_t)v43)(&local_148) /* likely */;
                    } else {
                        v45 = (struct class_141b559f0 *)local_b8;
                        v44 = v45->vt->vf11(v45, v43) /* likely */;
                    }
                    v46 = v42 + v40;
                    *(uint32_u *)(v46 + 20) = (uint32_t)v44 - (uint32_t)v4;
                    v47 = v46 + 16;
                    v48 = (void *)local_b0;
                    v49 = *(ptr_u *)(v48 + ((int64_t)*(int32_u *)v47 << 3));
                    v50 = *(ptr_u *)&g_1423de378;
                    if (v50 == NULL) {
                        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
                        sub_14033a0d0();
                        v50 = *(ptr_u *)&g_1423de378;
                        if (v50 == NULL) goto continue_b66;
                        v48 = (void *)local_b0;
                    }
                    v51 = (struct s_140e2e060_35 *)v49->f0x50_64;
                    if (v51 == NULL) {
                        v52 = *(ptr_u *)(v48 + ((int64_t)*(int32_u *)v47 << 3));
                        VCALL(v52, 13)(v52, &local_288) /* likely */;
                    } else {
                        while (v51 != v50) {
                            v51 = (struct s_140e2e060_35 *)v51->f0x80_64;
                            if (v51 == NULL) {
                                v53 = *(ptr_u *)(v48 + ((int64_t)*(int32_u *)v47 << 3));
                                VCALL(v53, 13)(v53, &local_288) /* likely */;
                                break;
                            }
                        }
                    }
                continue_b66:
                    v54 = v41 + 1;
                    v40 = v40 + 24;
                    v41 = v54;
                } while (v41 < *(int32_u *)local_48);
            }
            v55 = *(uint64_u *)(local_148 + 88);
            if (v55 != (uint64_t)sub_1402fe550) {
                v56 = ((fn_t)v55)(&local_148) /* likely */;
            } else {
                v57 = (struct class_141b559f0 *)local_b8;
                v56 = v57->vt->vf11(v57, v55) /* likely */;
            }
            *(uint32_u *)local_2b0 = (uint32_t)v56 - (uint32_t)v4;
            sub_140e12600(&local_288, &local_50);
            v58 = *(uint64_u *)(local_148 + 112);
            v59 = (int32_t)v4;
            if (v58 != (uint64_t)sub_1402f6050) {
                ((fn_t)v58)(&local_148, v59) /* likely */;
            } else {
                v60 = (struct class_141b559f0 *)local_b8;
                v60->vt->vf14_DumpTempAllocsToFile(v60, v59, v58) /* likely */;
            }
            v61 = (void *)local_288;
            if (*(uint32_u *)local_238 == 0) {
                v62 = 4;
            } else {
                VTCALL(v61, 1)(&local_288, &local_2b0[3], 1) /* likely */;
                VCALL(&local_288, 1)(&local_288, &local_2b0[2], 1) /* likely */;
                VCALL(&local_288, 1)(&local_288, &local_2b0[1], 1) /* likely */;
                v61 = (void *)local_288;
                v62 = 1;
            }
            ((fn_t)*(uint64_u *)(v61 + 8))(&local_288, local_2b0, v62) /* likely */;
        }
        if (*(uint32_u *)&local_110[4] != 0) {
            if (a2->f0x38_32 != -1) {
                sub_1403c4d50((void *)a2 + 72, &local_2a8);
                v63 = *(uint32_u *)local_2a0;
            } else {
                local_2a8 = 0;
                *(uint32_u *)local_2a0 = 16;
                *(uint32_u *)&local_2a0[4] = 16;
                v64 = sub_140324c10(0, 32, 8) /* likely */;
                local_2a8 = v64;
                v65 = *(uint32_u *)local_2a0;
                if (v65 == 0) {
                    v63 = v65;
                } else {
                    memcpy(v64, u"<uninitialized>", (int64_t)v65 << 1) /* likely */;
                    v63 = *(uint32_u *)local_2a0;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Failed to deserialize object: %s", v63 != 0 ? local_2a8 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_2a0 = 0;
            v66 = local_2a8;
            if (v66 != 0) {
                sub_140324820(v66) /* likely */;
            }
        }
        v67 = *(uint32_u *)local_48;
        if (v67 >= 1) {
            v68 = 0;
            v69 = v67;
            do {
                v70 = v68 + local_50;
                *(uint32_u *)(v70 + 12) = 0;
                *(uint32_u *)(v70 + 8) = 0;
                v71 = *(uint64_u *)v70;
                if (v71 != 0) {
                    sub_140324820(v71) /* likely */;
                    *(uint64_u *)v70 = 0;
                }
                v68 = v68 + 24;
                v69 = v69 - 1;
            } while (v69 != 0);
        }
        *(uint64_u *)local_48 = 0;
        v72 = local_50;
        if (v72 != 0) {
            sub_140324820(v72) /* likely */;
            local_50 = 0;
        }
        local_58 = 0;
        v73 = local_60;
        if (v73 != 0) {
            sub_140324820(v73) /* likely */;
            local_60 = 0;
        }
        *(uint32_u *)local_98 = 0;
        if (*(uint32_u *)&local_98[4] != 0) {
            *(uint32_u *)&local_98[4] = 0;
            v74 = local_a0;
            if (v74 != 0) {
                local_a0 = sub_140324c10(v74, 0, 8) /* likely */;
            }
        }
        local_70 = 0;
        *(uint32_u *)local_78 = 0;
        if (*(uint32_u *)&local_78[4] != 0) {
            *(uint32_u *)&local_78[4] = 0;
            sub_1402dae00(local_90, 0);
        }
        v75 = local_80;
        if (v75 != 0) {
            sub_140324820(v75) /* likely */;
            local_80 = 0;
        }
        *(uint64_u *)local_98 = 0;
        v76 = local_a0;
        if (v76 != 0) {
            sub_140324820(v76) /* likely */;
            local_a0 = 0;
        }
        *(uint64_u *)local_a8 = 0;
        v77 = local_b0;
        if (v77 != 0) {
            sub_140324820(v77) /* likely */;
        }
    } else {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UObjectSerializer_X::SerializeObject(): Trying to deserialize a null object", a3, this) /* likely */;
    }
    return;
}
