/* sub_14095c0b0 @ 0x14095c0b0
 * 1746 bytes, 100 blocks, 421 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14095c129 sub_14053af80
 *   0x14095c135 sub_14053e2c0
 *   0x14095c177 sub_140300bd0
 *   0x14095c1f1 sub_1403ad9a0
 *   0x14095c1fd sub_1403ae6f0
 *   0x14095c27f sub_140301160
 *   0x14095c2bd sub_1403ad9a0
 *   0x14095c2c9 sub_1403ae6f0
 *   0x14095c34a sub_14043c8f0
 *   0x14095c396 sub_1405b65a0
 *   0x14095c3a2 sub_1405ba970
 *   0x14095c3ea sub_1405b5bb0
 *   0x14095c4d8 sub_1402d86e0
 *   0x14095c575 (indirect)
 *   0x14095c59d (indirect)
 *   0x14095c5db (indirect)
 *   0x14095c5f7 (indirect)
 *   0x14095c625 (indirect)
 *   0x14095c63e sub_14053af80
 *   0x14095c64a sub_14053e2c0
 *   0x14095c684 (indirect)
 *   0x14095c69a sub_1402d86e0
 *   0x14095c727 sub_14030ce40
 *   0x14095c73a sub_140324820
 *   0x14095c747 sub_1402d3ad0
 *   0x14095c753 __security_check_cookie
 * structure: 56 ifs, 0 switches, 11 loops, 9 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423c1738 g_1423c1738 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424f66d0 g_1424f66d0 read|write 8
 *   0x1424f7cd8 g_1424f7cd8 read|write 8
 *   0x1424fb470 g_1424fb470 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_14095c0b0()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14095c0b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c0b0_32) == 20, "");

struct s_14095c0b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c0b0_33) == 24, "");

struct s_14095c0b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14095c0b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c0b0_34) == 88, "");

struct s_14095c0b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14095c0b0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c0b0_35) == 136, "");

struct s_14095c0b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[368];
    uint32_t f0x170_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c0b0_36) == 372, "");

struct s_14095c0b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c0b0_37) == 24, "");

struct s_14095c0b0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14095c0b0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c0b0_38) == 88, "");

struct s_14095c0b0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14095c0b0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c0b0_39) == 136, "");

struct s_14095c0b0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14095c0b0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c0b0_40) == 88, "");

struct s_14095c0b0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint64_t f0x88_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c0b0_41) == 144, "");

struct s_14095c0b0_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14095c0b0_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c0b0_42) == 136, "");

struct s_14095c0b0_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[1116];
    uint32_t f0x4c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c0b0_43) == 1228, "");

struct s_14095c0b0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c0b0_44) == 28, "");

struct s_14095c0b0_45 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_14095c0b0_46 * */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint8_t f0x98_8;
    uint8_t _pad_0x99[219];
    union { uint32_t f0x174_32; float f0x174_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c0b0_45) == 376, "");

struct s_14095c0b0_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14095c0b0_46 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c0b0_46) == 136, "");

struct class_141c4b790; /* likely: a class, its layout is in types.h */

struct s_14095c0b0_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c0b0_47) == 76, "");

