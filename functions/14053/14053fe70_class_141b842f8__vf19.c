/* class_141b842f8::vf19 @ 0x14053fe70
 * name: class_141b842f8::vf19 (vtable); C name class_141b842f8__vf19
 * 1422 bytes, 71 blocks, 360 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4b50, unwind sub_1419c4b80
 * calls:
 *   0x14053fedc sub_140324c10
 *   0x14053fefd memcpy (import)
 *   0x14053ff29 sub_140324c10
 *   0x14053ff4a memcpy (import)
 *   0x14053ff5f sub_1403c4d50
 *   0x14053ff88 sub_1403a6150
 *   0x14053ff9b sub_140324820
 *   0x14053ffc9 sub_140324c10
 *   0x14053ffee memcpy (import)
 *   0x14054001a sub_140324c10
 *   0x14054003b memcpy (import)
 *   0x140540051 sub_1403c4d50
 *   0x14054007b _wcsicmp (import)
 *   0x1405400ae sub_140324c10
 *   0x1405400d3 memcpy (import)
 *   0x1405400ff sub_140324c10
 *   0x140540120 memcpy (import)
 *   0x140540136 sub_1403c4d50
 *   0x140540161 _wcsicmp (import)
 *   0x140540194 sub_140324c10
 *   0x1405401b9 memcpy (import)
 *   0x1405401e5 sub_140324c10
 *   0x140540206 memcpy (import)
 *   0x14054021c sub_1403c4d50
 *   0x140540247 _wcsicmp (import)
 *   0x14054027a sub_140324c10
 *   0x14054029f memcpy (import)
 *   0x1405402cb sub_140324c10
 *   0x1405402ec memcpy (import)
 *   0x140540302 sub_1403c4d50
 *   0x14054032a _wcsicmp (import)
 *   0x140540355 sub_140324820
 *   0x140540377 sub_140324820
 *   0x140540399 sub_140324820
 *   0x1405403b8 sub_140324820
 *   0x1405403c9 sub_1405d5570
 * tail calls:
 *   sub_1403b21d0
 * structure: 37 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141be3ec0 u"Scale3D"
 *   0x141be3ed0 u"Scale"
 *   0x141be3ee0 u"Translation"
 *   0x141be3ef8 u"Rotation"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423c1728 g_1423c1728 read 4
 * class: class_141b842f8 (slot 19, overrides sub_1403b21d0; also inherited by 71 classes) [likely]
 * vtable slots:
 *   slot 19 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 19 of 0x141b84838 vtable_141b84838 [code]
 *   slot 19 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 19 of 0x141b86320 vtable_141b86320 [code]
 *   slot 19 of 0x141b86860 vtable_141b86860 [code]
 *   slot 19 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 19 of 0x141b98540 vtable_141b98540 [code]
 *   slot 19 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 19 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 19 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 19 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 19 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 19 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 19 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 19 of 0x141bace08 vtable_141bace08 [code]
 *   slot 19 of 0x141baf820 vtable_141baf820 [code]
 * interface:
 *   signature: void class_141b842f8__vf19(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14053fe70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14053fe70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053fe70_1) == 40, "");

struct class_141b842f8; /* likely: a class, its layout is in types.h */

struct s_14053fe70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_14053fe70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053fe70_32) == 16, "");

