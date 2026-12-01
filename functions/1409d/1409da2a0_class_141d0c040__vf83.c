/* class_141d0c040::vf83 @ 0x1409da2a0
 * name: class_141d0c040::vf83 (vtable); C name class_141d0c040__vf83
 * 1653 bytes, 103 blocks, 441 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409da2ed sub_140324c10
 *   0x1409da317 sub_1402dae00
 *   0x1409da3d7 sub_140324c10
 *   0x1409da3fa memcpy (import)
 *   0x1409da42b sub_140324c10
 *   0x1409da44e memcpy (import)
 *   0x1409da45f sub_1403c4d50
 *   0x1409da47f wcslen (import)
 *   0x1409da4b0 sub_140324c10
 *   0x1409da4ce memcpy (import)
 *   0x1409da4db sub_1403711f0
 *   0x1409da50c sub_1402ee620
 *   0x1409da524 sub_140324820
 *   0x1409da540 sub_140324820
 *   0x1409da55d sub_140324820
 *   0x1409da5a2 wcsstr (import)
 *   0x1409da62b sub_140324c10
 *   0x1409da645 sub_140324e20
 *   0x1409da665 sub_1403a6150
 *   0x1409da67a sub_140324820
 *   0x1409da699 sub_1403c4d50
 *   0x1409da6c1 sub_1403bd850
 *   0x1409da6ce sub_1406cfd40
 *   0x1409da706 sub_140324820
 *   0x1409da71a (indirect)
 *   0x1409da72e sub_1403ada40
 *   0x1409da75a sub_1403b9410
 *   0x1409da791 sub_1409ca820
 *   0x1409da7d3 sub_140324820
 *   0x1409da7fb sub_140324820
 *   0x1409da855 sub_1402d86e0
 *   0x1409da8b5 sub_1403a9c70
 *   0x1409da8c7 (indirect)
 *   0x1409da8d5 sub_1402d86e0
 *   0x1409da8fb sub_1402e9ed0
 * structure: 53 ifs, 0 switches, 6 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141d07b10 g_141d07b10 arg
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424fbe98 g_1424fbe98 read 8
 * class: class_141d0c040 (slot 83, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 83 of 0x141d0c040 vtable_141d0c040 [code]
 *   slot 83 of 0x141d0c2e0 vtable_141d0c2e0 [code]
 * interface:
 *   signature: void class_141d0c040__vf83(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141d0c2e0::vf80 at 0x1409de505, through class_141d0c2e0::vf83
 * virtual caller (likely): class_141d0c040::vf51 at 0x1409df2d6, through class_141d0c040::vf83
 */
struct class_141d0c040; /* likely: a class, its layout is in types.h; fields used here: f0xa8_64, f0xb0_32, f0xb8_64, f0xc0_32, f0xc4_32, f0xe0_32, f0xe4_32, f0xe8_64, f0xf8_64, f0x100_32 */

struct s_1409da2a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409da2a0_32) == 44, "");

struct s_1409da2a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409da2a0_33) == 60, "");

struct s_1409da2a0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409da2a0_34) == 12, "");

struct s_1402ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1409da2a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409da2a0_35) == 12, "");

struct s_1409da2a0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409da2a0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409da2a0_36) == 136, "");

struct s_1409da2a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409da2a0_37) == 28, "");

struct s_1409da2a0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409da2a0_38) == 8, "");

struct s_1409da2a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409da2a0_39) == 56, "");

