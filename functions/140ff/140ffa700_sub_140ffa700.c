/* sub_140ffa700 @ 0x140ffa700
 * 1722 bytes, 69 blocks, 408 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ffa749 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ffa783 (indirect)
 *   0x140ffa79b void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ffa7be sub_141048620
 *   0x140ffa88a sub_14105d600
 *   0x140ffa8d9 sub_1410275f0
 *   0x140ffa90b sub_140ffbbc0
 *   0x140ffa956 sub_141033300
 *   0x140ffa96c sub_1410275a0
 *   0x140ffa9a5 sub_140fb8bb0
 *   0x140ffa9c0 sub_140fb96b0
 *   0x140ffa9d7 (indirect)
 *   0x140ffaa0b void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ffaa27 memset (import)
 *   0x140ffaa2f class_141f1b588::class_141f1b588
 *   0x140ffaa62 void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ffaa7e memset (import)
 *   0x140ffaa86 class_141f1b588::class_141f1b588
 *   0x140ffaaad void* AK::MemoryMgr::Malloc(int, uint64_t)
 *   0x140ffaac9 memset (import)
 *   0x140ffaad1 class_141f1b750::class_141f1b750
 *   0x140ffab01 (indirect)
 *   0x140ffab0f (indirect)
 *   0x140ffab1a (indirect)
 *   0x140ffab24 void AK::MemoryMgr::Free(int, void*)
 *   0x140ffab3a sub_140ffc4a0
 *   0x140ffab5c (indirect)
 *   0x140ffab92 (indirect)
 *   0x140ffabb7 (indirect)
 *   0x140ffabcf sub_141047c20
 *   0x140ffabeb sub_141049550
 *   0x140ffac18 (indirect)
 *   0x140ffac3a (indirect)
 *   0x140ffac67 (indirect)
 *   0x140ffac85 (indirect)
 *   0x140ffac9e (indirect)
 *   0x140ffaccd (indirect)
 *   0x140ffacef sub_14105d630
 *   0x140ffad4b (indirect)
 *   0x140ffad7a (indirect)
 * structure: 39 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f1b3d0 g_141f1b3d0 stored
 *   0x141f1b620 g_141f1b620 stored
 *   0x141f1b6b8 g_141f1b6b8 stored
 *   0x14238fe74 g_14238fe74 read 4
 *   0x14238fea0 g_14238fea0 arg
 * interface:
 *   signature: i32@rax sub_140ffa700(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ffa700_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[48];
    uint64_t f0xb0_64; /* struct s_140ffa700_40 * */
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint64_t f0xc0_64; /* pointer */
    uint8_t _pad_0xc8[16];
    uint64_t f0xd8_64; /* struct s_140ffa700_32 * */
    uint8_t _pad_0xe0[8];
    uint64_t f0xe8_64; /* struct class_3418 * */
    uint8_t _pad_0xf0[8];
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
    uint32_t f0x104_32;
    uint8_t _pad_0x108[8];
    uint8_t f0x110_8;
    uint8_t _pad_0x111[63];
    uint32_t f0x150_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffa700_0) == 340, "");

struct s_140ffa700_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64; /* struct s_140ffa700_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffa700_32) == 32, "");

struct s_140ffa700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[424];
    uint64_t f0x1d0_64; /* pointer */
    uint8_t _pad_0x1d8[192];
    uint64_t f0x298_64;
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffa700_33) == 676, "");

struct class_141f1b3d0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x80_64, f0x88_8, f0x88_32, f0x8c_64, f0x98_64, f0xa0_32, f0xa4_32, f0xa8_32, f0xac_32, f0xb0_64, f0xb8_8, f0xb8_32, f0xbc_64, f0xc8_64, f0xd0_32, … (21 in all) */

struct s_140ffa700_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffa700_34) == 12, "");

struct s_140ffa700_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffa700_35) == 9, "");

struct s_140ffa700_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffa700_36) == 52, "");

struct s_140ffa700_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffa700_37) == 52, "");

struct class_141f1b750; /* likely: a class, its layout is in types.h; fields used here: f0xf0_8, f0xf0_32 */

struct s_140ffa700_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_3424 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffa700_38) == 16, "");

struct s_140ffa700_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffa700_39) == 24, "");

struct s_140ffa700_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffa700_40) == 16, "");

struct s_140ffa700_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffa700_41) == 188, "");

struct s_140ffa700_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[218];
    uint16_t f0xda_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffa700_42) == 220, "");

struct s_140ffa700_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ffa700_43) == 24, "");

