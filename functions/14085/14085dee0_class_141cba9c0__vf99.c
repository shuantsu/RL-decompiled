/* class_141cba9c0::vf99 @ 0x14085dee0
 * name: class_141cba9c0::vf99 (vtable); C name class_141cba9c0__vf99
 * 2051 bytes, 114 blocks, 479 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14085df65 sub_140324c10
 *   0x14085df88 memcpy (import)
 *   0x14085dfcb sub_140324c10
 *   0x14085dfdf lstrlenA (import)
 *   0x14085e015 sub_14038f5c0
 *   0x14085e035 MultiByteToWideChar (import)
 *   0x14085e080 sub_14038f780
 *   0x14085e09f _wcsicmp (import)
 *   0x14085e0b4 sub_140324820
 *   0x14085e0fa (indirect)
 *   0x14085e13b sub_140398300
 *   0x14085e176 sub_140324c10
 *   0x14085e1a3 memcpy (import)
 *   0x14085e1b8 sub_140324820
 *   0x14085e1d1 sub_140324820
 *   0x14085e22f sub_14094bd10
 *   0x14085e25f sub_1405b75e0
 *   0x14085e26b sub_1405bb330
 *   0x14085e2b7 sub_1405b75e0
 *   0x14085e2c3 sub_1405bb330
 *   0x14085e335 sub_1405b61e0
 *   0x14085e341 sub_1405ba710
 *   0x14085e405 sub_140398300
 *   0x14085e432 sub_140324c10
 *   0x14085e463 memcpy (import)
 *   0x14085e4cc sub_1403a9c70
 *   0x14085e4df (indirect)
 *   0x14085e4f1 sub_140324820
 *   0x14085e506 sub_140324820
 *   0x14085e535 sub_1403a9c70
 *   0x14085e548 (indirect)
 *   0x14085e59e sub_14094d1d0
 *   0x14085e5b9 (indirect)
 *   0x14085e5e3 sub_1402d7bd0
 *   0x14085e60b sub_140324c10
 *   0x14085e63e sub_140864a10
 *   0x14085e66f sub_140324c10
 *   0x14085e6a6 __security_check_cookie
 * structure: 63 ifs, 0 switches, 8 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141cb1968 "String"
 *   0x141cb1970 u"%s %s"
 *   0x141cb1980 u"%s %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141cae218 g_141cae218 addr|arg
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1424f7c98 g_1424f7c98 read|write 8
 *   0x1424f7ea8 g_1424f7ea8 read|write 8
 *   0x1424fb890 g_1424fb890 read 8
 *   0x1424fc4d0 g_1424fc4d0 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141cba9c0 (slot 99, overrides sub_140864a10) [likely]
 * vtable slots:
 *   slot 99 of 0x141cba9c0 vtable_141cba9c0 [code]
 * interface:
 *   signature: void class_141cba9c0__vf99(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cba9c0; /* likely: a class, its layout is in types.h; fields used here: f0xf0_64, f0x100_64, f0x110_64, f0x118_32, f0x150_64, f0x158_32, f0x15c_32, f0x160_32, f0x164_8, f0x168_64, f0x170_32, f0x178_64, f0x180_32, f0x180_64, f0x184_32, f0x188_64, … (21 in all) */

struct s_14085dee0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085dee0_32) == 14, "");

struct s_14085dee0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085dee0_33) == 12, "");

struct s_14094bd10_0; /* likely: accessed elsewhere (types.h) */

