/* sub_140f32350 @ 0x140f32350
 * 1887 bytes, 106 blocks, 488 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f32399 sub_1402d7bd0
 *   0x140f323b6 sub_140324c10
 *   0x140f323ea sub_1402d7bd0
 *   0x140f3240b sub_140324c10
 *   0x140f3242d memset (import)
 *   0x140f32436 sub_140f4bb80
 *   0x140f3246d sub_140300bd0
 *   0x140f324f2 sub_1403ad9a0
 *   0x140f324fe sub_1403ae6f0
 *   0x140f325b7 sub_140324820
 *   0x140f3260c sub_140324c10
 *   0x140f3262d memcpy (import)
 *   0x140f32663 sub_140324c10
 *   0x140f32684 memcpy (import)
 *   0x140f32693 sub_1403c4d50
 *   0x140f326bc _wcsicmp (import)
 *   0x140f326ed sub_1403a6150
 *   0x140f32707 sub_140370630
 *   0x140f3273c sub_1402d7bd0
 *   0x140f3275e sub_140324c10
 *   0x140f32796 sub_140f23c40
 *   0x140f327a1 sub_140eff680
 *   0x140f32816 sub_1403ad9a0
 *   0x140f32822 sub_1403ae6f0
 *   0x140f328e3 sub_140324c10
 *   0x140f328fd memcpy (import)
 *   0x140f32920 sub_140324c10
 *   0x140f32933 sub_1402eb670
 *   0x140f32980 sub_1403a6150
 *   0x140f32991 sub_1402e59e0
 *   0x140f329cd sub_1402fee70
 *   0x140f329ef sub_1402e9ce0
 *   0x140f32a85 (indirect)
 *   0x140f32a98 sub_140324820
 * structure: 60 ifs, 0 switches, 8 loops, 9 gotos, 6 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141e7d598 u"Stat_Default"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423c1718 g_1423c1718 read 4
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 * interface:
 *   signature: void sub_140f32350(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141eb0900; /* likely: a class, its layout is in types.h; fields used here: f0x68_32 */

struct s_140eff680_0; /* likely: accessed elsewhere (types.h) */

struct s_140f32350_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32350_32) == 20, "");

struct s_140f32350_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32350_33) == 24, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140f32350_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f32350_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32350_34) == 88, "");

struct s_140f32350_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f32350_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32350_35) == 136, "");

struct s_140f32350_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[36];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_140f32350_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32350_36) == 72, "");

struct s_140f32350_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32350_37) == 60, "");

struct s_140f32350_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32350_38) == 8, "");

struct s_140f32350_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32350_39) == 108, "");

struct s_140f23c40_0; /* likely: accessed elsewhere (types.h) */

struct s_140f32350_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32350_40) == 24, "");

struct s_140f32350_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140f32350_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32350_41) == 88, "");

struct s_140f32350_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140f32350_42 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32350_42) == 136, "");

struct s_140f32350_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32350_43) == 112, "");

struct s_140f32350_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[96];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[12];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[40];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[8];
    uint64_t f0xb0_64;
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32350_44) == 188, "");

struct s_140f32350_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32350_45) == 60, "");

struct s_140f32350_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32350_46) == 8, "");

struct s_140f32350_47 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f32350_47) == 20, "");