// 0x14095c0b0 sub_14095c0b0 (1746 bytes)
// likely: that there is no result (heuristic)
void sub_14095c0b0(void)
{
    uint64_t v1, v2, v10, v17, v32, v38, v39, v43, v44, v55;
    void *v3, *v5, *v8, *v15, *v27, *v29, *v46;
    int32_t v4, v6, v9, v16, v24, v26, v31, v33, v34, v35, v37, v52, v54;
    uint32_t v7, v20, v22, v25, v51, v53;
    struct s_14095c0b0_33 *v11;
    struct s_14095c0b0_34 *v12;
    struct s_14095c0b0_35 *v13;
    struct s_14095c0b0_36 *v14;
    struct s_14095c0b0_37 *v18;
    struct s_14095c0b0_39 *v19;
    struct s_14095c0b0_40 *v21;
    struct s_14095c0b0_41 *v23;
    struct s_14095c0b0_42 *v28;
    struct s_14095c0b0_43 *v30;
    bool v36, v45;
    struct s_14095c0b0_45 *v40, *v42;
    float v41;
    struct class_141c4b790 *v47, *v49;
    struct s_14095c0b0_46 *v48;
    struct s_14095c0b0_47 *v50;
    uint8_t local_108[16];
    uint8_t local_f8[12];
    uint32_t local_ec;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint64_t local_c8;
    uint8_t local_c0[8];
    uint64_t local_b8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[16];
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_68;
    uint32_t local_60;

    local_b8 = (uint64_t)&local_a8;
    local_a8 = 0;
    local_a0 = 0;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    local_78 = 0;
    local_68 = 0;
    local_60 = 0;
    v1 = *(uint64_u *)&g_1424f66d0;
    if (v1 == 0) {
        *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
        sub_14053e2c0();
        v1 = *(uint64_u *)&g_1424f66d0;
    }
    *(uint64_u *)local_f8 = v1;
    *(uint32_u *)&local_f8[8] = 0xffffffff;
    local_e8 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(local_f8);
    v2 = local_e8 | 0x200;
    v3 = *(ptr_u *)local_f8;
    v4 = *(uint32_u *)&local_f8[8];
    v5 = *(ptr_u *)&g_1424f1f60;
    if (v4 >= 0) {
        if (v4 >= *(int32_u *)&g_1424f1f68) {
            v6 = v4;
        } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v5 + ((int64_t)v4 << 3)) + 16) >> 9) & 1) == 0) {
            v6 = v4;
        } else {
            v7 = v4;
            v8 = *(ptr_u *)&g_142471e78;
            for (;;) {
                v9 = v7 + 1;
                if (v9 >= *(int32_u *)&g_1424f1f68) {
                    v6 = v9;
                    break;
                }
                v10 = (int64_t)v9 << 3;
                v11 = *(ptr_u *)(v5 + v10);
                if (v11 == NULL || (v11->f0x10_64 & v2) != 0) {
                    v7 = v9;
                    continue;
                }
                if (v8 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v8 = *(ptr_u *)&g_142471e78;
                    v5 = *(ptr_u *)&g_1424f1f60;
                }
                if (v3 == v8) {
                    v6 = v9;
                    break;
                }
                v12 = *(ptr_u *)(v5 + v10);
                if (v3 == NULL) {
                    v6 = v9;
                    break;
                }
                v13 = (struct s_14095c0b0_35 *)v12->f0x50_64;
                if (v13 == NULL) {
                    v7 = v9;
                    continue;
                }
                for (;;) {
                    if (v13 == v3) {
                        v6 = v9;
                        goto break_b17;
                    }
                    v13 = (struct s_14095c0b0_35 *)v13->f0x80_64;
                    if (v13 == NULL) {
                        v7 = v9;
                        break;
                    }
                }
            }
        }
        for (;;) {
        break_b17:
            if (v6 < 0 || v6 >= *(int32_u *)&g_1424f1f68) break;
            v14 = *(ptr_u *)(v5 + ((int64_t)v6 << 3));
            *(ptr_u *)local_f8 = v14;
            *(uint32_u *)&local_f8[8] = v14->f0x170_32;
            sub_140301160(&local_a8, &local_b8, local_f8, 0);
            v5 = *(ptr_u *)&g_1424f1f60;
            v15 = *(ptr_u *)&g_142471e78;
            for (;;) {
                v16 = v6 + 1;
                if (v16 >= *(int32_u *)&g_1424f1f68) {
                    v6 = v16;
                    break;
                }
                v17 = (int64_t)v16 << 3;
                v18 = *(ptr_u *)(v5 + v17);
                if (v18 == NULL || (v18->f0x10_64 & v2) != 0) {
                    v6 = v16;
                    continue;
                }
                if (v15 == NULL) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v15 = *(ptr_u *)&g_142471e78;
                    v5 = *(ptr_u *)&g_1424f1f60;
                }
                if (v3 == v15 || v3 == NULL) {
                    v6 = v16;
                    break;
                }
                v19 = *(ptr_u *)(*(uint64_u *)(v5 + v17) + 80);
                if (v19 == NULL) {
                    v6 = v16;
                    continue;
                }
                for (;;) {
                    if (v19 == v3) {
                        v6 = v16;
                        goto break_b17;
                    }
                    v19 = (struct s_14095c0b0_39 *)v19->f0x80_64;
                    if (v19 == NULL) {
                        v6 = v16;
                        break;
                    }
                }
            }
        }
    }
    *(uint32_u *)local_f8 = 0xffffffff;
    *(uint64_u *)&local_f8[4] = 0;
    local_ec = 0;
    local_e8 = 0;
    *(ptr_u *)local_e0 = local_108;
    *(ptr_u *)local_d8 = local_108;
    sub_14043c8f0(local_f8);
    v20 = *(uint32_u *)&local_f8[8];
    v21 = (struct s_14095c0b0_40 *)local_e8;
    v22 = *(uint32_u *)&g_1423c1738;
    v23 = *(ptr_u *)&g_1424ffc98;
    v24 = *(uint32_u *)&local_f8[4];
    v25 = v20;
    v26 = *(uint32_u *)local_f8;
    while (v25 == 0) {
        if (v21 != NULL) {
            if (*(uint64_u *)&g_1424f7cd8 == 0) {
                *(uint64_u *)&g_1424f7cd8 = sub_1405b65a0(u"Engine");
                sub_1405ba970();
                v22 = *(uint32_u *)&g_1423c1738;
                v23 = *(ptr_u *)&g_1424ffc98;
            }
            v27 = *(ptr_u *)&g_1424f7cd8;
            if (v27 == NULL) {
                sub_1405b5bb0(v21, &local_a8);
                v23 = *(ptr_u *)&g_1424ffc98;
                v22 = *(uint32_u *)&g_1423c1738;
            } else {
                v28 = (struct s_14095c0b0_42 *)v21->f0x50_64;
                if (v28 != NULL) {
                    while (v28 != v27) {
                        v28 = (struct s_14095c0b0_42 *)v28->f0x80_64;
                        if (v28 == NULL) goto L_b44;
                    }
                    sub_1405b5bb0(v21, &local_a8);
                    v23 = *(ptr_u *)&g_1424ffc98;
                    v22 = *(uint32_u *)&g_1423c1738;
                }
            }
        }
    L_b44:
        v29 = (void *)v23->f0x78_64;
        v30 = *(ptr_u *)(v29 + ((int64_t)v24 << 3));
        v31 = v30->f0x68_32;
        if (v25 != 0) break;
        v32 = v26;
        for (;;) {
            for (;;) {
                if (v30->f0x4c8_32 == 0 || v22 != 0) {
                    v33 = v26 + 1;
                    v32 = v32 + 1;
                    if (v33 < v31) {
                        v26 = v33;
                        goto L_b54;
                    }
                    v26 = v33;
                }
                v34 = v24 + 1;
                if (v34 >= (int32_t)v23->f0x80_32) {
                    v25 = 1;
                    v21 = NULL;
                    v24 = 0;
                    v26 = 0;
                    goto break_b57;
                }
                v30 = *(ptr_u *)(v29 + ((int64_t)v34 << 3));
                v35 = v30->f0x68_32;
                if (v30->f0x4c8_32 != 0 && v22 == 0) {
                    v31 = v35;
                    v24 = v34;
                    break;
                }
                v36 = (uint64_t)v30 != v23->f0x88_64;
                if (v36 >= v35) {
                    v26 = v36;
                    v32 = v36;
                    v31 = v35;
                    v24 = v34;
                    break;
                }
                v32 = v36;
                v26 = v36;
                v31 = v35;
                v24 = v34;
            L_b54:
                v21 = *(ptr_u *)(v30->f0x60_64 + (v32 << 3));
                if (v21 != NULL) goto break_b57;
            }
        }
    break_b57:;
    }
    *(ptr_u *)local_f8 = &local_a8;
    *(uint32_u *)&local_f8[8] = 0;
    local_ec = 1;
    local_e8 = (uint64_t)local_98;
    *(uint32_u *)local_e0 = 0xffffffff;
    *(uint32_u *)&local_e0[4] = 0;
    *(uint32_u *)local_d8 = 0;
    if (*(uint32_u *)local_80 == 0) {
        v37 = 0;
    } else {
        sub_1402d86e0(&local_f8[8]);
        v37 = *(uint32_u *)&local_e0[4];
    }
    local_d0 = (uint64_t)&local_a8;
    local_c8 = (uint64_t)&local_a8;
    *(uint64_u *)local_c0 = 0;
    for (;;) {
        if (v37 < 0 || v37 >= *(int32_u *)(local_e8 + 24)) break;
        v38 = v37;
        v39 = *(uint64_u *)*(uint64_u *)local_f8 + v38 * 24;
        v40 = *(ptr_u *)v39;
        v41 = *(float_u *)(v39 + 8);
        if (1e-8f > as_f32((uint32_t)((uint128_t)as_u32(v40->f0x174_f32 - v41) & u128(0x7fffffff7fffffff, 0x7fffffff7fffffff)))) goto continue_b84;
        if ((v40->f0x98_8 & 1) == 0) {
            if ((uint32_t)VCALL(v40, 86)(v40, v38 * 3) /* likely */ != 0) {
                v42 = NULL;
                v43 = 0;
                v44 = 0;
                goto L_b71;
            }
        }
        if (v40->f0x88_64 == 0) {
            v42 = NULL;
            v43 = 0;
            v44 = 0;
        } else {
            if ((v40->f0x98_8 & 1) != 0) {
                VCALL(v40, 82)(v40, 1) /* likely */;
            }
            v44 = v40->f0x90_64;
            v40->f0x90_64 = 0;
            v43 = v40->f0x88_64;
            v40->f0x88_64 = 0;
            v42 = v40;
        }
    L_b71:
        v40->f0x174_f32 = v41;
        if (v42 == NULL) goto continue_b84;
        v45 = (uint32_t)VCALL(v42, 86)(v42) /* likely */ == 0;
        if (v45 || (v42->f0x98_8 & 1) == 0) {
            v42->f0x88_64 = v43;
            v42->f0x90_64 = v44;
            if (!v45) {
                VCALL(v42, 80)(v42) /* likely */;
            }
        } else {
            VCALL(v42, 82)(v42, 1) /* likely */;
            v42->f0x88_64 = v43;
            v42->f0x90_64 = v44;
            VCALL(v42, 80)(v42) /* likely */;
        }
        v46 = *(ptr_u *)&g_1424f66d0;
        if (v46 == NULL) {
            *(uint64_u *)&g_1424f66d0 = sub_14053af80(u"Engine");
            sub_14053e2c0();
            v46 = *(ptr_u *)&g_1424f66d0;
            if (v46 == NULL) {
                v47 = *(ptr_u *)&g_1424fb470;
                v47->vt->vf21_DumpTempAllocsToFile(v47, v42) /* likely */;
                goto continue_b84;
            }
        }
        v48 = (struct s_14095c0b0_46 *)v42->f0x50_64;
        if (v48 == NULL) goto continue_b84;
        while (v48 != v46) {
            v48 = (struct s_14095c0b0_46 *)v48->f0x80_64;
            if (v48 == NULL) goto continue_b84;
        }
        v49 = *(ptr_u *)&g_1424fb470;
        v49->vt->vf21_DumpTempAllocsToFile(v49, v42) /* likely */;
    continue_b84:
        *(uint32_u *)local_e0 = *(uint32_u *)local_e0 & ~local_ec;
        sub_1402d86e0(&local_f8[8]);
        v37 = *(uint32_u *)&local_e0[4];
    }
    if (*(uint32_u *)local_c0 != 0 && *(uint32_u *)&local_c0[4] != 0) {
        v50 = (struct s_14095c0b0_47 *)local_c8;
        v51 = v50->f0x8_32 - v50->f0x34_32;
        if (v51 < 4) {
            v52 = 1;
        } else {
            v53 = v51 >> 1;
            v52 = (uint32_t)1 << ((uint8_t)((32 - clz32(v53 + 7)) & ~((int32_t)(0x7c000000 - ((31 - clz32(v53 + 8)) << 26)) >> 31)) & 0x1f);
        }
        if ((int32_t)v51 >= 1) {
            v54 = v50->f0x48_32;
            if (v54 != 0) {
                if (v54 >= v52 && v54 <= v52) goto L_b94;
            }
            v50->f0x48_32 = v52;
            sub_14030ce40(v50);
        }
    }
L_b94:
    local_60 = 0;
    v55 = local_68;
    if (v55 != 0) {
        sub_140324820(v55) /* likely */;
        local_68 = 0;
    }
    sub_1402d3ad0(&local_a8);
    return;
}
