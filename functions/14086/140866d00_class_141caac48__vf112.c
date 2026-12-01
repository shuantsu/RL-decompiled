/* class_141caac48::vf112 @ 0x140866d00
 * name: class_141caac48::vf112 (vtable); C name class_141caac48__vf112
 * 2535 bytes, 154 blocks, 661 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140866d2c (indirect)
 *   0x140866d4b sub_140877290
 *   0x140866d58 sub_1406ce4c0
 *   0x140866db7 sub_140324c10
 *   0x140866dd8 memcpy (import)
 *   0x140866e0b sub_140324c10
 *   0x140866e2c memcpy (import)
 *   0x140866e3b sub_1403c4d50
 *   0x140866e62 sub_140893760
 *   0x140866e75 sub_140324820
 *   0x140866e8d (indirect)
 *   0x140866f06 sub_14070e710
 *   0x140866f12 sub_140713f00
 *   0x140866f66 sub_140324820
 *   0x140866f7c GetOutermost
 *   0x140866fa9 sub_140324c10
 *   0x140866fce memcpy (import)
 *   0x140866ffd sub_140324c10
 *   0x14086701e memcpy (import)
 *   0x14086702d sub_1403c4d50
 *   0x14086706a _wcsicmp (import)
 *   0x1408670a5 sub_140324c10
 *   0x1408670c6 memcpy (import)
 *   0x1408670d5 sub_1403c4d50
 *   0x1408670fa sub_140324c10
 *   0x14086711e sub_1402d2f70
 *   0x14086713a sub_1402d7bd0
 *   0x140867158 sub_140324c10
 *   0x1408671c6 _wcsnicmp (import)
 *   0x1408671dd sub_140324820
 *   0x1408671f1 sub_140324820
 *   0x14086725b wcslen (import)
 *   0x140867287 sub_140324c10
 *   0x1408672a7 memcpy (import)
 *   0x1408672bd sub_140324820
 *   0x1408672fb sub_140324c10
 *   0x14086732a _wcsnicmp (import)
 *   0x140867342 sub_140324820
 *   0x1408673aa wcslen (import)
 *   0x1408673d6 sub_140324c10
 *   0x1408673f6 memcpy (import)
 *   0x14086740c sub_140324820
 *   0x14086745f _wcsicmp (import)
 *   0x14086747a sub_1406ce680
 *   0x1408674c5 (indirect)
 *   0x1408674dd sub_140324820
 *   0x140867503 sub_140732d90
 *   0x14086750f sub_1407352e0
 *   0x140867554 sub_1406ce080
 *   0x14086757d sub_14086b760
 *   0x14086759f sub_1406cdf00
 *   0x1408675d5 sub_140871e40
 *   0x140867662 sub_1402d7bd0
 *   0x140867686 sub_140324c10
 *   0x1408676a7 sub_14094d1d0
 *   0x1408676c7 (indirect)
 *   0x1408676d9 sub_140324820
 * structure: 82 ifs, 0 switches, 8 loops, 8 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cae1a0 u"Initializing nested sequence %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fd958 g_1424fd958 read|write 8
 *   0x1424fd9e0 g_1424fd9e0 read|write 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141caac48 (slot 112, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 112 of 0x141caac48 vtable_141caac48 [code]
 *   slot 112 of 0x141caafe8 vtable_141caafe8 [code]
 *   slot 112 of 0x141cab388 vtable_141cab388 [code]
 * interface:
 *   signature: void class_141caac48__vf112(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141caac48::vf113 at 0x140889f70, through class_141caac48::vf112
 */
struct class_141caac48; /* likely: a class, its layout is in types.h; fields used here: f0x40_64, f0x50_64, f0x148_64, f0x150_32, f0x168_64, f0x170_32 */

struct s_140866d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140866d00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866d00_32) == 136, "");

struct s_140866d00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866d00_33) == 60, "");

struct s_140866d00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140866d00_36 * */
    uint8_t _pad_0x58[16];
    uint64_t f0x68_64; /* struct s_140866d00_37 * */
    uint8_t _pad_0x70[128];
    uint64_t f0xf0_64; /* struct s_140866d00_42 * */
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866d00_34) == 252, "");

struct s_140866d00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1108];
    uint8_t f0x454_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866d00_35) == 1109, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140866d00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140866d00_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866d00_36) == 136, "");

struct s_140866d00_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866d00_37) == 8, "");

struct s_140866d00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866d00_38) == 60, "");

