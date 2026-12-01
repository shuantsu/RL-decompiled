/* sub_1403b5c50 @ 0x1403b5c50
 * 3569 bytes, 183 blocks, 867 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419bc470, unwind sub_1419bc4a0, unwind sub_1419bc4d0, unwind sub_1419bc500
 * calls:
 *   0x1403b5cd4 sub_140397ce0
 *   0x1403b5d05 sub_1403adf90
 *   0x1403b5d20 sub_1403a9ae0
 *   0x1403b5d60 sub_1403002e0
 *   0x1403b5db4 __chkstk
 *   0x1403b5dca memset (import)
 *   0x1403b5e1c (indirect)
 *   0x1403b5e75 sub_14030bc60
 *   0x1403b5f4f (indirect)
 *   0x1403b5f97 (indirect)
 *   0x1403b5fdf (indirect)
 *   0x1403b6096 sub_140397970
 *   0x1403b60db (indirect)
 *   0x1403b614f (indirect)
 *   0x1403b619a sub_14030ca10
 *   0x1403b61ae (indirect)
 *   0x1403b61ef (indirect)
 *   0x1403b6253 sub_140324c10
 *   0x1403b6274 memcpy (import)
 *   0x1403b6294 sub_1403c4d90
 *   0x1403b62f6 wcslen (import)
 *   0x1403b6328 sub_140324c10
 *   0x1403b6365 wcslen (import)
 *   0x1403b638f sub_1402d7bd0
 *   0x1403b63b0 sub_140324c10
 *   0x1403b63d8 memcpy (import)
 *   0x1403b6414 sub_1402d7bd0
 *   0x1403b6435 sub_140324c10
 *   0x1403b6454 sub_1403a23b0
 *   0x1403b649d sub_140324c10
 *   0x1403b64be memcpy (import)
 *   0x1403b64e0 sub_1403c4d90
 *   0x1403b6539 wcslen (import)
 *   0x1403b656a sub_140324c10
 *   0x1403b65a6 wcslen (import)
 *   0x1403b65d2 sub_1402d7bd0
 *   0x1403b65f3 sub_140324c10
 *   0x1403b6614 memcpy (import)
 *   0x1403b6651 sub_1402d7bd0
 *   0x1403b6672 sub_140324c10
 *   0x1403b6691 sub_1403a23b0
 *   0x1403b66c4 sub_140395de0
 *   0x1403b66d7 sub_1403117d0
 *   0x1403b66f4 sub_1403963c0
 *   0x1403b6710 sub_140324820
 *   0x1403b6731 sub_140324820
 *   0x1403b6747 sub_140324820
 *   0x1403b6761 sub_140324820
 *   0x1403b6777 sub_140324820
 *   0x1403b67ba sub_1403d5150
 *   0x1403b67e8 (indirect)
 *   0x1403b67f7 sub_14030bc60
 *   0x1403b6827 (indirect)
 *   0x1403b683d sub_14030bc60
 *   0x1403b6875 (indirect)
 *   0x1403b68bf (indirect)
 *   0x1403b6914 (indirect)
 *   0x1403b694f (indirect)
 *   0x1403b6990 (indirect)
 *   0x1403b69a2 sub_14030bc60
 *   0x1403b69c3 (indirect)
 *   0x1403b69d5 sub_14030bc60
 *   0x1403b6a04 sub_140324820
 *   0x1403b6a16 __security_check_cookie
 * structure: 101 ifs, 0 switches, 23 loops, 15 gotos, 11 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141b6d2e0 u"Core"
 *   0x141b6d2f0 u"BadProperty"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b62628 g_141b62628 stored
 *   0x141b62ab8 g_141b62ab8 stored
 *   0x1423b0d1c g_1423b0d1c read|write 1,4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141a68418 slot 75, class_141a68688 slot 75, class_141a8a730 slot 75, class_141a8a9a8 slot 75, class_141a8acf0 slot 75, class_141a8afa0 slot 75, class_141a8b210 slot 75, class_141a8b488 slot 75, … (1890 in all)
 * vtable slots:
 *   slot 75 of 0x141a68418 vtable_141a68418 [code]
 *   slot 75 of 0x141a68688 vtable_141a68688 [code]
 *   slot 75 of 0x141a8a730 vtable_141a8a730 [code]
 *   slot 75 of 0x141a8a9a8 vtable_141a8a9a8 [code]
 *   slot 75 of 0x141a8acf0 vtable_141a8acf0 [code]
 *   slot 75 of 0x141a8afa0 vtable_141a8afa0 [code]
 *   slot 75 of 0x141a8b210 vtable_141a8b210 [code]
 *   slot 75 of 0x141a8b488 vtable_141a8b488 [code]
 *   slot 75 of 0x141a8b700 vtable_141a8b700 [code]
 *   slot 75 of 0x141a8b970 vtable_141a8b970 [code]
 *   slot 75 of 0x141a8bc00 vtable_141a8bc00 [code]
 *   slot 75 of 0x141a8c1a8 vtable_141a8c1a8 [code]
 *   slot 75 of 0x141a8c940 vtable_141a8c940 [code]
 *   slot 75 of 0x141b514a8 vtable_141b514a8 [code]
 *   slot 75 of 0x141b51718 vtable_141b51718 [code]
 *   slot 75 of 0x141b54748 vtable_141b54748 [code]
 * interface:
 *   signature: i32@rax sub_1403b5c50(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403b5c50_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1403b5c50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b5c50_3) == 88, "");

struct class_141b72ed8; /* likely: a class, its layout is in types.h */