// 0x1409da2a0 class_141d0c040__vf83 (1653 bytes)
// likely: that there is no result (heuristic)
void class_141d0c040__vf83(struct class_141d0c040 *this)
{
    uint64_t v1, v6, v10, v11, v13, v16, v18, v21, v22, v25, v26, v27, v28, v31, v33, v35, v36, v38, v41,
        v43, v45, v48, v49, v51, v52, v56, v57, v58, v59, v63;
    void *v2, *v20, *v24, *v34, *v47;
    int32_t v3, v4, v5, v7, v8, v12, v17, v19, v29, v30, v32, v37, v42, v44, v54, v55, v60, v61;
    struct s_1409da2a0_32 *v9;
    struct s_1409da2a0_33 *v14;
    uint32_t v15, v39;
    struct s_1409da2a0_34 *v23;
    bool v40;
    struct s_1409da2a0_35 *v46;
    struct s_1409da2a0_36 *v50;
    struct class_141d0c040 *v53;
    struct s_1409da2a0_38 *v62;
    struct s_1409da2a0_39 *v64;
    uint64_t local_118;
    uint8_t local_110[8];
    uint64_t local_108;
    uint8_t local_100[8];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint32_t local_d0;
    uint32_t local_cc;
    uint64_t local_c8;
    uint32_t local_c0;
    uint32_t local_bc;
    uint32_t local_b8;
    uint64_t local_b0;
    uint64_t local_a8;
    uint8_t local_a0[8];
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    local_70 = (uint64_t)&this->f0xb8_64;
    this->f0xc0_32 = 0;
    if (this->f0xc4_32 != 0) {
        this->f0xc4_32 = 0;
        v1 = this->f0xb8_64;
        if (v1 != 0) {
            this->f0xb8_64 = sub_140324c10(v1, 0, 8) /* likely */;
        }
    }
    this->f0xe8_64 = 0;
    v2 = (void *)this + 200;
    local_68 = (uint64_t)v2;
    this->f0xe0_32 = 0;
    if (this->f0xe4_32 != 0) {
        this->f0xe4_32 = 0;
        sub_1402dae00(v2, 0);
    }
    v3 = this->f0x100_32;
    if (v3 != 0) {
        if (v3 >= 1) {
            v4 = v3;
            v5 = 0;
            do {
                v6 = this->f0xf8_64;
                *(uint32_u *)(((v6 == 0 ? (uint64_t)this + 240 : 0) | v6) + ((((int64_t)v4 - 1) & v5) << 2)) = 0xffffffff;
                v7 = v5 + 1;
                v8 = this->f0x100_32;
                v4 = v8;
                v5 = v7;
            } while (v5 < v4);
        }
    }
    shadow_0 = 0;
    if ((int32_t)this->f0xb0_32 < 1) {
        v9 = (void *)this + 184;
        v10 = 0;
    } else {
        shadow_3 = 0;
        v11 = 0;
        v10 = 0;
        v12 = 0;
        do {
            v13 = this->f0xa8_64 + v11;
            local_78 = v13;
            v14 = *(ptr_u *)(v13 + 32);
            local_108 = v10;
            *(uint64_u *)local_100 = 0;
            if (v14 != NULL) {
                if (v14->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v14 + 72, &local_118);
                    v15 = *(uint32_u *)local_110;
                } else {
                    local_118 = v10;
                    *(uint32_u *)local_110 = 16;
                    *(uint32_u *)&local_110[4] = 16;
                    v16 = sub_140324c10(0, 32, 8) /* likely */;
                    local_118 = v16;
                    v17 = *(uint32_u *)local_110;
                    if (v17 == 0) {
                        v15 = v17;
                    } else {
                        memcpy(v16, u"<uninitialized>", (int64_t)v17 << 1) /* likely */;
                        v15 = *(uint32_u *)local_110;
                    }
                }
            } else {
                local_118 = v10;
                *(uint32_u *)local_110 = 5;
                *(uint32_u *)&local_110[4] = 5;
                v18 = sub_140324c10(0, 10, 8) /* likely */;
                local_118 = v18;
                v19 = *(uint32_u *)local_110;
                if (v19 == 0) {
                    v15 = v19;
                } else {
                    memcpy(v18, u"None", (int64_t)v19 << 1) /* likely */;
                    v15 = *(uint32_u *)local_110;
                }
            }
            if (v15 == 0) {
                v20 = (void *)&g_141a682c0;
                v21 = (uint32_t)v10;
            } else {
                v20 = (void *)local_118;
                if (v20 == NULL) {
                    v21 = (uint32_t)v10;
                } else if (*(uint16_u *)v20 == 0) {
                    v21 = (uint32_t)v10;
                } else {
                    v21 = (uint32_t)wcslen(v20) /* likely */ + 1;
                }
            }
            local_f8 = v10;
            *(uint32_u *)local_f0 = v21;
            *(uint32_u *)&local_f0[4] = v21;
            if ((int32_t)v21 < 1) {
                v22 = v10;
            } else {
                v22 = sub_140324c10(0, (uint32_t)(v21 << 1), 8) /* likely */;
                local_f8 = v22;
                v21 = *(uint32_u *)local_f0;
            }
            if ((uint32_t)v21 != 0) {
                memcpy(v22, v20, (int64_t)(int32_t)v21 << 1) /* likely */;
            }
            v23 = (struct s_1409da2a0_34 *)sub_1403711f0(v14, &local_98);
            if (v23->f0x8_32 == 0) {
                v24 = (void *)&g_141a682c0;
            } else {
                v24 = (void *)v23->f0x0_64;
            }
            v25 = sub_1402ee620(*(uint64_u *)&g_1423b0d78, v24, &local_f8, &local_108, 1024);
            local_90 = 0;
            v26 = local_98;
            if (v26 != 0) {
                sub_140324820(v26) /* likely */;
                local_98 = v10;
            }
            *(uint64_u *)local_f0 = 0;
            v27 = local_f8;
            if (v27 != 0) {
                sub_140324820(v27) /* likely */;
                local_f8 = v10;
            }
            *(uint64_u *)local_110 = 0;
            v28 = local_118;
            if (v28 != 0) {
                sub_140324820(v28) /* likely */;
                local_118 = v10;
            }
            v29 = *(uint32_u *)local_100;
            if ((uint32_t)v25 == 0) {
                v30 = v29;
            } else {
                if (v29 < 1) {
                    v30 = v29;
                } else {
                    v31 = v10;
                    v32 = v10;
                    do {
                        v33 = local_108 + v10;
                        v34 = (void *)(v33 + 8);
                        if (*(uint32_u *)v34 == 0) {
                            v35 = (uint64_t)&g_141a682c0;
                        } else {
                            v35 = *(uint64_u *)v33;
                        }
                        v36 = wcsstr(v35, &g_141d07b10) /* likely */;
                        if (v36 == 0) {
                            v37 = 0xffffffff;
                        } else if (*(uint32_u *)v34 == 0) {
                            v37 = (int64_t)(v36 + 0xfffffffebe597d40) >> 1;
                        } else {
                            v37 = (int64_t)(v36 - *(uint64_u *)v33) >> 1;
                        }
                        v38 = v10 + local_108;
                        v39 = *(uint32_u *)(v38 + 8);
                        v40 = v39 == 0;
                        if (v40) {
                            v41 = (uint64_t)&g_141a682c0;
                        } else {
                            v41 = *(uint64_u *)v38;
                        }
                        v42 = v40 ? (uint32_t)v31 : v39 - 1;
                        if (v37 > -1) {
                            v43 = (uint32_t)(v37 < v42 ? v37 : v42);
                        } else {
                            v43 = (uint32_t)v31;
                        }
                        v44 = (uint32_t)v43 == 0 ? (uint32_t)v31 : (uint32_t)(v43 + 1);
                        local_e8 = v31;
                        *(uint32_u *)local_e0 = v44;
                        *(uint32_u *)&local_e0[4] = v44;
                        if (v44 < 1) {
                            v45 = v31;
                        } else {
                            v31 = sub_140324c10(0, (uint32_t)(v44 << 1), 8) /* likely */;
                            local_e8 = v31;
                            v45 = v31;
                        }
                        if (v44 != 0) {
                            sub_140324e20(v31, v41, (uint32_t)v44) /* likely */;
                        }
                        sub_1403a6150(&shadow_2, v44 != 0 ? v45 : (uint64_t)&g_141a682c0, 1);
                        *(uint64_u *)local_e0 = 0;
                        if (v45 == 0) {
                            v31 = v45;
                        } else {
                            sub_140324820(v45) /* likely */;
                            local_e8 = 0;
                            v31 = 0;
                        }
                        if (shadow_2 == 0) goto continue_b80;
                        v46 = (struct s_1409da2a0_35 *)sub_1403c4d50(&shadow_2, &local_88);
                        if (v46->f0x8_32 == 0) {
                            v47 = (void *)&g_141a682c0;
                        } else {
                            v47 = (void *)v46->f0x0_64;
                        }
                        v48 = sub_1403bd850(v14, 0xffffffffffffffff, v47, 1);
                        if (v48 == 0) {
                            v48 = v31;
                        } else {
                            v49 = sub_1406cfd40();
                            if (v49 != 0) {
                                v50 = *(ptr_u *)(v48 + 80);
                                if (v50 == NULL) {
                                    v48 = v31;
                                } else {
                                    while ((uint64_t)v50 != v49) {
                                        v50 = (struct s_1409da2a0_36 *)v50->f0x80_64;
                                        if (v50 == NULL) {
                                            v48 = v31;
                                            break;
                                        }
                                    }
                                }
                            }
                        }
                        local_80 = 0;
                        v51 = local_88;
                        if (v51 != 0) {
                            sub_140324820(v51) /* likely */;
                            local_88 = v31;
                        }
                        if (v48 != 0) {
                            if ((uint32_t)VCALL(v48, 14)(v48) /* likely */ == 0) goto L_b78;
                        }
                        v52 = shadow_2;
                        if ((uint64_t)this != 0xffffffffffffffff) {
                            v53 = this;
                        } else {
                            v53 = (struct class_141d0c040 *)sub_1403ada40();
                        }
                        v48 = sub_1403b9410(v14, v53, v52, 0, v31, *(uint64_u *)&g_1423b8e68, v31, v31);
                        if (v48 == 0) goto continue_b80;
                    L_b78:
                        if ((*(uint8_t *)(v48 + 160) & 1) == 0) {
                            local_60 = *(uint64_u *)local_78;
                            local_58 = v48;
                            sub_1409ca820((void *)this + 184, shadow_1, &local_60, 0);
                        }
                    continue_b80:
                        v54 = v32 + 1;
                        v55 = *(uint32_u *)local_100;
                        v10 = v10 + 16;
                        v32 = v54;
                    } while (v32 < v55);
                    v30 = v55;
                    v10 = v31;
                    v11 = shadow_3;
                }
                v12 = shadow_0;
            }
            if (v30 >= 1) {
                v56 = v30;
                do {
                    v57 = local_108 + v10;
                    *(uint64_u *)(v57 + 8) = 0;
                    v58 = *(uint64_u *)v57;
                    if (v58 != 0) {
                        sub_140324820(v58) /* likely */;
                        *(uint64_u *)v57 = 0;
                    }
                    v10 = v10 + 16;
                    v56 = v56 - 1;
                } while (v56 != 0);
                v10 = 0;
            }
            *(uint64_u *)local_100 = 0;
            v59 = local_108;
            if (v59 != 0) {
                sub_140324820(v59) /* likely */;
                local_108 = v10;
            }
            v60 = v12 + 1;
            shadow_0 = v60;
            v11 = v11 + 40;
            shadow_3 = v11;
            v12 = v60;
        } while (v12 < (int32_t)this->f0xb0_32);
        v9 = (struct s_1409da2a0_32 *)local_70;
    }
    local_d8 = (uint64_t)v9;
    local_d0 = v10;
    local_cc = 1;
    local_c8 = local_68;
    local_c0 = 0xffffffff;
    local_bc = v10;
    local_b8 = v10;
    if (v9->f0x28_32 == 0) {
        v61 = v10;
    } else {
        sub_1402d86e0(&local_d0);
        v61 = local_bc;
    }
    local_b0 = (uint64_t)v9;
    local_a8 = (uint64_t)v9;
    *(uint64_u *)local_a0 = 0;
    for (;;) {
        if (v61 < 0) break;
        if (v61 >= *(int32_u *)(local_c8 + 24)) break;
        v62 = *(ptr_u *)(*(uint64_u *)local_d8 + (int64_t)v61 * 24 + 8);
        shadow_0 = *(uint32_u *)&g_1423c1728 == 0;
        v63 = *(uint64_u *)(v62->f0x0_64 + 536);
        ((fn_t)v63)(v62, sub_1403a9c70(v62, *(uint64_u *)&g_1424fbe98, 0), &shadow_0, 0) /* likely */;
        local_c0 = local_c0 & ~local_cc;
        sub_1402d86e0(&local_d0);
        v61 = local_bc;
    }
    if (*(uint32_u *)local_a0 != 0 && *(uint32_u *)&local_a0[4] != 0) {
        v64 = (struct s_1409da2a0_39 *)local_a8;
        sub_1402e9ed0(v64, v64->f0x8_32 - v64->f0x34_32, 1);
    }
    return;
}