struct s_140866d00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2296];
    uint64_t f0x8f8_64;
    uint32_t f0x900_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866d00_39) == 2308, "");

struct s_140866d00_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[6];
    uint32_t f0x6_32;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866d00_40) == 12, "");

struct s_140866d00_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2312];
    uint64_t f0x908_64;
    uint32_t f0x910_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866d00_41) == 2324, "");

struct s_140866d00_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866d00_42) == 20, "");

struct s_140866d00_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140866d00_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866d00_43) == 88, "");

struct s_140866d00_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140866d00_44 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866d00_44) == 136, "");

struct s_140866d00_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140866d00_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866d00_45) == 88, "");

struct s_140866d00_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140866d00_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866d00_46) == 136, "");

struct s_140866d00_47 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140866d00_48 * */
    uint8_t _pad_0x58[168];
    uint64_t f0x100_64; /* struct s_140866d00_50 * */
    uint32_t f0x108_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866d00_47) == 268, "");

struct s_140866d00_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140866d00_48 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866d00_48) == 136, "");

struct s_140871e40_0; /* likely: accessed elsewhere (types.h) */

struct s_140866d00_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866d00_49) == 216, "");

struct s_140866d00_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866d00_50) == 12, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140866d00 class_141caac48__vf112 (2535 bytes)
// likely: that there is no result (heuristic)
void class_141caac48__vf112(struct class_141caac48 *this)
{
    uint64_t rdi; // = rdi at entry
    uint32_t v1, v7, v37, v53, v55, v59, v70;
    int32_t v2, v9, v11, v14, v18, v39, v45, v47, v48, v49, v54, v61, v65, v67, v68, v72, v76, v78, v79,
        v89;
    struct class_141caac48 *v3;
    uint64_t v4, v8, v10, v12, v15, v17, v23, v26, v28, v29, v30, v31, v32, v38, v41, v42, v44, v46, v51,
        v52, v57, v58, v66, v77, v82, v84, v86, v88;
    struct s_140866d00_32 *v5;
    struct s_140866d00_33 *v6;
    void *v13, *v20, *v35, *v56, *v62, *v64, *v69, *v73, *v75, *v80;
    struct s_140866d00_34 *v16, *v34, *v83;
    struct s_140866d00_43 *v19;
    struct s_140866d00_44 *v21;
    struct s_140866d00_45 *v22;
    struct s_140866d00_46 *v24;
    struct s_140866d00_47 *v25;
    struct s_140866d00_48 *v27;
    struct s_140866d00_49 *v33;
    struct s_140866d00_36 *v36, *v85;
    struct s_140866d00_39 *v40;
    struct s_140866d00_38 *v43;
    struct s_140866d00_40 *v50;
    bool v60, v63, v71, v74;
    struct s_140866d00_41 *v81;
    struct s_140866d00_37 *v87;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_0 = 0;
    this->vt->vf110(this) /* likely */;
    if ((int32_t)this->f0x170_32 < 1) {
        v1 = 0;
    } else {
        rdi = 0;
        v1 = 0;
        v2 = 0;
        do {
            v3 = (struct class_141caac48 *)sub_140877290(this);
            if (v3 == NULL) {
                v4 = sub_1406ce4c0();
                if (v4 == 0) {
                    v3 = this;
                } else {
                    v5 = (struct s_140866d00_32 *)this->f0x50_64;
                    if (v5 == NULL) {
                        v3 = NULL;
                    } else {
                        while ((uint64_t)v5 != v4) {
                            v5 = (struct s_140866d00_32 *)v5->f0x80_64;
                            if (v5 == NULL) {
                                v3 = NULL;
                                goto L_b10;
                            }
                        }
                        v3 = this;
                    }
                }
            }
        L_b10:
            v6 = *(ptr_u *)(rdi + this->f0x168_64);
            if (v6 != NULL) {
                if (v6->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v6 + 72, &local_c8);
                    v7 = *(uint32_u *)local_c0;
                    v1 = v1 | 0xc0;
                } else {
                    local_c8 = 0;
                    *(uint32_u *)local_c0 = 16;
                    *(uint32_u *)&local_c0[4] = 16;
                    v8 = sub_140324c10(0, 32, 8) /* likely */;
                    local_c8 = v8;
                    v9 = *(uint32_u *)local_c0;
                    if (v9 == 0) {
                        v7 = v9;
                        v1 = v1 | 0xc0;
                    } else {
                        memcpy(v8, u"<uninitialized>", (int64_t)v9 << 1) /* likely */;
                        v7 = *(uint32_u *)local_c0;
                        v1 = v1 | 0xc0;
                    }
                }
            } else {
                local_c8 = 0;
                *(uint32_u *)local_c0 = 5;
                *(uint32_u *)&local_c0[4] = 5;
                v10 = sub_140324c10(v6, 10, 8) /* likely */;
                local_c8 = v10;
                v11 = *(uint32_u *)local_c0;
                if (v11 == 0) {
                    v7 = v11;
                    v1 = v1 | 0x40;
                } else {
                    memcpy(v10, u"None", (int64_t)v11 << 1) /* likely */;
                    v7 = *(uint32_u *)local_c0;
                    v1 = v1 | 0x40;
                }
            }
            sub_140893760(v3, u"Initializing nested sequence %s", v7 != 0 ? local_c8 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_c0 = 0;
            v12 = local_c8;
            if (v12 != 0) {
                sub_140324820(v12) /* likely */;
                local_c8 = 0;
            }
            v13 = *(ptr_u *)(rdi + this->f0x168_64);
            VCALL(v13, 112)(v13) /* likely */;
            v14 = v2 + 1;
            rdi = rdi + 8;
            v2 = v14;
        } while (v2 < (int32_t)this->f0x170_32);
    }
    shadow_0 = 0;
    if ((int32_t)this->f0x150_32 < 1) {
        return;
    }
    shadow_1 = 0;
    v15 = 0;
    v16 = NULL;
    v17 = 0;
    v18 = 0;
    do {
        if ((*(uint8_t *)(*(uint64_u *)&g_1424fb810 + 1108) & 4) == 0) {
            v19 = (struct s_140866d00_43 *)this->f0x40_64;
            v20 = *(ptr_u *)&g_1424fd9e0;
            if (v20 == NULL) {
                *(uint64_u *)&g_1424fd9e0 = sub_140732d90(u"Engine");
                sub_1407352e0();
                v20 = *(ptr_u *)&g_1424fd9e0;
                if (v20 == NULL) goto L_b129;
            }
            v21 = (struct s_140866d00_44 *)v19->f0x50_64;
            if (v21 != NULL) {
                while (v21 != v20) {
                    v21 = (struct s_140866d00_44 *)v21->f0x80_64;
                    if (v21 == NULL) goto L_b136;
                }
            L_b129:
                v22 = *(ptr_u *)(this->f0x148_64 + (v17 << 3));
                if (v22 != NULL) {
                    v23 = sub_1406ce080();
                    if (v23 == 0) {
                        sub_14086b760(v22);
                    } else {
                        v24 = (struct s_140866d00_46 *)v22->f0x50_64;
                        if (v24 != NULL) {
                            while ((uint64_t)v24 != v23) {
                                v24 = (struct s_140866d00_46 *)v24->f0x80_64;
                                if (v24 == NULL) goto L_b136;
                            }
                            sub_14086b760(v22);
                        }
                    }
                }
            }
        L_b136:
            rdi = v17 << 3;
            v25 = *(ptr_u *)(rdi + this->f0x148_64);
            if (v25 != NULL) {
                v26 = sub_1406cdf00();
                if (v26 != 0) {
                    v27 = (struct s_140866d00_48 *)v25->f0x50_64;
                    if (v27 == NULL) goto L_b142;
                    while ((uint64_t)v27 != v26) {
                        v27 = (struct s_140866d00_48 *)v27->f0x80_64;
                        if (v27 == NULL) goto L_b142;
                    }
                }
                if ((int32_t)v25->f0x108_32 >= 1) {
                    if (*(int32_u *)(v25->f0x100_64 + 8) >= 1) {
                        local_98 = 0;
                        *(uint64_u *)local_90 = 1;
                        v28 = sub_1402d7bd0(1, 0, 4);
                        *(uint32_u *)&local_90[4] = v28;
                        v29 = local_98;
                        if (v29 != 0 || (int32_t)v28 >= 1) {
                            v30 = sub_140324c10(v29, (uint32_t)(v28 << 2), 8) /* likely */;
                            local_98 = v30;
                        } else {
                            v30 = 0;
                        }
                        *(uint32_u *)v30 = 0;
                        v31 = *(uint64_u *)(v25->f0x0_64 + 840);
                        ((fn_t)v31)(v25, sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0), 0, 0, &local_98, 0) /* likely */;
                        *(uint64_u *)local_90 = 0;
                        v32 = local_98;
                        if (v32 != 0) {
                            sub_140324820(v32) /* likely */;
                            local_98 = 0;
                        }
                    }
                }
            }
        L_b142:
            v33 = (struct s_140866d00_49 *)sub_140871e40(*(uint64_u *)(this->f0x148_64 + rdi));
            if (v33 == NULL) {
                v16 = NULL;
            } else {
                v33->f0xd0_64 = *(uint64_u *)(rdi + this->f0x148_64);
                v16 = NULL;
            }
        } else {
            v34 = *(ptr_u *)(v15 + this->f0x148_64);
            if (v34 == NULL) {
                v34 = v16;
                rdi = (rdi & 0xffffffffffffff00) | 0;
            } else {
                if (*(uint64_u *)&g_1424fd958 == 0) {
                    *(uint64_u *)&g_1424fd958 = sub_14070e710(u"Engine");
                    sub_140713f00();
                }
                v35 = *(ptr_u *)&g_1424fd958;
                if (v35 != NULL) {
                    v36 = (struct s_140866d00_36 *)v34->f0x50_64;
                    if (v36 == NULL) {
                        v34 = v16;
                        rdi = (rdi & 0xffffffffffffff00) | 0;
                        goto L_b35;
                    }
                    while (v36 != v35) {
                        v36 = (struct s_140866d00_36 *)v36->f0x80_64;
                        if (v36 == NULL) {
                            v34 = v16;
                            rdi = (rdi & 0xffffffffffffff00) | 0;
                            goto L_b35;
                        }
                    }
                }
                if (v34->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v34 + 72, &local_b8);
                    v37 = *(uint32_u *)local_b0;
                } else {
                    local_b8 = (uint64_t)v16;
                    *(uint32_u *)local_b0 = 16;
                    *(uint32_u *)&local_b0[4] = 16;
                    v38 = sub_140324c10(0, 32, 8) /* likely */;
                    local_b8 = v38;
                    v39 = *(uint32_u *)local_b0;
                    if (v39 == 0) {
                        v37 = v39;
                    } else {
                        memcpy(v38, u"<uninitialized>", (int64_t)v39 << 1) /* likely */;
                        v37 = *(uint32_u *)local_b0;
                    }
                }
                v1 = v1 | 7;
                v40 = *(ptr_u *)&g_1424fb810;
                if (v40->f0x900_32 == 0) {
                    v41 = (uint64_t)&g_141a682c0;
                } else {
                    v41 = v40->f0x8f8_64;
                }
                if ((uint32_t)_wcsicmp(v37 != 0 ? local_b8 : (uint64_t)&g_141a682c0, v41) /* likely */ != 0) {
                    rdi = (rdi & 0xffffffffffffff00) | 0;
                } else {
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                }
            }
        L_b35:
            if (((uint8_t)v1 & 1) != 0) {
                v1 = v1 & 0xfffffffe;
                *(uint64_u *)local_b0 = 0;
                v42 = local_b8;
                if (v42 != 0) {
                    sub_140324820(v42) /* likely */;
                    local_b8 = (uint64_t)v16;
                }
            }
            if ((uint8_t)rdi == 0) goto continue_b144;
            v43 = (struct s_140866d00_38 *)GetOutermost(v34->f0x68_64);
            if (v43 != NULL) {
                if (v43->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v43 + 72, &local_c8);
                } else {
                    local_c8 = (uint64_t)v16;
                    *(uint32_u *)local_c0 = 16;
                    *(uint32_u *)&local_c0[4] = 16;
                    v44 = sub_140324c10(0, 32, 8) /* likely */;
                    local_c8 = v44;
                    v45 = *(uint32_u *)local_c0;
                    if (v45 != 0) {
                        memcpy(v44, u"<uninitialized>", (int64_t)v45 << 1) /* likely */;
                    }
                }
                v1 = v1 | 0x10;
            } else {
                local_c8 = (uint64_t)v16;
                *(uint32_u *)local_c0 = 5;
                *(uint32_u *)&local_c0[4] = 5;
                v46 = sub_140324c10(0, 10, 8) /* likely */;
                local_c8 = v46;
                v47 = *(uint32_u *)local_c0;
                if (v47 != 0) {
                    memcpy(v46, u"None", (int64_t)v47 << 1) /* likely */;
                }
            }
            local_88 = (uint64_t)v16;
            *(uint32_u *)local_80 = 4;
            *(uint32_u *)&local_80[4] = 4;
            v16 = (struct s_140866d00_34 *)sub_140324c10(0, 8, 8) /* likely */;
            local_88 = (uint64_t)v16;
            v16->f0x0_64 = 0x4400450055;
            sub_1402d2f70(&local_a8, &local_88, 2);
            v48 = *(uint32_u *)local_a0 + 2;
            *(uint32_u *)local_a0 = v48;
            v49 = *(uint32_u *)&local_a0[4];
            if (v48 <= v49) {
                v50 = (struct s_140866d00_40 *)local_a8;
            } else {
                v51 = sub_1402d7bd0((uint32_t)v48, (uint32_t)v49, 2);
                *(uint32_u *)&local_a0[4] = v51;
                v50 = (struct s_140866d00_40 *)local_a8;
                if (v50 != NULL || (int32_t)v51 >= 1) {
                    v50 = (struct s_140866d00_40 *)sub_140324c10(v50, (uint32_t)(v51 << 1), 8) /* likely */;
                    local_a8 = (uint64_t)v50;
                }
            }
            v50->f0x6_32 = 0x430050;
            v50->f0xa_16 = 0;
            v52 = local_a8;
            local_a8 = 0;
            v53 = *(uint32_u *)local_a0;
            *(uint64_u *)local_a0 = 0;
            v54 = v53 == 0 ? 0 : v53 - 1;
            if (v54 < 1) {
                v55 = 0;
            } else if ((uint32_t)_wcsnicmp(*(uint32_u *)local_c0 != 0 ? local_c8 : (uint64_t)&g_141a682c0, v53 != 0 ? v52 : (uint64_t)&g_141a682c0, (int64_t)v54) /* likely */ != 0) {
                v55 = 0;
            } else {
                v55 = 1;
            }
            if (v52 != 0) {
                sub_140324820(v52) /* likely */;
            }
            *(uint64_u *)local_80 = 0;
            if (v16 != NULL) {
                sub_140324820(v16) /* likely */;
                local_88 = 0;
                v16 = NULL;
            }
            if (v55 == 0) {
                local_68 = (uint64_t)v16;
                *(uint32_u *)local_60 = 4;
                *(uint32_u *)&local_60[4] = 4;
                v56 = (void *)sub_140324c10(0, 8, 8) /* likely */;
                local_68 = (uint64_t)v56;
                *(uint64_u *)v56 = 0x4400450055;
                v57 = _wcsnicmp(*(uint32_u *)local_c0 != 0 ? local_c8 : (uint64_t)&g_141a682c0, v56, 3) /* likely */;
                *(uint64_u *)local_60 = 0;
                if (v56 != NULL) {
                    sub_140324820(v56) /* likely */;
                    local_68 = (uint64_t)v16;
                }
                if ((uint32_t)v57 != 0) {
                    v58 = *(uint32_u *)local_c0;
                    rdi = local_c8;
                    v1 = v1 | 0x28;
                } else {
                    v59 = *(uint32_u *)local_c0;
                    v60 = v59 == 0;
                    v61 = v60 ? 0xfffffffa : v59 - 7;
                    v62 = (void *)local_c8;
                    v63 = v59 != 0;
                    v64 = v63 ? v62 : (void *)&g_141a682c0;
                    v65 = v59 - 1;
                    if (v63) {
                        v66 = (uint32_t)v65;
                    } else {
                        v66 = (uint32_t)(uint64_t)v16;
                    }
                    v67 = v60 ? (uint32_t)(uint64_t)v16 : (uint32_t)v65;
                    if (v61 > -1) {
                        v68 = v61 < v67 ? v61 : v67;
                    } else {
                        v68 = (uint32_t)(uint64_t)v16;
                    }
                    v69 = v64 + (((int32_t)v66 - (int64_t)v68) << 1);
                    if (v69 == NULL || *(uint16_u *)v69 == 0) {
                        v58 = 0;
                    } else {
                        v58 = (uint32_t)(wcslen(v69, (uint32_t)v61, v64, v66) /* likely */ + 1);
                    }
                    local_58 = 0;
                    *(uint32_u *)local_50 = v58;
                    *(uint32_u *)&local_50[4] = v58;
                    if ((int32_t)v58 < 1) {
                        rdi = 0;
                    } else {
                        rdi = sub_140324c10(0, (uint32_t)(v58 << 1), 8) /* likely */;
                        local_58 = rdi;
                        v62 = (void *)local_c8;
                    }
                    if ((uint32_t)v58 != 0) {
                        memcpy(rdi, v69, (int64_t)(int32_t)v58 << 1) /* likely */;
                        v62 = (void *)local_c8;
                    }
                    if (v62 != NULL) {
                        sub_140324820(v62) /* likely */;
                    }
                    local_c8 = rdi;
                    local_58 = 0;
                    *(uint32_u *)local_c0 = v58;
                    *(uint32_u *)&local_c0[4] = v58;
                    *(uint64_u *)local_50 = 0;
                    v16 = NULL;
                    v18 = shadow_0;
                    v1 = v1 | 0x228;
                }
            } else {
                v70 = *(uint32_u *)local_c0;
                v71 = v70 == 0;
                v72 = v71 ? 0xfffffffb : v70 - 6;
                v73 = (void *)local_c8;
                v74 = v70 != 0;
                v75 = v74 ? v73 : (void *)&g_141a682c0;
                v76 = v70 - 1;
                if (v74) {
                    v77 = (uint32_t)v76;
                } else {
                    v77 = (uint32_t)(uint64_t)v16;
                }
                v78 = v71 ? (uint32_t)(uint64_t)v16 : (uint32_t)v76;
                if (v72 > -1) {
                    v79 = v72 < v78 ? v72 : v78;
                } else {
                    v79 = (uint32_t)(uint64_t)v16;
                }
                v80 = v75 + (((int32_t)v77 - (int64_t)v79) << 1);
                if (v80 == NULL || *(uint16_u *)v80 == 0) {
                    v58 = 0;
                } else {
                    v58 = (uint32_t)(wcslen(v80, (uint32_t)v72, v75, v77) /* likely */ + 1);
                }
                local_78 = 0;
                *(uint32_u *)local_70 = v58;
                *(uint32_u *)&local_70[4] = v58;
                if ((int32_t)v58 < 1) {
                    rdi = 0;
                } else {
                    rdi = sub_140324c10(0, (uint32_t)(v58 << 1), 8) /* likely */;
                    local_78 = rdi;
                    v73 = (void *)local_c8;
                }
                if ((uint32_t)v58 != 0) {
                    memcpy(rdi, v80, (int64_t)(int32_t)v58 << 1) /* likely */;
                    v73 = (void *)local_c8;
                }
                if (v73 != NULL) {
                    sub_140324820(v73) /* likely */;
                }
                local_c8 = rdi;
                local_78 = 0;
                *(uint32_u *)local_c0 = v58;
                *(uint32_u *)&local_c0[4] = v58;
                *(uint64_u *)local_70 = 0;
                v16 = NULL;
                v18 = shadow_0;
                v1 = v1 | 0x128;
            }
            v81 = *(ptr_u *)&g_1424fb810;
            if (v81->f0x910_32 == 0) {
                v82 = (uint64_t)&g_141a682c0;
            } else {
                v82 = v81->f0x908_64;
            }
            if ((uint32_t)_wcsicmp((uint32_t)v58 != 0 ? rdi : (uint64_t)&g_141a682c0, v82) /* likely */ == 0) {
                v83 = *(ptr_u *)(this->f0x148_64 + (v17 << 3));
                if (v83 == NULL) {
                    v83 = v16;
                } else {
                    v84 = sub_1406ce680();
                    if (v84 != 0) {
                        v85 = (struct s_140866d00_36 *)v83->f0x50_64;
                        if (v85 == NULL) {
                            v83 = v16;
                        } else {
                            while ((uint64_t)v85 != v84) {
                                v85 = (struct s_140866d00_36 *)v85->f0x80_64;
                                if (v85 == NULL) {
                                    v83 = v16;
                                    break;
                                }
                            }
                        }
                    }
                }
                if ((int32_t)v83->f0xf8_32 >= 1) {
                    v86 = v83->f0xf0_64 + 16;
                    *(uint32_u *)v86 = *(uint32_u *)v86 | 1;
                    v87 = (struct s_140866d00_37 *)v83->f0x68_64;
                    VCALL(v87, 107)(v87, v83, 0) /* likely */;
                }
            }
            *(uint64_u *)local_c0 = 0;
            v88 = local_c8;
            if (v88 != 0) {
                sub_140324820(v88) /* likely */;
                local_c8 = (uint64_t)v16;
            }
        }
    continue_b144:
        v89 = v18 + 1;
        shadow_0 = v89;
        v15 = shadow_1 + 8;
        shadow_1 = v15;
        v17 = v17 + 1;
        v18 = v89;
    } while (v18 < (int32_t)this->f0x150_32);
    return;
}