struct s_14053fe70_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14053fe70_34 * */
    uint64_t f0x8_64; /* struct s_14053fe70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053fe70_33) == 16, "");

struct s_14053fe70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14053fe70_34) == 60, "");

// 0x14053fe70 class_141b842f8__vf19 (1422 bytes)
// likely: that there is no result (heuristic)
void class_141b842f8__vf19(struct class_141b842f8 *this, struct s_14053fe70_1 *a2)
{
    uint64_t rsi; // = rsi at entry
    struct s_14053fe70_33 *v1;
    uint32_t v2, v4, v9, v12, v17, v19, v20, v25, v27, v28, v33, v35, v36, v41, v43, v45;
    struct s_14053fe70_34 *v3, *v11, *v18, *v26, *v34;
    uint64_t v5, v7, v10, v13, v15, v21, v23, v29, v31, v37, v39, v42, v44, v46, v47;
    int32_t v6, v8, v14, v16, v22, v24, v30, v32, v38, v40;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_2 = 0;
    if (*(uint32_u *)&g_1423c1728 == 0) {
        sub_1403b21d0(this, a2); return;
    }
    v1 = *(ptr_u *)(a2->f0x20_64 + 8);
    if (v1 == NULL) {
        sub_1403b21d0(this, a2); return;
    }
    v2 = 0;
    do {
        v3 = (struct s_14053fe70_34 *)v1->f0x0_64;
        if (v3 != NULL) {
            if (v3->f0x38_32 != -1) {
                sub_1403c4d50((void *)v3 + 72, &local_78);
                v2 = v2 | 0x20;
                v4 = *(uint32_u *)local_70;
            } else {
                local_78 = 0;
                *(uint32_u *)local_70 = 16;
                *(uint32_u *)&local_70[4] = 16;
                v5 = sub_140324c10(0, 32, 8) /* likely */;
                local_78 = v5;
                v6 = *(uint32_u *)local_70;
                if (v6 == 0) {
                    v4 = v6;
                } else {
                    memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
                    v4 = *(uint32_u *)local_70;
                }
                v2 = v2 | 0x20;
            }
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = 5;
            *(uint32_u *)&local_70[4] = 5;
            v7 = sub_140324c10(v3, 10, 8) /* likely */;
            local_78 = v7;
            v8 = *(uint32_u *)local_70;
            if (v8 == 0) {
                v4 = v8;
            } else {
                memcpy(v7, u"None", (int64_t)v8 << 1) /* likely */;
                v4 = *(uint32_u *)local_70;
            }
        }
        v9 = v2 | 0x10;
        sub_1403a6150(shadow_3, v4 != 0 ? local_78 : (uint64_t)&g_141a682c0, 1);
        *(uint64_u *)local_70 = 0;
        v10 = local_78;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
            local_78 = 0;
        }
        v11 = (struct s_14053fe70_34 *)v1->f0x0_64;
        if (v11 != NULL) {
            if (v11->f0x38_32 != -1) {
                sub_1403c4d50((void *)v11 + 72, &local_38);
                v9 = v2 | 0x90;
                v12 = *(uint32_u *)local_30;
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 16;
                *(uint32_u *)&local_30[4] = 16;
                v13 = sub_140324c10(0, 32, 8) /* likely */;
                local_38 = v13;
                v14 = *(uint32_u *)local_30;
                if (v14 == 0) {
                    v12 = v14;
                } else {
                    memcpy(v13, u"<uninitialized>", (int64_t)v14 << 1) /* likely */;
                    v12 = *(uint32_u *)local_30;
                }
                v9 = v2 | 0x90;
            }
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 5;
            *(uint32_u *)&local_30[4] = 5;
            v15 = sub_140324c10(v11, 10, 8) /* likely */;
            local_38 = v15;
            v16 = *(uint32_u *)local_30;
            if (v16 == 0) {
                v12 = v16;
            } else {
                memcpy(v15, u"None", (int64_t)v16 << 1) /* likely */;
                v12 = *(uint32_u *)local_30;
            }
        }
        v17 = v9 | 0x41;
        shadow_2 = v17;
        if ((uint32_t)_wcsicmp(v12 != 0 ? local_38 : (uint64_t)&g_141a682c0, u"Scale3D") /* likely */ == 0) {
            v2 = v17;
            rsi = (rsi & 0xffffffffffffff00) | 1;
        } else {
            v18 = (struct s_14053fe70_34 *)v1->f0x0_64;
            if (v18 != NULL) {
                if (v18->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v18 + 72, &local_48);
                    v19 = v9 | 0x241;
                    v20 = *(uint32_u *)local_40;
                } else {
                    local_48 = 0;
                    *(uint32_u *)local_40 = 16;
                    *(uint32_u *)&local_40[4] = 16;
                    v21 = sub_140324c10(0, 32, 8) /* likely */;
                    local_48 = v21;
                    v22 = *(uint32_u *)local_40;
                    if (v22 == 0) {
                        v20 = v22;
                    } else {
                        memcpy(v21, u"<uninitialized>", (int64_t)v22 << 1) /* likely */;
                        v20 = *(uint32_u *)local_40;
                    }
                    v19 = v9 | 0x241;
                }
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 5;
                *(uint32_u *)&local_40[4] = 5;
                v23 = sub_140324c10(v18, 10, 8) /* likely */;
                local_48 = v23;
                v24 = *(uint32_u *)local_40;
                if (v24 == 0) {
                    v19 = v17;
                    v20 = v24;
                } else {
                    memcpy(v23, u"None", (int64_t)v24 << 1) /* likely */;
                    v19 = v17;
                    v20 = *(uint32_u *)local_40;
                }
            }
            v25 = v19 | 0x102;
            shadow_2 = v25;
            if ((uint32_t)_wcsicmp(v20 != 0 ? local_48 : (uint64_t)&g_141a682c0, u"Scale") /* likely */ == 0) {
                v2 = v25;
                rsi = (rsi & 0xffffffffffffff00) | 1;
            } else {
                v26 = (struct s_14053fe70_34 *)v1->f0x0_64;
                if (v26 != NULL) {
                    if (v26->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v26 + 72, &local_58);
                        v27 = v19 | 0x902;
                        v28 = *(uint32_u *)local_50;
                    } else {
                        local_58 = 0;
                        *(uint32_u *)local_50 = 16;
                        *(uint32_u *)&local_50[4] = 16;
                        v29 = sub_140324c10(0, 32, 8) /* likely */;
                        local_58 = v29;
                        v30 = *(uint32_u *)local_50;
                        if (v30 == 0) {
                            v28 = v30;
                        } else {
                            memcpy(v29, u"<uninitialized>", (int64_t)v30 << 1) /* likely */;
                            v28 = *(uint32_u *)local_50;
                        }
                        v27 = v19 | 0x902;
                    }
                } else {
                    local_58 = 0;
                    *(uint32_u *)local_50 = 5;
                    *(uint32_u *)&local_50[4] = 5;
                    v31 = sub_140324c10(v26, 10, 8) /* likely */;
                    local_58 = v31;
                    v32 = *(uint32_u *)local_50;
                    if (v32 == 0) {
                        v27 = v25;
                        v28 = v32;
                    } else {
                        memcpy(v31, u"None", (int64_t)v32 << 1) /* likely */;
                        v27 = v25;
                        v28 = *(uint32_u *)local_50;
                    }
                }
                v33 = v27 | 0x404;
                shadow_2 = v33;
                if ((uint32_t)_wcsicmp(v28 != 0 ? local_58 : (uint64_t)&g_141a682c0, u"Translation") /* likely */ == 0) {
                    v2 = v33;
                    rsi = (rsi & 0xffffffffffffff00) | 1;
                } else {
                    v34 = (struct s_14053fe70_34 *)v1->f0x0_64;
                    if (v34 != NULL) {
                        if (v34->f0x38_32 != -1) {
                            sub_1403c4d50((void *)v34 + 72, &local_68);
                            v35 = v27 | 0x2404;
                            v36 = *(uint32_u *)local_60;
                        } else {
                            local_68 = 0;
                            *(uint32_u *)local_60 = 16;
                            *(uint32_u *)&local_60[4] = 16;
                            v37 = sub_140324c10(0, 32, 8) /* likely */;
                            local_68 = v37;
                            v38 = *(uint32_u *)local_60;
                            if (v38 == 0) {
                                v36 = v38;
                            } else {
                                memcpy(v37, u"<uninitialized>", (int64_t)v38 << 1) /* likely */;
                                v36 = *(uint32_u *)local_60;
                            }
                            v35 = v27 | 0x2404;
                        }
                    } else {
                        local_68 = 0;
                        *(uint32_u *)local_60 = 5;
                        *(uint32_u *)&local_60[4] = 5;
                        v39 = sub_140324c10(v34, 10, 8) /* likely */;
                        local_68 = v39;
                        v40 = *(uint32_u *)local_60;
                        if (v40 == 0) {
                            v35 = v33;
                            v36 = v40;
                        } else {
                            memcpy(v39, u"None", (int64_t)v40 << 1) /* likely */;
                            v35 = v33;
                            v36 = *(uint32_u *)local_60;
                        }
                    }
                    v2 = v35 | 0x1008;
                    if ((uint32_t)_wcsicmp(v36 != 0 ? local_68 : (uint64_t)&g_141a682c0, u"Rotation") /* likely */ == 0) {
                        rsi = (rsi & 0xffffffffffffff00) | 1;
                    } else {
                        rsi = (rsi & 0xffffffffffffff00) | 0;
                    }
                }
            }
        }
        if (((uint8_t)v2 & 8) != 0) {
            v41 = v2 & 0xfffffff7;
            shadow_2 = v41;
            *(uint64_u *)local_60 = 0;
            v42 = local_68;
            if (v42 == 0) {
                v2 = v41;
            } else {
                sub_140324820(v42) /* likely */;
                local_68 = 0;
                v2 = v41;
            }
        }
        if (((uint8_t)v2 & 4) != 0) {
            v43 = v2 & 0xfffffffb;
            shadow_2 = v43;
            *(uint64_u *)local_50 = 0;
            v44 = local_58;
            if (v44 == 0) {
                v2 = v43;
            } else {
                sub_140324820(v44) /* likely */;
                local_58 = 0;
                v2 = v43;
            }
        }
        if (((uint8_t)v2 & 2) != 0) {
            v45 = v2 & 0xfffffffd;
            shadow_2 = v45;
            *(uint64_u *)local_40 = 0;
            v46 = local_48;
            if (v46 == 0) {
                v2 = v45;
            } else {
                sub_140324820(v46) /* likely */;
                local_48 = 0;
                v2 = v45;
            }
        }
        if (((uint8_t)v2 & 1) != 0) {
            v2 = v2 & 0xfffffffe;
            *(uint64_u *)local_30 = 0;
            v47 = local_38;
            if (v47 != 0) {
                sub_140324820(v47) /* likely */;
                local_38 = 0;
            }
        }
        if ((uint8_t)rsi != 0) {
            sub_1405d5570(this);
        }
        v1 = (struct s_14053fe70_33 *)v1->f0x8_64;
    } while (v1 != NULL);
    sub_1403b21d0(this, a2); return;
}