struct s_14085dee0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14085dee0_35 * */
    uint8_t _pad_0x58[576];
    uint64_t f0x298_64; /* struct s_14085dee0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085dee0_34) == 672, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14085dee0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085dee0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085dee0_35) == 136, "");

struct s_14085dee0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14085dee0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085dee0_36) == 88, "");

struct s_14085dee0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14085dee0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085dee0_37) == 136, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14085dee0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1600];
    uint64_t f0x640_64; /* struct s_14085dee0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085dee0_38) == 1608, "");

struct s_14085dee0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[656];
    uint64_t f0x298_64; /* struct s_14085dee0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085dee0_39) == 672, "");

struct s_14085dee0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085dee0_40) == 36, "");

// 0x14085dee0 class_141cba9c0__vf99 (2051 bytes)
// likely: that there is no result (heuristic)
void class_141cba9c0__vf99(struct class_141cba9c0 *this)
{
    uint64_t v1, v2, v4, v9, v12, v13, v15, v19, v20, v22, v23, v26, v27, v36, v37, v43, v49, v54, v57,
        v58, v62, v63, v64, v65, v67, v68;
    int32_t v3, v16, v21, v25, v28, v29, v30, v33, v34, v35, v44, v59, v60, v66;
    void *v5, *v10, *v11, *v14, *v17, *v39, *v46, *v48;
    struct s_14085dee0_32 *v6;
    uint32_t v7, v8, v24, v31, v50, v51, v52, v53, v55, v56, v61, v69;
    struct s_14085dee0_33 *v18;
    struct s_14085dee0_39 *v32;
    struct s_14085dee0_34 *v38, *v41;
    struct s_14085dee0_35 *v40, *v42;
    struct s_14085dee0_36 *v45;
    struct s_14085dee0_37 *v47;
    uint32_t local_238;
    uint8_t local_230[8];
    uint64_t local_228;
    uint8_t local_220[8];
    uint64_t local_218;
    uint8_t local_210[8];
    uint64_t local_208;
    uint64_t local_200;
    uint64_t local_1f8;
    uint8_t local_1f0[8];
    uint64_t local_1e8;
    uint32_t local_1e0;
    uint32_t local_1dc;
    uint32_t local_1d8;
    uint32_t local_1d4;
    uint32_t local_1d0;
    uint32_t local_1cc;
    uint32_t local_1c8;
    uint32_t local_1c4;
    uint64_t local_1c0;
    uint32_t local_1b8;
    uint64_t local_1b0;
    uint32_t local_1a8;
    uint32_t local_1a4;
    uint8_t local_198[256];
    uint64_t local_98;

    local_238 = 0;
    v1 = this->f0x178_64;
    if (v1 != (uint64_t)&g_141cae218) {
        this->f0x180_64 = 0;
        if (v1 != 0) {
            v2 = sub_140324c10(v1, 0, 8) /* likely */;
            this->f0x178_64 = v2;
        } else {
            v2 = 0;
        }
        v3 = this->f0x180_32;
        if (v3 != 0) {
            memcpy(v2, &g_141cae218, (int64_t)v3 << 1) /* likely */;
        }
    }
    *(uint32_u *)local_230 = 0;
    if ((int32_t)this->f0x118_32 >= 1) {
        v4 = 0;
        do {
            v5 = (void *)this->f0x110_64;
            local_228 = 0;
            *(uint32_u *)local_220 = 7;
            *(uint32_u *)&local_220[4] = 7;
            v6 = (struct s_14085dee0_32 *)sub_140324c10(0, 14, 8) /* likely */;
            local_228 = (uint64_t)v6;
            v7 = (uint32_t)lstrlenA("String") /* likely */;
            v8 = v7 + 1;
            if (v8 < 129) {
                v9 = (uint64_t)local_198;
            } else {
                v9 = sub_14038f5c0(mulhi_u64((uint64_t)v8 << 1, 2) != 0 ? 0xffffffffffffffff : (uint64_t)v8 << 2) /* likely */;
            }
            MultiByteToWideChar(0, 0, "String", v7, v9, v8) /* likely */;
            *(uint16_u *)(v9 + ((uint64_t)v7 << 1)) = 0;
            local_98 = v9;
            v6->f0x0_64 = *(uint64_u *)v9;
            v6->f0x8_32 = *(uint32_u *)(v9 + 8);
            v6->f0xc_16 = *(uint16_u *)(v9 + 12);
            v10 = (void *)local_98;
            if (v10 != NULL) {
                *(uint16_u *)v10 = 0;
                if (local_98 != (uint64_t)local_198) {
                    sub_14038f780();
                }
            }
            v11 = v5 + v4;
            if (*(uint32_u *)(v11 + 32) == 0) {
                v12 = (uint64_t)&g_141a682c0;
            } else {
                v12 = *(uint64_u *)(v11 + 24);
            }
            v13 = _wcsicmp(v12, v6) /* likely */;
            *(uint64_u *)local_220 = 0;
            if (v6 != NULL) {
                sub_140324820(v6) /* likely */;
                local_228 = 0;
            }
            if ((uint32_t)v13 != 0) goto continue_b39;
            v14 = (void *)this->f0x110_64;
            if (*(int32_u *)(v14 + v4 + 16) < 1) goto continue_b39;
            v15 = 0;
            v16 = 0;
            do {
                v17 = *(ptr_u *)(v15 + *(uint64_u *)(v14 + v4 + 8));
                if (v17 == NULL) goto continue_b38;
                v18 = (struct s_14085dee0_33 *)VCALL(v17, 97)(v17, &local_208) /* likely */;
                if (v18->f0x8_32 == 0) {
                    v19 = (uint64_t)&g_141a682c0;
                } else {
                    v19 = v18->f0x0_64;
                }
                if (this->f0x180_32 == 0) {
                    v20 = (uint64_t)&g_141a682c0;
                } else {
                    v20 = this->f0x178_64;
                }
                sub_140398300(&local_218, u"%s %s", v20, v19) /* likely */;
                if ((void *)&this->f0x178_64 != &local_218) {
                    v21 = *(uint32_u *)local_210;
                    this->f0x184_32 = v21;
                    this->f0x180_32 = v21;
                    v22 = this->f0x178_64;
                    if (v22 != 0 || v21 >= 1) {
                        v23 = sub_140324c10(v22, (uint32_t)(v21 << 1), 8) /* likely */;
                        this->f0x178_64 = v23;
                        v24 = *(uint32_u *)local_210;
                    } else {
                        v24 = v21;
                        v23 = 0;
                    }
                    v25 = this->f0x180_32;
                    if (v25 != 0) {
                        memcpy(v23, v24 != 0 ? local_218 : (uint64_t)&g_141a682c0, (int64_t)v25 << 1) /* likely */;
                    }
                }
                *(uint64_u *)local_210 = 0;
                v26 = local_218;
                if (v26 != 0) {
                    sub_140324820(v26) /* likely */;
                    local_218 = 0;
                }
                local_200 = 0;
                v27 = local_208;
                if (v27 != 0) {
                    sub_140324820(v27) /* likely */;
                    local_208 = 0;
                }
            continue_b38:
                v28 = v16 + 1;
                v14 = (void *)this->f0x110_64;
                v15 = v15 + 8;
                v16 = v28;
            } while (v16 < *(int32_u *)(v14 + v4 + 16));
        continue_b39:
            v29 = *(uint32_u *)local_230 + 1;
            *(uint32_u *)local_230 = v29;
            v4 = v4 + 88;
        } while (v29 < (int32_t)this->f0x118_32);
    }
    v30 = this->f0x158_32;
    if ((this->f0x164_8 & 1) == 0) {
        if (v30 != 0) {
            v31 = local_238;
        } else {
            local_238 = 1;
            v32 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 1600);
            if (v32 == NULL) {
                v31 = 1;
            } else {
                do {
                    if ((uint32_t)VCALL(v32, 214)(v32) /* likely */ == 0) goto continue_b101;
                    v33 = this->f0x158_32;
                    v34 = v33 + 1;
                    this->f0x158_32 = v34;
                    v35 = this->f0x15c_32;
                    if (v34 > v35) {
                        v36 = sub_1402d7bd0((uint32_t)v34, (uint32_t)v35, 8);
                        this->f0x15c_32 = v36;
                        v37 = this->f0x150_64;
                        if (v37 != 0 || (int32_t)v36 >= 1) {
                            this->f0x150_64 = sub_140324c10(v37, (uint32_t)(v36 << 3), 8) /* likely */;
                        }
                    }
                    *(ptr_u *)(this->f0x150_64 + ((int64_t)v33 << 3)) = v32;
                continue_b101:
                    v32 = (struct s_14085dee0_39 *)v32->f0x298_64;
                } while (v32 != NULL);
                v31 = local_238;
            }
        }
    } else if (v30 < 1) {
        v31 = local_238;
    } else {
        v38 = (struct s_14085dee0_34 *)sub_14094bd10(*(uint64_u *)&g_1424ffc98);
        *(ptr_u *)local_230 = v38;
        if (v38 == NULL) {
            v31 = local_238;
        } else {
            v39 = *(ptr_u *)&g_1424f7c98;
            for (;;) {
                if (v39 == NULL) {
                    *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                    sub_1405bb330();
                    v39 = *(ptr_u *)&g_1424f7c98;
                    v38 = *(ptr_u *)local_230;
                    if (v39 == NULL) goto L_b52;
                }
                v40 = (struct s_14085dee0_35 *)v38->f0x50_64;
                if (v40 != NULL) {
                    while (v40 != v39) {
                        v40 = (struct s_14085dee0_35 *)v40->f0x80_64;
                        if (v40 == NULL) goto L_b91;
                    }
                L_b52:
                    if (v38 == NULL) {
                        v41 = v38;
                        v38 = NULL;
                    } else {
                        if (v39 == NULL) {
                            *(uint64_u *)&g_1424f7c98 = sub_1405b75e0(u"Engine");
                            sub_1405bb330();
                            v39 = *(ptr_u *)&g_1424f7c98;
                            v38 = *(ptr_u *)local_230;
                            if (v39 == NULL) {
                                v41 = v38;
                                goto L_b59;
                            }
                        }
                        v42 = (struct s_14085dee0_35 *)v38->f0x50_64;
                        if (v42 == NULL) {
                            v41 = v38;
                            v38 = NULL;
                        } else {
                            while (v42 != v39) {
                                v42 = (struct s_14085dee0_35 *)v42->f0x80_64;
                                if (v42 == NULL) {
                                    v41 = v38;
                                    v38 = NULL;
                                    goto L_b59;
                                }
                            }
                            v41 = v38;
                        }
                    }
                L_b59:
                    if ((int32_t)this->f0x158_32 < 1) {
                        v38 = v41;
                    } else {
                        v43 = 0;
                        v44 = 0;
                        do {
                            v45 = *(ptr_u *)(v43 + this->f0x150_64);
                            if (v45 == NULL) goto continue_b89;
                            if (*(uint64_u *)&g_1424f7ea8 == 0) {
                                *(uint64_u *)&g_1424f7ea8 = sub_1405b61e0(u"Engine");
                                sub_1405ba710();
                            }
                            v46 = *(ptr_u *)&g_1424f7ea8;
                            if (v46 != NULL) {
                                v47 = (struct s_14085dee0_37 *)v45->f0x50_64;
                                if (v47 == NULL) goto continue_b89;
                                while (v47 != v46) {
                                    v47 = (struct s_14085dee0_37 *)v47->f0x80_64;
                                    if (v47 == NULL) goto continue_b89;
                                }
                            }
                            v48 = (void *)this->f0xf0_64;
                            if ((*(uint8_t *)(v48 + 16) & 1) == 0) {
                                if ((*(uint8_t *)(v48 + 80) & 1) != 0) {
                                    local_208 = (uint64_t)v45;
                                    v49 = *(uint64_u *)(v38->f0x0_64 + 536);
                                    ((fn_t)v49)(v38, sub_1403a9c70(v38, *(uint64_u *)&g_1424fc4d0, 0), &local_208, 0) /* likely */;
                                }
                            } else {
                                v50 = this->f0x19c_32;
                                v51 = this->f0x198_32;
                                v52 = this->f0x190_32;
                                v53 = this->f0x194_32;
                                v54 = this->f0x188_64;
                                v55 = this->f0x1a0_32;
                                v56 = this->f0x160_32;
                                if (this->f0x180_32 == 0) {
                                    v57 = (uint64_t)&g_141a682c0;
                                } else {
                                    v57 = this->f0x178_64;
                                }
                                if (this->f0x170_32 == 0) {
                                    v58 = (uint64_t)&g_141a682c0;
                                } else {
                                    v58 = this->f0x168_64;
                                }
                                sub_140398300(&local_228, u"%s %s", v58, v57) /* likely */;
                                local_1f8 = 0;
                                v59 = *(uint32_u *)local_220;
                                *(uint32_u *)&local_1f0[4] = v59;
                                *(uint32_u *)local_1f0 = v59;
                                if (v59 < 1) {
                                    v60 = v59;
                                    v61 = v59;
                                    v62 = 0;
                                } else {
                                    v62 = sub_140324c10(0, (uint32_t)(v59 << 1), 8) /* likely */;
                                    local_1f8 = v62;
                                    v60 = *(uint32_u *)local_1f0;
                                    v61 = *(uint32_u *)local_220;
                                }
                                if (v60 != 0) {
                                    memcpy(v62, v61 != 0 ? local_228 : (uint64_t)&g_141a682c0, (int64_t)v60 << 1) /* likely */;
                                }
                                local_1e8 = (uint64_t)v45;
                                local_1e0 = v56;
                                local_1dc = 0;
                                local_1d8 = v51;
                                local_1d4 = v50;
                                local_1d0 = 0;
                                local_1cc = v51;
                                local_1c8 = v50;
                                local_1c4 = v55;
                                local_1c0 = 0;
                                local_1b8 = 1;
                                local_1b0 = v54;
                                local_1a8 = v52;
                                local_1a4 = v53;
                                v63 = *(uint64_u *)(v38->f0x0_64 + 536);
                                ((fn_t)v63)(v38, sub_1403a9c70(v38, *(uint64_u *)&g_1424fb890, 0), &local_1f8, 0) /* likely */;
                                *(uint64_u *)local_1f0 = 0;
                                v64 = local_1f8;
                                if (v64 != 0) {
                                    sub_140324820(v64) /* likely */;
                                }
                                *(uint64_u *)local_220 = 0;
                                v65 = local_228;
                                if (v65 != 0) {
                                    sub_140324820(v65) /* likely */;
                                    local_228 = 0;
                                }
                            }
                        continue_b89:
                            v66 = v44 + 1;
                            v43 = v43 + 8;
                            v44 = v66;
                        } while (v44 < (int32_t)this->f0x158_32);
                        v38 = *(ptr_u *)local_230;
                        v39 = *(ptr_u *)&g_1424f7c98;
                    }
                }
            L_b91:
                v38 = (struct s_14085dee0_34 *)v38->f0x298_64;
                *(ptr_u *)local_230 = v38;
                if (v38 == NULL) break;
            }
            v31 = local_238;
        }
    }
    if ((this->f0x164_8 & 1) == 0) {
        sub_140864a10(this);
    }
    if (v31 != 0) {
        this->f0x158_32 = 0;
        if (this->f0x15c_32 != 0) {
            this->f0x15c_32 = 0;
            v67 = this->f0x150_64;
            if (v67 != 0) {
                this->f0x150_64 = sub_140324c10(v67, 0, 8) /* likely */;
            }
        }
    }
    v68 = this->f0x100_64 + 32;
    v69 = *(uint32_u *)v68;
    if (((uint8_t)v69 & 2) == 0 && (((uint8_t)v69 & 4) == 0 || *(uint32_u *)&g_1423b8e00 == 0)) {
        *(uint32_u *)v68 = v69 | 1;
    }
    return;
}