// 0x140f32350 sub_140f32350 (1887 bytes)
// likely: that there is no result (heuristic)
void sub_140f32350(struct class_141eb0900 *a1)
{
    uint64_t v1, v6, v7, v8, v15, v19, v21, v26, v28, v30, v34, v36, v37, v38, v41, v42, v44, v48, v52,
        v55, v59, v63, v64, v65, v67;
    void *v2, *v3, *v10, *v54;
    int32_t v4, v9, v11, v14, v22, v27, v35, v39, v40, v43, v50, v56, v62, v66;
    struct s_140eff680_0 *v5, *v12;
    uint32_t v13, v23, v24, v29, v49, v51, v61;
    struct s_140f32350_33 *v16;
    struct s_140f32350_34 *v17;
    struct s_140f32350_35 *v18;
    struct s_140f32350_36 *v20, *v25;
    struct s_140f32350_37 *v31;
    struct s_140f32350_38 *v32;
    struct s_140f32350_39 *v33;
    struct s_140f32350_40 *v45;
    struct s_140f32350_42 *v46;
    struct s_140f32350_43 *v47;
    struct s_140f32350_44 *v53;
    struct s_140f32350_45 *v57;
    struct s_140f32350_46 *v58;
    struct s_140f32350_47 *v60;
    uint64_t local_88;
    uint8_t local_80[8];
    uint8_t local_78[8];
    uint8_t local_70[8];
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    *(ptr_u *)shadow_0 = a1;
    shadow_1 = 0;
    shadow_3 = 0;
    local_60 = 0;
    *(uint64_u *)local_58 = 1;
    v1 = sub_1402d7bd0(1, 0, 8);
    *(uint32_u *)&local_58[4] = v1;
    if ((int32_t)v1 < 1) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v2 = (void *)sub_140324c10(0, (uint32_t)(v1 << 3), 8) /* likely */;
        shadow_3 = (uint64_t)v2;
        local_60 = (uint64_t)v2;
        v3 = v2;
    }
    *(uint64_u *)v2 = 0;
    v4 = a1->f0x68_32;
    if (v4 < 2) {
        v5 = (struct s_140eff680_0 *)1;
    } else {
        *(uint32_u *)local_58 = v4;
        if (v4 > (int32_t)v1) {
            v6 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v1, 8);
            *(uint32_u *)&local_58[4] = v6;
            if (v2 != NULL || (int32_t)v6 >= 1) {
                v2 = (void *)sub_140324c10(v2, (uint32_t)(v6 << 3), 8) /* likely */;
                shadow_3 = (uint64_t)v2;
                local_60 = (uint64_t)v2;
                v3 = v2;
            } else {
                v2 = NULL;
            }
        }
        memset(v2 + 8, 0, (int64_t)(v4 - 1) << 3) /* likely */;
        v5 = (struct s_140eff680_0 *)(uint64_t)(uint32_t)v4;
    }
    shadow_2 = 0;
    *(uint64_u *)local_78 = sub_140f4bb80();
    *(uint32_u *)local_70 = 0xffffffff;
    local_68 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(local_78);
    v7 = local_68 | 0x200;
    local_88 = v7;
    v8 = *(uint64_u *)local_78;
    v9 = *(uint32_u *)local_70;
    v10 = *(ptr_u *)&g_1424f1f60;
    if (v9 >= 0) {
        if (v9 >= *(int32_u *)&g_1424f1f68) {
            v11 = v9;
            v12 = (struct s_140eff680_0 *)(uint64_t)(uint32_t)v4;
        } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v10 + ((int64_t)v9 << 3)) + 16) >> 9) & 1) == 0) {
            v11 = v9;
            v12 = (struct s_140eff680_0 *)(uint64_t)(uint32_t)v4;
        } else {
            v13 = v9;
            v12 = (struct s_140eff680_0 *)(uint64_t)(uint32_t)v4;
            for (;;) {
                v14 = v13 + 1;
                if (v14 >= *(int32_u *)&g_1424f1f68) {
                    v11 = v14;
                    break;
                }
                v15 = (int64_t)v14 << 3;
                v16 = *(ptr_u *)(v10 + v15);
                if (v16 == NULL || (v16->f0x10_64 & v7) != 0) {
                    v13 = v14;
                    v12 = (struct s_140eff680_0 *)(uint64_t)v14;
                    continue;
                }
                if (*(uint64_u *)&g_142471e78 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v10 = *(ptr_u *)&g_1424f1f60;
                    v7 = local_88;
                }
                if (v8 == *(uint64_u *)&g_142471e78) {
                    v11 = v14;
                    v12 = (struct s_140eff680_0 *)(uint64_t)v14;
                    break;
                }
                v17 = *(ptr_u *)(v10 + v15);
                if (v8 == 0) {
                    v11 = v14;
                    v12 = (struct s_140eff680_0 *)(uint64_t)v14;
                    break;
                }
                v18 = (struct s_140f32350_35 *)v17->f0x50_64;
                if (v18 == NULL) {
                    v13 = v14;
                    v12 = (struct s_140eff680_0 *)(uint64_t)v14;
                    continue;
                }
                for (;;) {
                    if ((uint64_t)v18 == v8) {
                        v11 = v14;
                        v12 = (struct s_140eff680_0 *)(uint64_t)v14;
                        goto break_b24;
                    }
                    v18 = (struct s_140f32350_35 *)v18->f0x80_64;
                    if (v18 == NULL) {
                        v13 = v14;
                        v12 = (struct s_140eff680_0 *)(uint64_t)v14;
                        break;
                    }
                }
            }
        }
        for (;;) {
        break_b24:
            if (v11 < 0 || v11 >= *(int32_u *)&g_1424f1f68) break;
            v19 = (int64_t)v11 << 3;
            v20 = *(ptr_u *)(v10 + v19);
            if ((v20->f0x10_32 >> 25) & 1) {
                if (v20 == NULL) {
                    *(ptr_u *)local_78 = v20;
                    *(uint32_u *)local_70 = 5;
                    *(uint32_u *)&local_70[4] = 5;
                    v21 = sub_140324c10(0, 10, 8) /* likely */;
                    *(uint64_u *)local_78 = v21;
                    v22 = *(uint32_u *)local_70;
                    if (v22 == 0) {
                        v23 = v22;
                    } else {
                        memcpy(v21, u"None", (int64_t)v22 << 1) /* likely */;
                        v23 = *(uint32_u *)local_70;
                    }
                    v24 = shadow_1 | 2;
                    goto L_b48;
                }
            } else {
                if (v20 == NULL) {
                    v12 = (struct s_140eff680_0 *)(((uint64_t)v12 & 0xffffffffffffff00) | 1);
                    goto L_b32;
                }
                v25 = v20;
                while (((uint64_t)v25->f0x10_32 & 0x600) == 0) {
                    v25 = (struct s_140f32350_36 *)v25->f0x40_64;
                    if (v25 == NULL) {
                        v12 = (struct s_140eff680_0 *)(((uint64_t)v12 & 0xffffffffffffff00) | 1);
                        goto L_b32;
                    }
                }
            }
            if (v20->f0x38_32 != -1) {
                sub_1403c4d50((void *)v20 + 72, local_78);
                v23 = *(uint32_u *)local_70;
                v24 = shadow_1 | 6;
            } else {
                *(uint64_u *)local_78 = 0;
                *(uint32_u *)local_70 = 16;
                *(uint32_u *)&local_70[4] = 16;
                v26 = sub_140324c10(0, 32, 8) /* likely */;
                *(uint64_u *)local_78 = v26;
                v27 = *(uint32_u *)local_70;
                if (v27 == 0) {
                    v23 = v27;
                    v24 = shadow_1 | 6;
                } else {
                    memcpy(v26, u"<uninitialized>", (int64_t)v27 << 1) /* likely */;
                    v23 = *(uint32_u *)local_70;
                    v24 = shadow_1 | 6;
                }
            }
        L_b48:
            shadow_1 = v24 | 1;
            v28 = _wcsicmp(v23 != 0 ? *(uint64_u *)local_78 : (uint64_t)&g_141a682c0, u"Stat_Default") /* likely */;
            v10 = *(ptr_u *)&g_1424f1f60;
            if ((uint32_t)v28 == 0) {
                v12 = (struct s_140eff680_0 *)(((uint64_t)v12 & 0xffffffffffffff00) | 1);
            } else {
                v12 = (struct s_140eff680_0 *)(((uint64_t)v12 & 0xffffffffffffff00) | 0);
            }
        L_b32:
            v29 = shadow_1;
            if (((uint8_t)v29 & 1) != 0) {
                shadow_1 = v29 & 0xfffffffe;
                *(uint64_u *)local_70 = 0;
                v30 = *(uint64_u *)local_78;
                if (v30 != 0) {
                    sub_140324820(v30) /* likely */;
                    *(uint64_u *)local_78 = 0;
                    v10 = *(ptr_u *)&g_1424f1f60;
                }
            }
            if ((uint8_t)(uint64_t)v12 != 0) {
                v3 = (void *)shadow_3;
            } else {
                v31 = *(ptr_u *)(v10 + v19);
                if (v31->f0x38_32 == -1) {
                    v32 = (struct s_140f32350_38 *)sub_1403a6150(local_80, u"<uninitialized>", 1);
                    v10 = *(ptr_u *)&g_1424f1f60;
                } else {
                    v32 = (void *)v31 + 72;
                }
                v33 = *(ptr_u *)shadow_0;
                v34 = sub_140370630((void *)v33 + 112, v32->f0x0_64);
                if (v34 != 0) {
                    v35 = *(uint32_u *)v34;
                    if (v35 <= -1) goto L_140f32717;
                    v34 = (uint32_t)v35;
                }
                if ((int32_t)v34 < (int32_t)v33->f0x68_32) {
                    v12 = *(ptr_u *)(v33->f0x60_64 + ((uint64_t)(uint32_t)v34 << 3));
                    if (v12 != NULL) {
                        v36 = sub_140f23c40(*(uint64_u *)(v10 + v19), v12) /* likely */;
                        shadow_2 = shadow_2 | (uint32_t)v36;
                        v37 = sub_140eff680(v12);
                        v3 = (void *)shadow_3;
                        *(ptr_u *)(v3 + ((int64_t)(int32_t)v37 << 3)) = v12;
                        v10 = *(ptr_u *)&g_1424f1f60;
                        goto L_b63;
                    }
                }
            L_140f32717:
                v38 = *(uint64_u *)(v10 + v19);
                v12 = (struct s_140eff680_0 *)(uint64_t)(int32_t)(uint64_t)v5;
                v39 = (uint32_t)(uint64_t)v5 + 1;
                *(uint32_u *)local_58 = v39;
                v40 = *(uint32_u *)&local_58[4];
                if (v39 <= v40) {
                    v3 = (void *)shadow_3;
                    *(uint64_u *)(v3 + ((uint64_t)v12 << 3)) = v38;
                    v10 = *(ptr_u *)&g_1424f1f60;
                    v5 = (struct s_140eff680_0 *)(uint64_t)(uint32_t)v39;
                } else {
                    v41 = sub_1402d7bd0((uint32_t)v39, (uint32_t)v40, 8);
                    *(uint32_u *)&local_58[4] = v41;
                    v3 = (void *)shadow_3;
                    if (v3 != NULL || (int32_t)v41 >= 1) {
                        v3 = (void *)sub_140324c10(v3, (uint32_t)(v41 << 3), 8) /* likely */;
                        shadow_3 = (uint64_t)v3;
                        local_60 = (uint64_t)v3;
                        *(uint64_u *)(v3 + ((uint64_t)v12 << 3)) = v38;
                        v10 = *(ptr_u *)&g_1424f1f60;
                        v5 = (struct s_140eff680_0 *)(uint64_t)(uint32_t)v39;
                    } else {
                        *(uint64_u *)(v3 + ((uint64_t)v12 << 3)) = v38;
                        v10 = *(ptr_u *)&g_1424f1f60;
                        v5 = (struct s_140eff680_0 *)(uint64_t)(uint32_t)v39;
                    }
                }
            }
        L_b63:
            v42 = local_88;
            for (;;) {
                v43 = v11 + 1;
                if (v43 >= *(int32_u *)&g_1424f1f68) {
                    v11 = v43;
                    break;
                }
                v44 = (int64_t)v43 << 3;
                v45 = *(ptr_u *)(v10 + v44);
                if (v45 == NULL || (v45->f0x10_64 & v42) != 0) {
                    v11 = v43;
                    v12 = (struct s_140eff680_0 *)(uint64_t)v43;
                    continue;
                }
                if (*(uint64_u *)&g_142471e78 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v10 = *(ptr_u *)&g_1424f1f60;
                    v42 = local_88;
                }
                if (v8 == *(uint64_u *)&g_142471e78 || v8 == 0) {
                    v11 = v43;
                    v12 = (struct s_140eff680_0 *)(uint64_t)v43;
                    break;
                }
                v46 = *(ptr_u *)(*(uint64_u *)(v10 + v44) + 80);
                if (v46 == NULL) {
                    v11 = v43;
                    v12 = (struct s_140eff680_0 *)(uint64_t)v43;
                    continue;
                }
                for (;;) {
                    if ((uint64_t)v46 == v8) {
                        v11 = v43;
                        v12 = (struct s_140eff680_0 *)(uint64_t)v43;
                        goto break_b24;
                    }
                    v46 = (struct s_140f32350_42 *)v46->f0x80_64;
                    if (v46 == NULL) {
                        v11 = v43;
                        v12 = (struct s_140eff680_0 *)(uint64_t)v43;
                        break;
                    }
                }
            }
        }
    }
    v47 = *(ptr_u *)shadow_0;
    if (shadow_2 == 0) {
        if ((uint32_t)(uint64_t)v5 == v47->f0x68_32) {
            if ((int32_t)(uint64_t)v5 < 1) goto L_b103;
            v48 = v47->f0x60_64 - (uint64_t)v3;
            v49 = 0;
            while (*(uint64_u *)v3 == *(uint64_u *)(v3 + v48)) {
                v50 = v49 + 1;
                if (v50 >= (int32_t)(uint64_t)v5) goto L_b103;
                v3 = v3 + 8;
                v49 = v50;
            }
        }
    }
    if ((void *)&v47->f0x60_64 != &local_60) {
        v47->f0x68_32 = 0;
        v51 = v47->f0x6c_32;
        if ((int32_t)(uint64_t)v5 < 1) {
            if (v51 != 0) {
                v47->f0x6c_32 = 0;
                v52 = v47->f0x60_64;
                if (v52 != 0) {
                    v47->f0x60_64 = sub_140324c10(v52, 0, 8) /* likely */;
                }
            }
        } else {
            if (v51 != (uint32_t)(uint64_t)v5) {
                v47->f0x6c_32 = (uint32_t)(uint64_t)v5;
                v47->f0x60_64 = sub_140324c10(v47->f0x60_64, (uint32_t)((uint64_t)v5 << 3), 8) /* likely */;
            }
            memcpy(v47->f0x60_64, shadow_3, (int64_t)(int32_t)(uint64_t)v5 << 3) /* likely */;
            v47->f0x68_32 = (uint32_t)(uint64_t)v5;
        }
    }
    v53 = *(ptr_u *)shadow_0;
    v54 = (void *)v53 + 112;
    sub_1402eb670(v54, 0);
    if ((int32_t)v53->f0x68_32 < 2) {
        VCALL(v53, 58)(v53, 1, 0) /* likely */;
    } else {
        v55 = 8;
        v56 = 1;
        do {
            v57 = *(ptr_u *)(v47->f0x60_64 + v55);
            if (v57 == NULL) goto continue_b101;
            if (v57->f0x38_32 == -1) {
                v58 = (struct s_140f32350_46 *)sub_1403a6150(&shadow_1, u"<uninitialized>", 1);
            } else {
                v58 = (void *)v57 + 72;
            }
            v59 = v58->f0x0_64;
            sub_1402e59e0(v54, local_78);
            v60 = *(ptr_u *)local_70;
            if (v60 != NULL) {
                v60->f0x0_64 = v59;
                v60->f0x8_32 = v56;
                v60->f0xc_32 = 0xffffffff;
            }
            *(uint32_u *)shadow_0 = *(uint32_u *)local_78;
            v61 = v60->f0x0_32;
            if ((uint8_t)sub_1402fee70(v54, v61, v60, shadow_0, 0) != 0) goto continue_b101;
            if ((uint32_t)sub_1402e9ce0(v54, v53->f0x78_32 - v53->f0xa4_32, 0) == 0) {
                v62 = (v53->f0xb8_32 - 1) & v61;
                v60->f0x10_32 = v62;
                v63 = v53->f0xb0_64;
                v64 = (uint64_t)v53 + 168;
                v60->f0xc_32 = *(uint32_u *)(((v63 == 0 ? v64 : 0) | v63) + ((((int64_t)(int32_t)v53->f0xb8_32 - 1) & v62) << 2));
                v65 = v53->f0xb0_64;
                *(uint32_u *)(((v65 == 0 ? v64 : 0) | v65) + ((((int64_t)(int32_t)v53->f0xb8_32 - 1) & v62) << 2)) = *(uint32_u *)shadow_0;
            }
        continue_b101:
            v66 = v56 + 1;
            v55 = v55 + 8;
            v56 = v66;
        } while (v56 < (int32_t)v53->f0x68_32);
        VCALL(v53, 58)(v53, 1, 0) /* likely */;
    }
L_b103:
    v67 = shadow_3;
    if (v67 != 0) {
        sub_140324820(v67) /* likely */;
    }
    return;
}
