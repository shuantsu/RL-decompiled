/* class_141cb9290::vf99 @ 0x14085ca00
 * name: class_141cb9290::vf99 (vtable); C name class_141cb9290__vf99
 * 2074 bytes, 127 blocks, 546 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085ca36 sub_140876610
 *   0x14085ca91 sub_1405b61e0
 *   0x14085ca9d sub_1405ba710
 *   0x14085caeb (indirect)
 *   0x14085cb3d sub_1402d7bd0
 *   0x14085cb60 sub_140324c10
 *   0x14085cb86 (indirect)
 *   0x14085cbef sub_1402d7bd0
 *   0x14085cc12 sub_140324c10
 *   0x14085ccb6 sub_1402d7bd0
 *   0x14085ccdd sub_140324c10
 *   0x14085cd79 sub_140324c10
 *   0x14085cd9a memcpy (import)
 *   0x14085cdc6 sub_140324c10
 *   0x14085cde7 memcpy (import)
 *   0x14085cdf6 sub_1403c4d50
 *   0x14085ce13 sub_140398300
 *   0x14085ce32 sub_1403a6150
 *   0x14085ce48 sub_1403b1610
 *   0x14085ce5f sub_140324820
 *   0x14085ce79 sub_140324820
 *   0x14085ceae sub_1403b9410
 *   0x14085ceca (indirect)
 *   0x14085cef8 sub_1402d7bd0
 *   0x14085cf20 sub_140324c10
 *   0x14085cf64 sub_1402d7bd0
 *   0x14085cf8c sub_140324c10
 *   0x14085cfc5 sub_1403a9c70
 *   0x14085cfd7 (indirect)
 *   0x14085d035 sub_140877290
 *   0x14085d042 sub_1406ce4c0
 *   0x14085d096 sub_140324c10
 *   0x14085d0b7 memcpy (import)
 *   0x14085d0c7 sub_1403c4d50
 *   0x14085d0e3 sub_140893880
 *   0x14085d0fa sub_140324820
 *   0x14085d10f sub_140877290
 *   0x14085d11c sub_1406ce4c0
 *   0x14085d170 sub_140324c10
 *   0x14085d191 memcpy (import)
 *   0x14085d1a1 sub_1403c4d50
 *   0x14085d1bd sub_140893880
 *   0x14085d1d4 sub_140324820
 *   0x14085d1e3 sub_140324820
 *   0x14085d1f1 sub_140324820
 *   0x14085d200 sub_140324820
 * structure: 72 ifs, 0 switches, 11 loops, 11 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141cb2760 u"Attachee"
 *   0x141cb27b8 u"%s_AttachDup"
 *   0x141cb27e0 u"Attach to Event %s has no targets!"
 *   0x141cb2830 u"Attach to Event %s has no Events!"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424fc470 g_1424fc470 read 8
 * class: class_141cb9290 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cb9290 vtable_141cb9290 [code]
 * interface:
 *   signature: void class_141cb9290__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cb9290; /* likely: a class, its layout is in types.h; fields used here: f0x38_32, f0x50_64, f0x68_64, f0x120_64, f0x160_8 */

struct s_14085ca00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14085ca00_33 * */
    uint8_t _pad_0x58[552];
    uint64_t f0x280_64; /* struct class_1447 * */
    uint8_t _pad_0x288[24];
    uint64_t f0x2a0_64; /* struct class_1447 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085ca00_32) == 680, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14085ca00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085ca00_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085ca00_33) == 136, "");

struct s_14085ca00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085ca00_34) == 20, "");

struct s_14085ca00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[288];
    uint64_t f0x120_64; /* struct s_14085ca00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085ca00_35) == 296, "");

struct s_14085ca00_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085ca00_36) == 8, "");

struct s_14085ca00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14085ca00_38 * */
    uint8_t _pad_0x58[232];
    uint64_t f0x140_64; /* pointer */
    uint32_t f0x148_32;
    uint32_t f0x14c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085ca00_37) == 336, "");

struct s_14085ca00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085ca00_38) == 60, "");

struct s_14085ca00_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085ca00_39) == 8, "");

struct s_14085ca00_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint64_t f0x150_64; /* struct s_14085ca00_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085ca00_40) == 344, "");

struct s_14085ca00_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[568];
    uint64_t f0x238_64; /* pointer */
    uint32_t f0x240_32;
    uint32_t f0x244_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085ca00_41) == 584, "");

struct s_14085ca00_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085ca00_42) == 8, "");