struct s_1403b5c50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1403b5c50_33 * */
    uint8_t _pad_0x90[8];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[144];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[18];
    uint16_t f0x146_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b5c50_32) == 328, "");

struct s_1403b5c50_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[48];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[20];
            uint64_t f0x50_64; /* struct s_1403b5c50_34 * */
            uint8_t _pad_0x58[8];
            uint64_t f0x60_64; /* struct s_1403b5c50_33 * */
            uint8_t _pad_0x68[16];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[31];
            uint32_t f0x98_32;
            uint8_t _pad_0x9c[44];
            uint64_t f0xc8_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[120];
            uint32_t f0x78_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[120];
            uint64_t f0x78_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b5c50_33) == 208, "");

struct s_1403b5c50_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b5c50_34) == 492, "");

struct s_1403b5c50_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1403b5c50_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b5c50_35) == 136, "");

struct s_1403b5c50_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b5c50_36) == 26, "");

struct s_1403b5c50_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b5c50_37) == 26, "");

struct s_1403b5c50_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403b5c50_38) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1403b5c50 sub_1403b5c50 (3569 bytes)
// likely: the result (heuristic)
int32_t sub_1403b5c50(struct class_141b72ed8 *a1, uint64_t a2, uint64_t a3, struct s_1403b5c50_3 *a4)
{
    uint64_t rbp; // = rbp at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint32_t v1, v16, v21, v27, v28, v29, v32, v34, v38, v43, v45, v49, v50, v51, v52, v55, v56, v60,
        v65, v67;
    uint64_t v2, v5, v6, v7, v8, v9, v19, v20, v22, v24, v26, v30, v33, v37, v42, v46, v48, v53, v59,
        v64, v68, v70, v71, v72, v73, v74, v75, v76, v78, v80, v84;
    struct s_1403b5c50_32 *v3, *v11, *v15;
    uint16_t v4;
    struct s_1403b5c50_33 *v10, *v12, *v13, *v14, *v82;
    void *v17, *v23, *v25, *v39, *v40, *v41, *v61, *v62, *v63, *v77, *v79, *v83;
    struct s_1403b5c50_35 *v18;
    int32_t v31, v35, v36, v47, v54, v57, v58, v69;
    bool v44, v66;
    struct class_141b72ed8 *v81;
    uint8_t local_1d8[64];
    uint32_t local_198;
    uint64_t local_190;
    uint8_t local_188[8];
    uint64_t local_180;
    uint8_t local_178[8];
    uint64_t local_170;
    uint64_t local_168;
    uint32_t local_160;
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint8_t local_140[8];
    uint64_t local_138;
    uint8_t local_130[8];
    uint64_t local_128;
    uint8_t local_120[8];
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint64_t local_100;
    uint32_t local_f8;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint64_t local_d8;
    uint8_t local_d0[24];
    uint64_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint32_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t local_50;
    uint128_t local_48;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    local_8 = rbp;
    local_10 = r12;
    local_18 = r13;
    local_20 = r14;
    local_28 = r15;
    shadow_0 = rbx;
    shadow_2 = rsi;
    shadow_3 = rdi;
    local_a0 = a3;
    local_e8 = (uint64_t)a1;
    *(uint32_u *)local_150 = 0;
    local_198 = 0;
    local_118 = 0;
    *(uint64_u *)local_110 = 0;
    if ((uint32_t)sub_140397ce0(&shadow_1, &local_118, 1) == 0) {
        v1 = 0;
    } else {
        sub_1403adf90(local_120, *(uint32_u *)local_110 != 0 ? local_118 : (uint64_t)&g_141a682c0, 0, 0, 1);
        v2 = *(uint64_u *)local_120;
        if (v2 == 0) {
            v1 = 0;
        } else {
            v3 = (struct s_1403b5c50_32 *)sub_1403a9ae0(a1, v2, 0);
            local_90 = (uint64_t)v3;
            if (v3 == NULL) {
                v1 = 0;
            } else if ((v3->f0x130_32 & 0x200) == 0) {
                v1 = 0;
            } else {
                sub_1403002e0(local_d0, 128, 0, 1024);
                local_d8 = (uint64_t)&g_141b62ab8;
                *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
                v4 = v3->f0x146_16;
                if (v4 != 0) {
                    v5 = ((uint64_t)v4 + 7) & 0xfffffffffffffff8;
                    v6 = v5 + 15;
                    if (v6 <= v5) {
                        v6 = 0xffffffffffffff0;
                    }
                    __chkstk();
                    v7 = (uint64_t)local_1d8 - (v6 & 0xfffffffffffffff0);
                    v8 = v7 + 64;
                    v9 = v4;
                } else {
                    v8 = 0;
                    v9 = 0;
                    v7 = (uint64_t)local_1d8;
                }
                local_128 = v8;
                memset(v8, 0, v9, 1024) /* likely */;
                local_108 = (uint64_t)v3;
                v10 = (struct s_1403b5c50_33 *)v3->f0x88_64;
                local_100 = (uint64_t)v10;
                local_f8 = 1;
                v11 = v3;
                for (;;) {
                    while (v10 != NULL) {
                        if ((*(uint32_u *)(v10->f0x50_64 + 488) & 0x8000) != 0) {
                            local_108 = (uint64_t)v11;
                            goto break_b18;
                        }
                        v10 = (struct s_1403b5c50_33 *)v10->f0x60_64;
                    }
                    v11 = (struct s_1403b5c50_32 *)VCALL(v11, 82)(v11) /* likely */;
                    if (v11 == NULL) {
                        local_108 = (uint64_t)v11;
                        break;
                    }
                    v10 = (struct s_1403b5c50_33 *)v11->f0x88_64;
                }
            break_b18:
                if (v10 == NULL) {
                    local_f0 = 0;
                } else {
                    v12 = NULL;
                    while ((v10->f0x78_32 & 0x480) == 128) {
                        local_100 = v10->f0x60_64;
                        sub_14030bc60(&local_108);
                        v13 = (struct s_1403b5c50_33 *)local_100;
                        if (v13 == NULL) {
                            v12 = v10;
                            break;
                        }
                        v12 = v10;
                        v10 = v13;
                    }
                    local_f0 = (uint64_t)v12;
                    if (v12 == NULL) {
                        local_f0 = 0;
                    } else if ((*(uint32_u *)(v12->f0x50_64 + 488) & 0x4000) == 0) {
                        local_f0 = 0;
                    }
                }
                local_80 = 1;
                local_78 = 1;
                local_88 = (uint64_t)&g_141b62628;
                local_70 = (uint64_t)v3;
                local_68 = local_e8;
                local_60 = v3->f0x98_64;
                local_58 = local_128;
                local_50 = 0;
                local_48 = 0;
                local_170 = (uint64_t)v3;
                v14 = (struct s_1403b5c50_33 *)v3->f0x88_64;
                local_168 = (uint64_t)v14;
                local_160 = 1;
                v15 = v3;
                for (;;) {
                    while (v14 != NULL) {
                        if ((*(uint32_u *)(v14->f0x50_64 + 488) & 0x8000) != 0) {
                            local_170 = (uint64_t)v15;
                            goto break_b34;
                        }
                        v14 = (struct s_1403b5c50_33 *)v14->f0x60_64;
                    }
                    v15 = (struct s_1403b5c50_32 *)VCALL(v15, 82)(v15) /* likely */;
                    if (v15 == NULL) {
                        local_170 = (uint64_t)v15;
                        break;
                    }
                    v14 = (struct s_1403b5c50_33 *)v15->f0x88_64;
                }
            break_b34:
                local_158 = (uint64_t)&local_d8;
                while (v14 != NULL) {
                    if ((uint32_t)VCALL(&local_d8, 0)(&local_d8, v15, v14) /* likely */ != 0) break;
                    v14 = (struct s_1403b5c50_33 *)v14->f0x60_64;
                    local_168 = (uint64_t)v14;
                    if (v15 == NULL) goto L_b44;
                    for (;;) {
                        while (v14 != NULL) {
                            if ((*(uint32_u *)(v14->f0x50_64 + 488) & 0x8000) != 0) goto L_b44;
                            v14 = (struct s_1403b5c50_33 *)v14->f0x60_64;
                        }
                        v15 = (struct s_1403b5c50_32 *)VCALL(v15, 82)(v15) /* likely */;
                        if (v15 == NULL) break;
                        v14 = (struct s_1403b5c50_33 *)v15->f0x88_64;
                    }
                L_b44:
                    local_170 = (uint64_t)v15;
                }
                if (v14 == NULL) {
                    v16 = 0;
                } else {
                    if ((*(uint32_u *)(v14->f0x50_64 + 488) & 0x10000) != 0 && a4 != NULL) {
                        v17 = (void *)v14->f0xc8_64;
                        if (v17 != NULL) {
                            v18 = (struct s_1403b5c50_35 *)a4->f0x50_64;
                            if (v18 == NULL) goto L_b53;
                            while (v18 != v17) {
                                v18 = (struct s_1403b5c50_35 *)v18->f0x80_64;
                                if (v18 == NULL) goto L_b53;
                            }
                        }
                        *(ptr_u *)((int32_t)v14->f0x98_32 + local_128) = a4;
                        v14 = (struct s_1403b5c50_33 *)v14->f0x60_64;
                        local_168 = (uint64_t)v14;
                        if (v15 != NULL) {
                            for (;;) {
                                while (v14 != NULL) {
                                    if ((*(uint32_u *)(v14->f0x50_64 + 488) & 0x8000) != 0) goto break_b70;
                                    v14 = (struct s_1403b5c50_33 *)v14->f0x60_64;
                                }
                                v15 = (struct s_1403b5c50_32 *)VCALL(v15, 82)(v15) /* likely */;
                                if (v15 == NULL) break;
                                v14 = (struct s_1403b5c50_33 *)v15->f0x88_64;
                            }
                        }
                    break_b70:
                        local_170 = (uint64_t)v15;
                        if (v14 == NULL) {
                            v16 = 0;
                            goto L_b149;
                        }
                        for (;;) {
                            v19 = *(uint64_u *)local_d8;
                            if (v19 != (uint64_t)sub_140372e10) {
                                v20 = ((fn_t)v19)(&local_d8, v15, v14) /* likely */;
                            } else {
                                v20 = sub_14030ca10(local_d0, v14->f0x78_64);
                            }
                            if ((uint32_t)v20 != 0) break;
                            v14 = (struct s_1403b5c50_33 *)v14->f0x60_64;
                            local_168 = (uint64_t)v14;
                            if (v15 == NULL) goto L_b83;
                            for (;;) {
                                while (v14 != NULL) {
                                    if ((*(uint32_u *)(v14->f0x50_64 + 488) & 0x8000) != 0) goto L_b83;
                                    v14 = (struct s_1403b5c50_33 *)v14->f0x60_64;
                                }
                                v15 = (struct s_1403b5c50_32 *)VCALL(v15, 82)(v15) /* likely */;
                                if (v15 == NULL) break;
                                v14 = (struct s_1403b5c50_33 *)v15->f0x88_64;
                            }
                        L_b83:
                            local_170 = (uint64_t)v15;
                            if (v14 == NULL) {
                                v16 = 0;
                                goto L_b149;
                            }
                        }
                    }
                L_b53:
                    if (v14 == NULL) {
                        v16 = 0;
                    } else {
                        v21 = *(uint32_u *)local_150;
                        v16 = 0;
                        for (;;) {
                        continue_b55:
                            v22 = (int32_t)v14->f0x98_32 + local_128;
                            local_98 = v22;
                            if ((*(uint8_t *)&g_1423b0d1c & 2) == 0) {
                                sub_140397970(&shadow_1);
                                v23 = (void *)shadow_1;
                                if (local_f0 != (uint64_t)v14 || *(uint16_u *)v23 == 34) {
                                    v24 = 3;
                                } else {
                                    v24 = 1;
                                }
                                v25 = (void *)v14->f0x0_64;
                                *(uint32_u *)(v7 + 48) = 0;
                                *(uint64_u *)(v7 + 40) = 0;
                                *(uint64_u *)(v7 + 32) = 0;
                                v26 = VTCALL(v25, 90)(v14, v23, v22, v24, 0, 0, 0) /* likely */;
                                if (v26 == 0 || v26 == (uint64_t)v23) {
                                    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c | 2;
                                    if ((v14->f0x78_8 & 0x10) == 0) {
                                        if (v14->f0x38_32 != -1) {
                                            local_138 = 0;
                                            *(uint64_u *)local_130 = 0;
                                            v27 = v21 | 0x80;
                                            local_198 = v27;
                                            sub_1403c4d90((void *)v14 + 72, &local_138);
                                            v28 = v27 & 0xffffff7f;
                                            local_198 = v28;
                                            v21 = v28;
                                            v29 = *(uint32_u *)local_130;
                                        } else {
                                            local_138 = 0;
                                            *(uint32_u *)local_130 = 16;
                                            *(uint32_u *)&local_130[4] = 16;
                                            v30 = sub_140324c10(0, 32, 8) /* likely */;
                                            local_138 = v30;
                                            v31 = *(uint32_u *)local_130;
                                            if (v31 == 0) {
                                                v29 = v31;
                                            } else {
                                                memcpy(v30, u"<uninitialized>", (int64_t)v31 << 1) /* likely */;
                                                v29 = *(uint32_u *)local_130;
                                            }
                                        }
                                        local_b0 = v29 != 0 ? local_138 : (uint64_t)&g_141a682c0;
                                        local_180 = 0;
                                        *(uint64_u *)local_178 = 0;
                                        v32 = v21 | 0x61;
                                        local_198 = v32;
                                        v33 = (int64_t)(int32_t)v2 << 3;
                                        *(uint64_u *)local_150 = v33;
                                        v34 = (uint32_t)wcslen(*(uint64_u *)(v33 + *(uint64_u *)&g_1424f1f18) + 24) /* likely */;
                                        v35 = v34 + 6;
                                        v36 = v35 < 1 ? (uint32_t)v35 : v34 + 7;
                                        *(uint32_u *)local_178 = 0;
                                        if (v36 == 0) {
                                            v37 = 0;
                                            v38 = 0;
                                            v39 = NULL;
                                            v40 = NULL;
                                        } else {
                                            *(uint32_u *)&local_178[4] = v36;
                                            if (v36 < 1) {
                                                v37 = 0;
                                                v38 = v36;
                                                v39 = NULL;
                                                v40 = NULL;
                                            } else {
                                                v39 = (void *)sub_140324c10(0, (uint32_t)(v36 << 1), 8) /* likely */;
                                                local_180 = (uint64_t)v39;
                                                v37 = *(uint32_u *)local_178;
                                                v38 = *(uint32_u *)&local_178[4];
                                                v40 = v39;
                                            }
                                        }
                                        v41 = (void *)(*(uint64_u *)(*(uint64_u *)local_150 + *(uint64_u *)&g_1424f1f18) + 24);
                                        local_e0 = (uint64_t)v41;
                                        if (*(uint16_u *)v41 != 0) {
                                            v42 = wcslen(v41) /* likely */;
                                            v43 = v42 + 1;
                                            *(uint32_u *)local_150 = v43;
                                            v44 = (uint32_t)v37 == 0;
                                            v45 = (v44 ? v43 : (uint32_t)v42) + v37;
                                            *(uint32_u *)local_178 = v45;
                                            if ((int32_t)v45 > (int32_t)v38) {
                                                v46 = sub_1402d7bd0(v45, v38, 2);
                                                *(uint32_u *)&local_178[4] = v46;
                                                v39 = (void *)local_180;
                                                if (v39 != NULL || (int32_t)v46 >= 1) {
                                                    v39 = (void *)sub_140324c10(v39, (uint32_t)(v46 << 1), 8) /* likely */;
                                                    local_180 = (uint64_t)v39;
                                                }
                                            }
                                            memcpy(v39 + ((int64_t)(int32_t)(v44 ? (uint32_t)v37 : (uint32_t)(v37 - 1)) << 1), local_e0, (int64_t)*(int32_u *)local_150 << 1) /* likely */;
                                            v37 = *(uint32_u *)local_178;
                                            v38 = *(uint32_u *)&local_178[4];
                                            v40 = (void *)local_180;
                                        }
                                        if (*(uint32_u *)&local_120[4] != 0) {
                                            v47 = (int32_t)-(int32_t)((uint32_t)v37 != 0) + 2 + (uint32_t)v37;
                                            *(uint32_u *)local_178 = v47;
                                            if (v47 > (int32_t)v38) {
                                                v48 = sub_1402d7bd0((uint32_t)v47, v38, 2);
                                                *(uint32_u *)&local_178[4] = v48;
                                                v40 = (void *)local_180;
                                                if (v40 != NULL || (int32_t)v48 >= 1) {
                                                    v40 = (void *)sub_140324c10(v40, (uint32_t)(v48 << 1), 8) /* likely */;
                                                    local_180 = (uint64_t)v40;
                                                }
                                            }
                                            *(uint32_u *)(v40 + ((int64_t)(int32_t)((uint32_t)v37 == 0 ? (uint32_t)v37 : (uint32_t)(v37 - 1)) << 1)) = 95;
                                            sub_1403a23b0(*(uint32_u *)&local_120[4] - 1, &local_180);
                                            v37 = *(uint32_u *)local_178;
                                            v40 = (void *)local_180;
                                        }
                                        local_a8 = (uint32_t)v37 != 0 ? (uint64_t)v40 : (uint64_t)&g_141a682c0;
                                        if (v14->f0x38_32 != -1) {
                                            local_148 = 0;
                                            *(uint64_u *)local_140 = 0;
                                            v49 = v21 | 0x69;
                                            local_198 = v49;
                                            sub_1403c4d90((void *)v14 + 72, &local_148);
                                            v50 = v49 & 0xfffffff7;
                                            local_198 = v50;
                                            v51 = v50;
                                            v52 = *(uint32_u *)local_140;
                                        } else {
                                            local_148 = 0;
                                            *(uint32_u *)local_140 = 16;
                                            *(uint32_u *)&local_140[4] = 16;
                                            v53 = sub_140324c10(0, 32, 8) /* likely */;
                                            local_148 = v53;
                                            v54 = *(uint32_u *)local_140;
                                            if (v54 == 0) {
                                                v51 = v32;
                                                v52 = v54;
                                            } else {
                                                memcpy(v53, u"<uninitialized>", (int64_t)v54 << 1) /* likely */;
                                                v51 = v32;
                                                v52 = *(uint32_u *)local_140;
                                            }
                                        }
                                        local_b8 = v52 != 0 ? local_148 : (uint64_t)&g_141a682c0;
                                        local_190 = 0;
                                        *(uint64_u *)local_188 = 0;
                                        v55 = v51 | 0x16;
                                        local_198 = v55;
                                        v56 = (uint32_t)wcslen(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + v33) + 24) /* likely */;
                                        v57 = v56 + 6;
                                        v58 = v57 < 1 ? (uint32_t)v57 : v56 + 7;
                                        *(uint32_u *)local_188 = 0;
                                        if (v58 == 0) {
                                            v59 = 0;
                                            v60 = 0;
                                            v61 = NULL;
                                            v62 = NULL;
                                        } else {
                                            *(uint32_u *)&local_188[4] = v58;
                                            if (v58 < 1) {
                                                v59 = 0;
                                                v60 = v58;
                                                v61 = NULL;
                                                v62 = NULL;
                                            } else {
                                                v61 = (void *)sub_140324c10(0, (uint32_t)(v58 << 1), 8) /* likely */;
                                                local_190 = (uint64_t)v61;
                                                v59 = *(uint32_u *)local_188;
                                                v60 = *(uint32_u *)&local_188[4];
                                                v62 = v61;
                                            }
                                        }
                                        v63 = (void *)(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + v33) + 24);
                                        local_e0 = (uint64_t)v63;
                                        if (*(uint16_u *)v63 != 0) {
                                            v64 = wcslen(v63) /* likely */;
                                            v65 = v64 + 1;
                                            *(uint32_u *)local_150 = v65;
                                            v66 = (uint32_t)v59 == 0;
                                            v67 = (v66 ? v65 : (uint32_t)v64) + v59;
                                            *(uint32_u *)local_188 = v67;
                                            if ((int32_t)v67 > (int32_t)v60) {
                                                v68 = sub_1402d7bd0(v67, v60, 2);
                                                *(uint32_u *)&local_188[4] = v68;
                                                v61 = (void *)local_190;
                                                if (v61 != NULL || (int32_t)v68 >= 1) {
                                                    v61 = (void *)sub_140324c10(v61, (uint32_t)(v68 << 1), 8) /* likely */;
                                                    local_190 = (uint64_t)v61;
                                                }
                                            }
                                            memcpy(v61 + ((int64_t)(int32_t)(v66 ? (uint32_t)v59 : (uint32_t)(v59 - 1)) << 1), local_e0, (int64_t)*(int32_u *)local_150 << 1) /* likely */;
                                            v59 = *(uint32_u *)local_188;
                                            v60 = *(uint32_u *)&local_188[4];
                                            v62 = (void *)local_190;
                                        }
                                        if (*(uint32_u *)&local_120[4] != 0) {
                                            v69 = (int32_t)-(int32_t)((uint32_t)v59 != 0) + 2 + (uint32_t)v59;
                                            *(uint32_u *)local_188 = v69;
                                            if (v69 > (int32_t)v60) {
                                                v70 = sub_1402d7bd0((uint32_t)v69, v60, 2);
                                                *(uint32_u *)&local_188[4] = v70;
                                                v62 = (void *)local_190;
                                                if (v62 != NULL || (int32_t)v70 >= 1) {
                                                    v62 = (void *)sub_140324c10(v62, (uint32_t)(v70 << 1), 8) /* likely */;
                                                    local_190 = (uint64_t)v62;
                                                }
                                            }
                                            *(uint32_u *)(v62 + ((int64_t)(int32_t)((uint32_t)v59 == 0 ? (uint32_t)v59 : (uint32_t)(v59 - 1)) << 1)) = 95;
                                            sub_1403a23b0(*(uint32_u *)&local_120[4] - 1, &local_190);
                                        }
                                        v71 = sub_1403117d0(*(uint64_u *)sub_140395de0(&local_108, u"BadProperty", u"Core", 0));
                                        sub_1403963c0(local_a0, v71, local_a8, local_b0) /* likely */;
                                        local_100 = 0;
                                        v72 = local_108;
                                        if (v72 != 0) {
                                            sub_140324820(v72) /* likely */;
                                            local_108 = 0;
                                        }
                                        local_198 = v55 & 0xffffffef;
                                        *(uint64_u *)local_188 = 0;
                                        v73 = local_190;
                                        if (v73 != 0) {
                                            sub_140324820(v73) /* likely */;
                                            local_190 = 0;
                                        }
                                        *(uint64_u *)local_140 = 0;
                                        v74 = local_148;
                                        if (v74 != 0) {
                                            sub_140324820(v74) /* likely */;
                                            local_148 = 0;
                                        }
                                        *(uint64_u *)local_178 = 0;
                                        v75 = local_180;
                                        if (v75 != 0) {
                                            sub_140324820(v75) /* likely */;
                                            local_180 = 0;
                                        }
                                        *(uint64_u *)local_130 = 0;
                                        v76 = local_138;
                                        if (v76 != 0) {
                                            sub_140324820(v76) /* likely */;
                                            local_138 = 0;
                                        }
                                        v22 = local_98;
                                        v21 = v55 & 0xffffffee;
                                        v16 = 1;
                                    }
                                } else {
                                    shadow_1 = v26;
                                }
                            }
                            if ((v14->f0x78_8 & 0x10) != 0) {
                                if ((*(uint8_t *)&g_1423b0d1c & 2) != 0 && (*(uint32_u *)(v14->f0x50_64 + 488) & 0x100000) != 0) {
                                    sub_1403d5150(v14, v22) /* likely */;
                                }
                                v77 = (void *)local_60;
                                v78 = *(uint8_t *)v77;
                                local_60 = (uint64_t)v77 + 1;
                                ((fn_t)*(uint64_u *)(g_1423de7b0 + (v78 << 3)))(local_e8, &local_88, v22) /* likely */;
                            }
                            local_168 = v14->f0x60_64;
                            sub_14030bc60(&local_170);
                            v14 = (struct s_1403b5c50_33 *)local_168;
                            while (v14 != NULL) {
                                v79 = (void *)local_158;
                                if (v79 == NULL) goto continue_b55;
                                if ((uint32_t)VCALL(v79, 0)(v79, local_170, v14) /* likely */ != 0) goto continue_b55;
                                local_168 = v14->f0x60_64;
                                sub_14030bc60(&local_170);
                                v14 = (struct s_1403b5c50_33 *)local_168;
                            }
                            v3 = (struct s_1403b5c50_32 *)local_90;
                            break;
                        }
                    }
                }
            L_b149:
                *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
                v80 = local_128;
                if (v16 == 0) {
                    v81 = (struct class_141b72ed8 *)local_e8;
                    v81->vt->vf67(v81, v3, v80, 0) /* likely */;
                }
                local_170 = (uint64_t)v3;
                v82 = (struct s_1403b5c50_33 *)v3->f0x88_64;
                local_168 = (uint64_t)v82;
                local_160 = 1;
                for (;;) {
                    while (v82 != NULL) {
                        if ((*(uint32_u *)(v82->f0x50_64 + 488) & 0x8000) != 0) {
                            local_170 = (uint64_t)v3;
                            goto break_b160;
                        }
                        v82 = (struct s_1403b5c50_33 *)v82->f0x60_64;
                    }
                    v3 = (struct s_1403b5c50_32 *)VCALL(v3, 82)(v3) /* likely */;
                    if (v3 == NULL) {
                        local_170 = (uint64_t)v3;
                        break;
                    }
                    v82 = (struct s_1403b5c50_33 *)v3->f0x88_64;
                }
            break_b160:
                local_158 = (uint64_t)&local_d8;
                if (v82 == NULL) {
                    v1 = 1;
                } else {
                    for (;;) {
                        if ((uint32_t)VCALL(&local_d8, 0)(&local_d8, v3, v82) /* likely */ != 0) break;
                        v82 = (struct s_1403b5c50_33 *)v82->f0x60_64;
                        local_168 = (uint64_t)v82;
                        if (v3 == NULL) goto L_b170;
                        for (;;) {
                            while (v82 != NULL) {
                                if ((*(uint32_u *)(v82->f0x50_64 + 488) & 0x8000) != 0) goto L_b170;
                                v82 = (struct s_1403b5c50_33 *)v82->f0x60_64;
                            }
                            v3 = (struct s_1403b5c50_32 *)VCALL(v3, 82)(v3) /* likely */;
                            if (v3 == NULL) break;
                            v82 = (struct s_1403b5c50_33 *)v3->f0x88_64;
                        }
                    L_b170:
                        local_170 = (uint64_t)v3;
                        if (v82 == NULL) {
                            v1 = 1;
                            goto L_b180;
                        }
                    }
                    if (v82 == NULL) {
                        v1 = 1;
                    } else {
                        for (;;) {
                            VCALL(v82, 98)(v82, (int32_t)v82->f0x98_32 + v80) /* likely */;
                            local_168 = v82->f0x60_64;
                            sub_14030bc60(&local_170);
                            for (;;) {
                                v82 = (struct s_1403b5c50_33 *)local_168;
                                if (v82 == NULL) {
                                    v1 = 1;
                                    goto L_b180;
                                }
                                v83 = (void *)local_158;
                                if (v83 == NULL) break;
                                if ((uint32_t)VCALL(v83, 0)(v83, local_170, v82) /* likely */ != 0) break;
                                local_168 = v82->f0x60_64;
                                sub_14030bc60(&local_170);
                            }
                        }
                    }
                }
            }
        }
    }
L_b180:
    *(uint64_u *)local_110 = 0;
    v84 = local_118;
    if (v84 != 0) {
        sub_140324820(v84) /* likely */;
    }
    return v1;
}