// 0x140ffa700 sub_140ffa700 (1722 bytes)
// likely: the result (heuristic)
int32_t sub_140ffa700(struct s_140ffa700_0 *a1)
{
    struct s_140ffa700_33 *v1, *v45;
    struct s_140ffa700_32 *v2;
    uint32_t v3, v8, v9, v10, v21, v22, v25, v26, v27, v28, v29, v32, v39, v41, v47, v55, v56;
    void *v4, *v16, *v19, *v20, *v23, *v37, *v38, *v42, *v46, *v50, *v51;
    struct class_141f1b3d0 *v5, *v44;
    uint64_t v6, v13, v30, v31, v33, v34, v36, v40, v43, v49, v52, v53;
    struct s_140ffa700_34 *v7;
    uint8_t v11;
    struct s_140ffa700_36 *v12;
    struct s_140ffa700_37 *v14;
    bool v15;
    struct class_141f1b750 *v17;
    struct class_141f1b750 *v18;
    struct s_140ffa700_39 *v24;
    struct s_140ffa700_40 *v35;
    struct s_140ffa700_41 *v48;
    struct s_140ffa700_43 *v54;
    uint64_t local_98;
    uint8_t local_90[8];
    uint32_t local_88;
    uint8_t local_80;
    uint32_t local_7c;
    uint8_t local_78[4];
    uint8_t local_74[2];
    uint8_t local_72;
    uint64_t local_70;
    uint8_t local_60[8];
    uint8_t local_58[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = (uint64_t)a1;
    v1 = *(ptr_u *)(a1->f0xd8_64 + 24);
    a1->f0x100_32 = 0;
    a1->f0x104_32 = 5;
    local_98 = (uint64_t)v1;
    a1->f0xf8_64 = AK__MemoryMgr__Malloc(5, 200) /* likely */;
    v2 = (struct s_140ffa700_32 *)a1->f0xd8_64;
    v3 = *(uint32_u *)&g_14238fe74;
    *(uint64_u *)local_90 = v1->f0x298_64;
    local_88 = v1->f0x2a0_32;
    v4 = (void *)v2->f0x0_64;
    *(ptr_u *)local_60 = v2;
    shadow_1 = 1;
    if ((uint8_t)VTCALL(v4, 21)(v2) /* likely */ == 0) {
        v5 = (struct class_141f1b3d0 *)AK__MemoryMgr__Malloc(5, 248) /* likely */;
        if (v5 == NULL) {
            a1->f0xe8_64 = 0;
            return 52;
        }
        v5->f0x8_64 = 0;
        v5->vt = (void *)&g_141f1b3d0;
        sub_141048620((void *)v5 + 16);
        v6 = local_98;
        v5->f0x88_8 = 0;
        v5->f0x88_32 = v5->f0x88_32 & 0xff;
        v5->f0xb8_8 = 0;
        v5->f0xb8_32 = v5->f0xb8_32 & 0xff;
        v5->f0xe0_64 = (uint64_t)a1;
        v5->f0xe8_64 = 0;
        v5->f0x80_64 = 0;
        v5->f0x8c_64 = 43;
        v5->f0x98_64 = 0;
        v5->f0xa0_32 = 0xffffffff;
        v5->f0xa4_32 = 0x3f800000;
        v5->f0xa8_32 = 0xffffffff;
        v5->f0xac_32 = 1;
        v5->f0xb0_64 = 0;
        v5->f0xbc_64 = 43;
        v5->f0xc8_64 = 0;
        v5->f0xd0_32 = 0xffffffff;
        v5->f0xd4_32 = 0x3f800000;
        v5->f0xd8_32 = 0xffffffff;
        v5->f0xdc_32 = 1;
        a1->f0xe8_64 = (uint64_t)v5;
        if ((uint32_t)sub_14105d600(v5, local_90, v6, v3) != 1) {
            return 2;
        }
        v1 = (struct s_140ffa700_33 *)local_98;
        *(uint64_u *)local_58 = a1->f0xe8_64;
        shadow_1 = 2;
    }
    a1->f0x110_8 = a1->f0x110_8 | 2;
    *(uint32_u *)local_90 = v3;
    v7 = (struct s_140ffa700_34 *)sub_1410275f0(v1);
    if (v7 != NULL) {
        v8 = v7->f0x8_32;
        if (v8 != 0) {
            v9 = a1->f0xbc_32;
            if (v8 > v9) {
                if ((uint8_t)sub_140ffbbc0((void *)a1 + 176, v8 - v9) == 0) {
                    return 52;
                }
            }
            if (v7->f0x8_32 != 0) {
                v10 = 0;
                for (;;) {
                    v11 = *(uint8_t *)(sub_141033300(v7, v10) + 8);
                    local_70 = 0;
                    sub_1410275a0(v1, v11, &local_70);
                    v12 = (struct s_140ffa700_36 *)local_70;
                    if (v12 != NULL) {
                        *(uint32_u *)local_78 = 1;
                        shadow_3 = 0;
                        local_80 = 0;
                        local_7c = 0;
                        local_72 = 0;
                        *(uint16_u *)local_74 = 256;
                        v13 = sub_140fb8bb0(v12->f0x30_32, &shadow_3, &local_80) /* likely */;
                        v14 = (struct s_140ffa700_37 *)local_70;
                        if ((uint32_t)v13 == 1) {
                            if ((uint32_t)sub_140fb96b0((uint8_t)v14->f0x30_32, 3, &local_80) == 0) {
                                v15 = *(uint8_t *)local_78 == 0;
                                if (v15 || *(uint8_t *)&local_78[1] == 0) {
                                    if (*(uint8_t *)local_74 != 0) {
                                        v16 = (void *)shadow_3;
                                        VCALL(v16, 1)(v16, &g_14238fea0, &local_80) /* likely */;
                                        v14 = (struct s_140ffa700_37 *)local_70;
                                    } else {
                                        if (*(uint8_t *)&local_78[3] == 0) {
                                            if (v15) {
                                                v17 = (struct class_141f1b750 *)AK__MemoryMgr__Malloc(5, 376) /* likely */;
                                                if (v17 == NULL) break;
                                                memset(v17, 0, 376) /* likely */;
                                                v18 = (struct class_141f1b750 *)class_141f1b750__ctor(v17);
                                                if (v18 == NULL) break;
                                            } else {
                                                v18 = (struct class_141f1b750 *)AK__MemoryMgr__Malloc(5, 248) /* likely */;
                                                if (v18 == NULL) break;
                                                memset(v18, 0, 248) /* likely */;
                                                class_141f1b588__ctor((struct class_141f1b588 *)v18);
                                                v18->vt = (void *)&g_141f1b620;
                                                v18->f0xf0_8 = 0;
                                                v18->f0xf0_32 = v18->f0xf0_32 & 0xff;
                                            }
                                        } else {
                                            if (v15) break;
                                            v18 = (struct class_141f1b750 *)AK__MemoryMgr__Malloc(5, 248) /* likely */;
                                            if (v18 == NULL) break;
                                            memset(v18, 0, 248) /* likely */;
                                            class_141f1b588__ctor((struct class_141f1b588 *)v18);
                                            v18->f0xf0_8 = 0;
                                            v18->f0xf0_32 = v18->f0xf0_32 & 0xff;
                                            v18->vt = (void *)&g_141f1b6b8;
                                        }
                                        if ((uint32_t)v18->vt->vf11(v18, shadow_3, &local_70, v11, a1, local_90) /* likely */ == 1) {
                                            *(ptr_u *)(sub_140ffc4a0((void *)a1 + 176, v11, &shadow_2) + 8) = v18;
                                            v14 = (struct s_140ffa700_37 *)local_70;
                                        } else {
                                            v18->vt->vf12__purecall(v18) /* likely */;
                                            v18->vt->vf0_deleting_dtor(v18, 0) /* likely */;
                                            AK__MemoryMgr__Free(5) /* likely */;
                                            v14 = (struct s_140ffa700_37 *)local_70;
                                        }
                                    }
                                } else {
                                    v19 = (void *)shadow_3;
                                    VCALL(v19, 1)(v19, &g_14238fea0, &local_80) /* likely */;
                                    v14 = (struct s_140ffa700_37 *)local_70;
                                }
                            } else {
                                v20 = (void *)shadow_3;
                                VCALL(v20, 1)(v20, &g_14238fea0, &local_80) /* likely */;
                                v14 = (struct s_140ffa700_37 *)local_70;
                            }
                        }
                        if (v14 != NULL) {
                            v21 = v14->f0x14_32;
                            v14->f0x14_32 = v21 - 1;
                            if (v21 == 1) {
                                VCALL(v14, 3)(v14) /* likely */;
                            }
                            local_70 = 0;
                        }
                    }
                    v22 = v10 + 1;
                    if (v22 >= v7->f0x8_32) goto L_b43;
                    v10 = v22;
                    v1 = (struct s_140ffa700_33 *)local_98;
                }
                v23 = (void *)shadow_3;
                VCALL(v23, 1)(v23, &g_14238fea0) /* likely */;
                v24 = (struct s_140ffa700_39 *)local_70;
                if (v24 == NULL) {
                    return 2;
                }
                v25 = v24->f0x14_32;
                v24->f0x14_32 = v25 - 1;
                if (v25 != 1) {
                    return 2;
                }
                VCALL(v24, 3)(v24) /* likely */;
                return 2;
            }
        }
    }
L_b43:
    v26 = *(uint32_u *)&local_90[4];
    a1->f0x150_32 = v26;
    v27 = (uint32_t)sub_141047c20((void *)a1 + 136, v26);
    if (v27 != 1) {
        return v27;
    }
    v28 = (uint32_t)sub_141049550((void *)a1 + 192, local_98);
    shadow_2 = v28;
    if (v28 != 1) {
        return v28;
    }
    VCALL(&a1->f0xc0_64, 10)((void *)a1 + 192, (void *)a1 + 120) /* likely */;
    v29 = a1->f0xb8_32;
    if (v29 == 0) {
        v30 = shadow_1;
        VCALL(&a1->f0x78_64, 10)((void *)a1 + 120, *(uint64_u *)(&local_60[1] + (v30 << 3) - 9)) /* likely */;
    } else {
        v31 = v29 - 1;
        VCALL(&a1->f0x78_64, 10)((void *)a1 + 120, *(uint64_u *)(a1->f0xb0_64 + (v31 << 4) + 8), v31 << 1) /* likely */;
        v32 = a1->f0xb8_32;
        v33 = v32 - v28;
        if (v32 != v28) {
            v34 = v33 << 4;
            for (;;) {
                v35 = (struct s_140ffa700_40 *)a1->f0xb0_64;
                v36 = (uint32_t)v33 - 1;
                v37 = *(ptr_u *)((void *)v35 + v34 + 8);
                VCALL(v37, 10)(v37, *(uint64_u *)((void *)v35 + (v36 << 4) + 8), v35) /* likely */;
                if ((uint32_t)v33 != 1) {
                    v33 = v36;
                    v34 = v34 - 16;
                } else {
                    break;
                }
            }
        }
        v30 = shadow_1;
        v38 = *(ptr_u *)(a1->f0xb0_64 + 8);
        VCALL(v38, 10)(v38, *(uint64_u *)(&local_60[1] + (v30 << 3) - 9)) /* likely */;
    }
    v39 = v30 + 0xffffffff;
    if (v39 != 0) {
        v40 = (uint64_t)local_60 + ((uint64_t)v39 << 3);
        v41 = v39;
        for (;;) {
            v42 = *(ptr_u *)v40;
            v43 = v41 - 1;
            VCALL(v42, 10)(v42, *(uint64_u *)(&local_60[1] + (v43 << 3) - 1)) /* likely */;
            if (v41 != 1) {
                v40 = v40 - 8;
                v41 = v43;
            } else {
                break;
            }
        }
    }
    v44 = (struct class_141f1b3d0 *)a1->f0xe8_64;
    if (v44 != NULL) {
        sub_14105d630(v44, local_90);
    }
    if (a1->f0xb8_32 == 0) {
        return v28;
    }
    v45 = *(ptr_u *)(a1->f0xd8_64 + 24);
    v46 = (void *)v45->f0x1d0_64;
    v47 = 0;
    v48 = (struct s_140ffa700_41 *)shadow_0;
    do {
        v49 = a1->f0xb0_64 + ((uint64_t)v47 << 4);
        v50 = (void *)(v49 + 8);
        if (*(uint64_u *)v50 == 0) goto continue_b65;
        v51 = *(ptr_u *)v46;
        v52 = *(uint8_t *)v49;
        v53 = v45->f0x20_64;
        *(uint64_u *)local_60 = 0;
        VTCALL(v51, 53)(v46, v52, local_60, v53) /* likely */;
        *(uint16_u *)(*(uint64_u *)v50 + 218) = *(uint16_u *)local_58;
        v54 = *(ptr_u *)local_60;
        if (v54 != NULL) {
            v55 = v54->f0x14_32;
            v54->f0x14_32 = v55 - 1;
            if (v55 == 1) {
                VCALL(v54, 3)(v54) /* likely */;
            }
            *(uint64_u *)local_60 = 0;
        }
        v48 = (struct s_140ffa700_41 *)shadow_0;
    continue_b65:
        v56 = v47 + 1;
        v47 = v56;
    } while (v47 < v48->f0xb8_32);
    return shadow_2;
}