struct s_14085ca00_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085ca00_43 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085ca00_43) == 136, "");

// 0x14085ca00 class_141cb9290__vf99 (2074 bytes)
// likely: that there is no result (heuristic)
void class_141cb9290__vf99(struct class_141cb9290 *this)
{
    int32_t v1, v14, v17, v18, v21, v22, v24, v32, v35, v36, v38, v40, v47, v54, v63, v65, v72, v73, v74,
        v78, v79, v80;
    struct class_141cb9290 *v2, *v28, *v30, *v34, *v42, *v49;
    uint32_t v3, v7, v13, v16, v26, v31, v45, v52, v61;
    void *v4, *v5, *v10, *v12, *v15, *v20;
    uint64_t v6, v9, v19, v23, v25, v33, v37, v39, v43, v46, v48, v50, v53, v55, v57, v58, v59, v62, v64,
        v67, v68, v75, v76, v81, v82, v84, v85, v86;
    struct s_14085ca00_32 *v8;
    struct s_14085ca00_33 *v11;
    struct s_14085ca00_34 *v27;
    struct s_14085ca00_35 *v29;
    bool v41;
    struct s_14085ca00_43 *v44, *v51;
    struct s_14085ca00_36 *v56;
    struct s_14085ca00_38 *v60;
    struct s_14085ca00_39 *v66;
    struct s_14085ca00_37 *v69, *v71;
    struct s_14085ca00_40 *v70;
    struct s_14085ca00_41 *v77;
    struct s_14085ca00_42 *v83;
    uint64_t local_98;
    uint8_t local_90[8];
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)this;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    sub_140876610(this, &local_58, u"Attachee");
    local_88 = 0;
    local_80 = 0;
    local_7c = 0;
    v1 = *(uint32_u *)local_50;
    if (v1 < 1) {
        v2 = NULL;
        v3 = 0;
        v4 = NULL;
    } else {
        v5 = (void *)local_58;
        shadow_1 = (uint32_t)v1;
        v6 = (uint32_t)v1;
        v3 = 0;
        v4 = NULL;
        v7 = 0;
        v2 = NULL;
        do {
            v8 = *(ptr_u *)*(uint64_u *)v5;
            if (v8 == NULL) {
                v9 = v6;
                goto continue_b42;
            }
            if (*(uint64_u *)&g_1424f7ea8 == 0) {
                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                sub_1405ba710();
                v6 = shadow_1;
            }
            v10 = *(ptr_u *)&g_1424f7ea8;
            if (v10 != NULL) {
                v11 = (struct s_14085ca00_33 *)v8->f0x50_64;
                if (v11 == NULL) {
                    v9 = v6;
                    goto continue_b42;
                }
                while (v11 != v10) {
                    v11 = (struct s_14085ca00_33 *)v11->f0x80_64;
                    if (v11 == NULL) {
                        v9 = v6;
                        goto continue_b42;
                    }
                }
            }
            if ((this->f0x160_8 & 1) == 0) {
                if (VCALL(v8, 180)(v8, v6) /* likely */ != 0) {
                    v2 = (struct class_141cb9290 *)v8->f0x280_64;
                    if (v2 != NULL) {
                        if ((int32_t)v3 < 1) goto L_b18;
                        v12 = v4;
                        v13 = 0;
                        for (;;) {
                            if (*(uint64_u *)v12 == (uint64_t)v2) goto L_b40;
                            v14 = v13 + 1;
                            if (v14 >= (int32_t)v3) goto L_b18;
                            v12 = v12 + 8;
                            v13 = v14;
                        }
                    }
                }
                if ((this->f0x160_8 & 1) == 0) goto L_b31;
            }
            if (VCALL(v8, 182)(v8) /* likely */ != 0) {
                v2 = (struct class_141cb9290 *)v8->f0x2a0_64;
                if (v2 == NULL) goto L_b31;
                if ((int32_t)v3 >= 1) {
                    v15 = v4;
                    v16 = 0;
                    while (*(uint64_u *)v15 != (uint64_t)v2) {
                        v17 = v16 + 1;
                        if (v17 >= (int32_t)v3) goto L_b18;
                        v15 = v15 + 8;
                        v16 = v17;
                    }
                    v2 = NULL;
                    v9 = shadow_1;
                    goto continue_b42;
                }
            L_b18:
                v18 = v3 + 1;
                local_80 = v18;
                if (v18 > (int32_t)v7) {
                    v19 = sub_1402d7bd0((uint32_t)v18, v7, 8);
                    local_7c = v19;
                    v7 = v19;
                    if (v4 != NULL || (int32_t)v19 >= 1) {
                        v4 = (void *)sub_140324c10(v4, (uint32_t)(v19 << 3), 8) /* likely */;
                        local_88 = (uint64_t)v4;
                    }
                }
                *(ptr_u *)(v4 + ((int64_t)(int32_t)v3 << 3)) = v2;
                v3 = v18;
                v2 = NULL;
                v9 = shadow_1;
                goto continue_b42;
            }
        L_b31:
            if ((int32_t)v3 >= 1) {
                v20 = v4;
                v21 = (uint32_t)(uint64_t)v2;
                do {
                    if (*(uint64_u *)v20 == (uint64_t)v8) {
                        v9 = shadow_1;
                        goto continue_b42;
                    }
                    v22 = v21 + 1;
                    v20 = v20 + 8;
                    v21 = v22;
                } while (v21 < (int32_t)v3);
            }
            v23 = (int32_t)v3;
            v24 = v3 + 1;
            local_80 = v24;
            if (v24 <= (int32_t)v7) {
                *(ptr_u *)(v4 + (v23 << 3)) = v8;
                v3 = v24;
                v2 = NULL;
                v9 = shadow_1;
                goto continue_b42;
            }
            v25 = sub_1402d7bd0((uint32_t)v24, v7, 8);
            v7 = v25;
            local_7c = v25;
            if (v4 != NULL || (int32_t)v25 >= 1) {
                v4 = (void *)sub_140324c10(v4, (uint32_t)(v25 << 3), 8) /* likely */;
                local_88 = (uint64_t)v4;
                *(ptr_u *)(v4 + (v23 << 3)) = v8;
                v3 = v24;
            } else {
                *(ptr_u *)(v4 + (v23 << 3)) = v8;
                v3 = v24;
            }
        L_b40:
            v2 = NULL;
            v9 = shadow_1;
        continue_b42:
            v6 = v9 - 1;
            shadow_1 = v6;
            v5 = v5 + 8;
        } while (v9 != 1);
    }
    local_78 = (uint64_t)v2;
    v26 = (uint32_t)(uint64_t)v2;
    *(uint64_u *)local_70 = 0;
    v27 = (struct s_14085ca00_34 *)this->f0x120_64;
    if ((int32_t)v27->f0x10_32 < 1) {
        v28 = v2;
    } else {
        v29 = (struct s_14085ca00_35 *)shadow_0;
        v28 = v2;
        v30 = v2;
        v31 = v26;
        v32 = v26;
        do {
            v33 = *(uint64_u *)((void *)v2 + v27->f0x8_64);
            if (v33 == 0) goto continue_b56;
            if ((int32_t)v26 >= 1) {
                v34 = v30;
                v35 = (uint32_t)(uint64_t)v28;
                do {
                    if ((uint64_t)v34->vt == v33) goto continue_b56;
                    v36 = v35 + 1;
                    v34 = (void *)v34 + 8;
                    v35 = v36;
                } while (v35 < (int32_t)v26);
            }
            v37 = (int32_t)v26;
            v38 = v26 + 1;
            *(uint32_u *)local_70 = v38;
            if (v38 <= (int32_t)v31) {
                v26 = v38;
                *(uint64_u *)((void *)v30 + (v37 << 3)) = v33;
                v28 = NULL;
            } else {
                v39 = sub_1402d7bd0((uint32_t)v38, v31, 8);
                *(uint32_u *)&local_70[4] = v39;
                v30 = (struct class_141cb9290 *)local_78;
                if (v30 != NULL || (int32_t)v39 >= 1) {
                    v30 = (struct class_141cb9290 *)sub_140324c10(v30, (uint32_t)(v39 << 3), 8) /* likely */;
                    local_78 = (uint64_t)v30;
                }
                v26 = *(uint32_u *)local_70;
                v31 = v39;
                *(uint64_u *)((void *)v30 + (v37 << 3)) = v33;
                v28 = NULL;
            }
        continue_b56:
            v40 = v32 + 1;
            v27 = (struct s_14085ca00_34 *)v29->f0x120_64;
            v2 = (void *)v2 + 8;
            v32 = v40;
        } while (v32 < (int32_t)v27->f0x10_32);
        this = (struct class_141cb9290 *)shadow_0;
        v2 = v30;
        v4 = (void *)local_88;
    }
    v41 = (int32_t)v3 < 1;
    if (v41 || (int32_t)v26 < 1) {
        if (v3 == 0) {
            v42 = (struct class_141cb9290 *)sub_140877290(this);
            if (v42 == NULL) {
                v43 = sub_1406ce4c0();
                if (v43 == 0) {
                    v42 = this;
                } else {
                    v44 = (struct s_14085ca00_43 *)this->f0x50_64;
                    if (v44 == NULL) {
                        v42 = v28;
                    } else {
                        while ((uint64_t)v44 != v43) {
                            v44 = (struct s_14085ca00_43 *)v44->f0x80_64;
                            if (v44 == NULL) {
                                v42 = v28;
                                goto L_b98;
                            }
                        }
                        v42 = this;
                    }
                }
            }
        L_b98:
            if (this->f0x38_32 != -1) {
                sub_1403c4d50((void *)this + 72, &local_98);
                v45 = *(uint32_u *)local_90;
            } else {
                local_98 = (uint64_t)v28;
                *(uint32_u *)local_90 = 16;
                *(uint32_u *)&local_90[4] = 16;
                v46 = sub_140324c10(0, 32, 8) /* likely */;
                local_98 = v46;
                v47 = *(uint32_u *)local_90;
                if (v47 == 0) {
                    v45 = v47;
                } else {
                    memcpy(v46, u"<uninitialized>", (int64_t)v47 << 1) /* likely */;
                    v45 = *(uint32_u *)local_90;
                }
            }
            sub_140893880(v42, u"Attach to Event %s has no targets!", v45 != 0 ? local_98 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_90 = 0;
            v48 = local_98;
            if (v48 != 0) {
                sub_140324820(v48) /* likely */;
            }
        }
        if (*(uint32_u *)local_70 == 0) {
            v49 = (struct class_141cb9290 *)sub_140877290(this);
            if (v49 == NULL) {
                v50 = sub_1406ce4c0();
                if (v50 == 0) {
                    v49 = this;
                } else {
                    v51 = (struct s_14085ca00_43 *)this->f0x50_64;
                    if (v51 == NULL) {
                        v49 = v28;
                    } else {
                        while ((uint64_t)v51 != v50) {
                            v51 = (struct s_14085ca00_43 *)v51->f0x80_64;
                            if (v51 == NULL) {
                                v49 = v28;
                                goto L_b113;
                            }
                        }
                        v49 = this;
                    }
                }
            }
        L_b113:
            if (this->f0x38_32 != -1) {
                sub_1403c4d50((void *)this + 72, &local_98);
                v52 = *(uint32_u *)local_90;
            } else {
                local_98 = (uint64_t)v28;
                *(uint32_u *)local_90 = 16;
                *(uint32_u *)&local_90[4] = 16;
                v53 = sub_140324c10(0, 32, 8) /* likely */;
                local_98 = v53;
                v54 = *(uint32_u *)local_90;
                if (v54 == 0) {
                    v52 = v54;
                } else {
                    memcpy(v53, u"<uninitialized>", (int64_t)v54 << 1) /* likely */;
                    v52 = *(uint32_u *)local_90;
                }
            }
            sub_140893880(v49, u"Attach to Event %s has no Events!", v52 != 0 ? local_98 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_90 = 0;
            v55 = local_98;
            if (v55 != 0) {
                sub_140324820(v55) /* likely */;
            }
        }
    } else {
        v56 = (struct s_14085ca00_36 *)this->f0x68_64;
        if (!v41) {
            v57 = v3;
            shadow_0 = v57;
            do {
                if ((int32_t)v26 < 1) {
                    v58 = v57;
                    goto continue_b88;
                }
                v59 = v26;
                do {
                    v60 = *(ptr_u *)((uint64_t)v2->vt + 80);
                    if (v60 != NULL) {
                        if (v60->f0x38_32 != -1) {
                            sub_1403c4d50((void *)v60 + 72, &local_98);
                            v61 = *(uint32_u *)local_90;
                        } else {
                            local_98 = (uint64_t)v28;
                            *(uint32_u *)local_90 = 16;
                            *(uint32_u *)&local_90[4] = 16;
                            v62 = sub_140324c10(0, 32, 8) /* likely */;
                            local_98 = v62;
                            v63 = *(uint32_u *)local_90;
                            if (v63 == 0) {
                                v61 = v63;
                            } else {
                                memcpy(v62, u"<uninitialized>", (int64_t)v63 << 1) /* likely */;
                                v61 = *(uint32_u *)local_90;
                            }
                        }
                    } else {
                        local_98 = (uint64_t)v28;
                        *(uint32_u *)local_90 = 5;
                        *(uint32_u *)&local_90[4] = 5;
                        v64 = sub_140324c10(v60, 10, 8) /* likely */;
                        local_98 = v64;
                        v65 = *(uint32_u *)local_90;
                        if (v65 == 0) {
                            v61 = v65;
                        } else {
                            memcpy(v64, u"None", (int64_t)v65 << 1) /* likely */;
                            v61 = *(uint32_u *)local_90;
                        }
                    }
                    sub_140398300(&local_68, u"%s_AttachDup", v61 != 0 ? local_98 : (uint64_t)&g_141a682c0) /* likely */;
                    v66 = (struct s_14085ca00_39 *)sub_1403a6150(shadow_3, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0, 1);
                    sub_1403b1610(&shadow_1, v56, (uint64_t)v2->vt->vf10, v66->f0x0_64);
                    *(uint64_u *)local_60 = 0;
                    v67 = local_68;
                    if (v67 != 0) {
                        sub_140324820(v67) /* likely */;
                        local_68 = (uint64_t)v28;
                    }
                    *(uint64_u *)local_90 = 0;
                    v68 = local_98;
                    if (v68 != 0) {
                        sub_140324820(v68) /* likely */;
                        local_98 = (uint64_t)v28;
                    }
                    v69 = (struct s_14085ca00_37 *)(uint64_t)v2->vt;
                    v70 = (struct s_14085ca00_40 *)sub_1403b9410(v69->f0x50_64, v56, shadow_1, 0, v69, *(uint64_u *)&g_1423b8e68, v28, v28);
                    if ((uint32_t)VCALL(v56, 105)(v56, v70, 0) /* likely */ == 0) goto continue_b86;
                    v71 = (struct s_14085ca00_37 *)(uint64_t)v2->vt;
                    v72 = v71->f0x148_32;
                    v73 = v72 + 1;
                    v71->f0x148_32 = v73;
                    v74 = v71->f0x14c_32;
                    if (v73 > v74) {
                        v75 = sub_1402d7bd0((uint32_t)v73, (uint32_t)v74, 8);
                        v71->f0x14c_32 = v75;
                        v76 = v71->f0x140_64;
                        if (v76 != 0 || (int32_t)v75 >= 1) {
                            v71->f0x140_64 = sub_140324c10(v76, (uint32_t)(v75 << 3), 8) /* likely */;
                        }
                    }
                    *(ptr_u *)(v71->f0x140_64 + ((int64_t)v72 << 3)) = v70;
                    v70->f0x150_64 = *(uint64_u *)v4;
                    v77 = *(ptr_u *)v4;
                    v78 = v77->f0x240_32;
                    v79 = v78 + 1;
                    v77->f0x240_32 = v79;
                    v80 = v77->f0x244_32;
                    if (v79 > v80) {
                        v81 = sub_1402d7bd0((uint32_t)v79, (uint32_t)v80, 8);
                        v77->f0x244_32 = v81;
                        v82 = v77->f0x238_64;
                        if (v82 != 0 || (int32_t)v81 >= 1) {
                            v77->f0x238_64 = sub_140324c10(v82, (uint32_t)(v81 << 3), 8) /* likely */;
                        }
                    }
                    *(ptr_u *)(v77->f0x238_64 + ((int64_t)v78 << 3)) = v70;
                    v83 = (struct s_14085ca00_42 *)v70->f0x150_64;
                    shadow_2 = (uint64_t)v70;
                    v84 = *(uint64_u *)(v83->f0x0_64 + 536);
                    ((fn_t)v84)(v83, sub_1403a9c70(v83, *(uint64_u *)&g_1424fc470, 0), &shadow_2, 0) /* likely */;
                continue_b86:
                    v2 = (void *)v2 + 8;
                    v28 = NULL;
                    v59 = v59 - 1;
                } while (v59 != 0);
                v58 = shadow_0;
                v26 = *(uint32_u *)local_70;
                v2 = (struct class_141cb9290 *)local_78;
            continue_b88:
                v57 = v58 - 1;
                shadow_0 = v57;
                v28 = NULL;
                v4 = v4 + 8;
            } while (v58 != 1);
            v4 = (void *)local_88;
        }
    }
    v85 = local_78;
    if (v85 != 0) {
        sub_140324820(v85) /* likely */;
    }
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    v86 = local_58;
    if (v86 != 0) {
        sub_140324820(v86) /* likely */;
    }
    return;
}
