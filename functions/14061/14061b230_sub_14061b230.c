/* sub_14061b230 @ 0x14061b230
 * 2199 bytes, 92 blocks, 548 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419cb210
 * calls:
 *   0x14061b26b sub_140339260
 *   0x14061b277 sub_14033a3c0
 *   0x14061b28f sub_1403bd850
 *   0x14061b2c8 sub_140324c10
 *   0x14061b2f9 sub_1402dae00
 *   0x14061b368 sub_14038f5c0
 *   0x14061b3d8 class_141b5e8a8::class_141b5e8a8
 *   0x14061b3fa sub_1403ad9a0
 *   0x14061b406 sub_1403ae6f0
 *   0x14061b428 sub_1403ad9a0
 *   0x14061b434 sub_1403ae6f0
 *   0x14061b446 sub_14033a060
 *   0x14061b487 sub_140300bd0
 *   0x14061b500 sub_1403ad9a0
 *   0x14061b50c sub_1403ae6f0
 *   0x14061b570 (indirect)
 *   0x14061b5a1 sub_1403a6150
 *   0x14061b5c3 sub_14060d6c0
 *   0x14061b5e5 sub_1403a6150
 *   0x14061b62a sub_1402d7bd0
 *   0x14061b651 sub_140324c10
 *   0x14061b6a4 sub_1403ad9a0
 *   0x14061b6b0 sub_1403ae6f0
 *   0x14061b703 sub_1403469b0
 *   0x14061b740 sub_1402d86e0
 *   0x14061b7b7 sub_14060db10
 *   0x14061b805 sub_140629a70
 *   0x14061b81a sub_14060f270
 *   0x14061b8a3 sub_14060db10
 *   0x14061b8f1 sub_140629a70
 *   0x14061b906 sub_14060f270
 *   0x14061b98f sub_14060db10
 *   0x14061b9db sub_140629a70
 *   0x14061b9f0 sub_14060f270
 *   0x14061ba56 sub_1402d86e0
 *   0x14061ba83 sub_1402e9ed0
 *   0x14061ba8c sub_1406225e0
 *   0x14061ba94 sub_14061bad0
 *   0x14061baad sub_140324820
 * structure: 53 ifs, 0 switches, 8 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141c3daa0 u"Engine.AudioDevice.ESoundClassName"
 *   0x141c3ea9a u"SoundClass"
 * globals:
 *   0x1423c1718 g_1423c1718 read 4
 *   0x1423de370 g_1423de370 read|write 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f60 g_1424f1f60 read 8
 *   0x1424f1f68 g_1424f1f68 read 4
 *   0x1424fb2b8 g_1424fb2b8 read|write 8
 * interface:
 *   signature: void sub_14061b230(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c41c48; /* likely: a class, its layout is in types.h; fields used here: f0x160_64, f0x168_32, f0x16c_32, f0x188_32, f0x18c_32, f0x190_64, f0x1a0_64, f0x1a8_32, f0x1b8_32, f0x1e4_32, f0x1f0_64, f0x1f8_32, f0x208_32, f0x234_32, f0x240_64, f0x248_32, … (20 in all) */

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_14061b230_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061b230_32) == 8, "");

struct s_14061b230_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061b230_33) == 20, "");

struct s_14061b230_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061b230_34) == 24, "");

struct s_14061b230_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14061b230_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061b230_35) == 88, "");

struct s_14061b230_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14061b230_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061b230_36) == 136, "");

struct s_14061b230_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061b230_37) == 60, "");

struct s_14061b230_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061b230_38) == 8, "");

struct s_14061b230_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061b230_39) == 24, "");

struct s_14061b230_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_14061b230_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061b230_40) == 88, "");

struct s_14061b230_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_14061b230_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061b230_41) == 136, "");

struct s_1403469b0_0; /* likely: accessed elsewhere (types.h) */

struct s_14061b230_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061b230_42) == 28, "");

struct s_14061b230_43 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061b230_43) == 48, "");

struct s_14061b230_44 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061b230_44) == 48, "");

struct s_14061b230_45 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061b230_45) == 48, "");

struct s_14061b230_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14061b230_46) == 56, "");

// 0x14061b230 sub_14061b230 (2199 bytes)
// likely: that there is no result (heuristic)
void sub_14061b230(struct class_141c41c48 *a1)
{
    void *v1, *v12, *v13, *v17, *v29, *v31, *v44, *v46, *v47, *v48, *v56, *v64;
    uint64_t v2, v6, v9, v14, v15, v21, v28, v36, v38, v43, v45, v53, v54, v55, v61, v62, v63, v69, v70,
        v71, v73;
    int32_t v3, v4, v5, v7, v8, v16, v18, v20, v30, v32, v33, v34, v35, v37, v41, v52, v60, v68;
    struct class_141b5e8a8 *v10;
    struct class_141b5e8a8 *v11;
    uint32_t v19, v51, v59, v67;
    struct s_14061b230_34 *v22;
    struct s_14061b230_35 *v23;
    struct s_14061b230_36 *v24;
    struct s_14061b230_37 *v25;
    struct s_14061b230_38 *v26, *v27;
    struct s_14061b230_39 *v39;
    struct s_14061b230_41 *v40;
    struct s_14061b230_32 *v42;
    uint128_t v49, v57, v65;
    struct s_14061b230_43 *v50;
    struct s_14061b230_44 *v58;
    struct s_14061b230_45 *v66;
    struct s_14061b230_46 *v72;
    uint64_t local_108;
    uint8_t local_100[8];
    uint8_t local_f8[16];
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint64_t local_d8;
    uint8_t local_d0[40];
    uint64_t local_a8;
    uint32_t local_a0;
    uint32_t local_9c;
    uint64_t local_98;
    uint32_t local_90;
    uint8_t local_8c[8];
    uint64_t local_80;
    uint64_t local_78;
    uint8_t local_70[8];
    uint32_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    local_108 = 0;
    *(uint64_u *)local_100 = 0;
    v1 = *(ptr_u *)&g_1423de370;
    if (v1 == NULL) {
        *(uint64_u *)&g_1423de370 = sub_140339260(u"Core");
        sub_14033a3c0();
        v1 = *(ptr_u *)&g_1423de370;
    }
    shadow_1 = sub_1403bd850(v1, 0, u"Engine.AudioDevice.ESoundClassName", 0);
    a1->f0x168_32 = 0;
    if (a1->f0x16c_32 != 0) {
        a1->f0x16c_32 = 0;
        v2 = a1->f0x160_64;
        if (v2 != 0) {
            a1->f0x160_64 = sub_140324c10(v2, 0, 8) /* likely */;
        }
    }
    a1->f0x190_64 = 0;
    a1->f0x188_32 = 0;
    if (a1->f0x18c_32 != 0) {
        a1->f0x18c_32 = 0;
        sub_1402dae00((void *)a1 + 368, 0);
    }
    v3 = a1->f0x1a8_32;
    if (v3 != 0) {
        if (v3 >= 1) {
            v4 = v3;
            v5 = 0;
            do {
                v6 = a1->f0x1a0_64;
                *(uint32_u *)(((v6 == 0 ? (uint64_t)a1 + 408 : 0) | v6) + ((((int64_t)v4 - 1) & v5) << 2)) = 0xffffffff;
                v7 = v5 + 1;
                v8 = a1->f0x1a8_32;
                v4 = v8;
                v5 = v7;
            } while (v5 < v4);
        }
    }
    v9 = *(uint64_u *)&g_1424fb2b8;
    if (v9 == 0) {
        v10 = (struct class_141b5e8a8 *)sub_14038f5c0(952) /* likely */;
        *(ptr_u *)shadow_0 = v10;
        if (v10 == NULL) {
            v11 = NULL;
        } else {
            v11 = (struct class_141b5e8a8 *)class_141b5e8a8__ctor(v10, 0, 232, 0, 0, u"SoundClass", u"Engine", u"Engine", 0x408408400004000, class_141c419d8__ctor, AK__TempAlloc__DumpTempAllocsToFile, AK__TempAlloc__DumpTempAllocsToFile);
        }
        *(ptr_u *)&g_1424fb2b8 = v11;
        v12 = *(ptr_u *)&g_142471e78;
        if (v12 == NULL) {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v12 = *(ptr_u *)&g_142471e78;
            v11 = *(ptr_u *)&g_1424fb2b8;
        }
        if (v12 != NULL) {
            v13 = v12;
        } else {
            *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
            sub_1403ae6f0();
            v13 = *(ptr_u *)&g_142471e78;
        }
        sub_14033a060(v13, v11, v12);
        v9 = *(uint64_u *)&g_1424fb2b8;
    }
    *(uint64_u *)local_f8 = v9;
    *(uint32_u *)&local_f8[8] = 0xffffffff;
    local_e8 = *(uint32_u *)&g_1423c1718 == 0 ? (uint64_t)0x40200000000 : 0x200000000;
    sub_140300bd0(local_f8);
    v14 = local_e8 | 0x200;
    v15 = *(uint64_u *)local_f8;
    v16 = *(uint32_u *)&local_f8[8];
    v17 = *(ptr_u *)&g_1424f1f60;
    if (v16 >= 0) {
        if (v16 >= *(int32_u *)&g_1424f1f68) {
            v18 = v16;
        } else if (((uint8_t)(*(uint32_u *)(*(uint64_u *)(v17 + ((int64_t)v16 << 3)) + 16) >> 9) & 1) == 0) {
            v18 = v16;
        } else {
            v19 = v16;
            for (;;) {
                v20 = v19 + 1;
                if (v20 >= *(int32_u *)&g_1424f1f68) {
                    v18 = v20;
                    break;
                }
                v21 = (int64_t)v20 << 3;
                v22 = *(ptr_u *)(v17 + v21);
                if (v22 == NULL || (v22->f0x10_64 & v14) != 0) {
                    v19 = v20;
                    continue;
                }
                if (*(uint64_u *)&g_142471e78 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v17 = *(ptr_u *)&g_1424f1f60;
                }
                if (v15 == *(uint64_u *)&g_142471e78) {
                    v18 = v20;
                    break;
                }
                v23 = *(ptr_u *)(v17 + v21);
                if (v15 == 0) {
                    v18 = v20;
                    break;
                }
                v24 = (struct s_14061b230_36 *)v23->f0x50_64;
                if (v24 == NULL) {
                    v19 = v20;
                    continue;
                }
                for (;;) {
                    if ((uint64_t)v24 == v15) {
                        v18 = v20;
                        goto break_b34;
                    }
                    v24 = (struct s_14061b230_36 *)v24->f0x80_64;
                    if (v24 == NULL) {
                        v19 = v20;
                        break;
                    }
                }
            }
        }
        for (;;) {
        break_b34:
            if (v18 < 0 || v18 >= *(int32_u *)&g_1424f1f68) break;
            v25 = *(ptr_u *)(v17 + ((int64_t)v18 << 3));
            if (v25 != NULL) {
                if ((uint32_t)VCALL(v25, 14)(v25, v17) /* likely */ == 0) {
                    if (v25->f0x38_32 == -1) {
                        v26 = (struct s_14061b230_38 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
                        v27 = (void *)v25 + 72;
                    } else {
                        v26 = (void *)v25 + 72;
                        v27 = v26;
                    }
                    *(uint64_u *)local_e0 = v26->f0x0_64;
                    local_d8 = (uint64_t)v25;
                    sub_14060d6c0((void *)a1 + 352, shadow_0, local_e0, 0);
                    if (v25->f0x38_32 == -1) {
                        v27 = (struct s_14061b230_38 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
                    }
                    v28 = v27->f0x0_64;
                    v29 = (void *)local_108;
                    v30 = *(uint32_u *)local_100;
                    if (v30 >= 1) {
                        v31 = v29;
                        v32 = 0;
                        do {
                            if (*(uint64_u *)v31 == v28) goto L_b52;
                            v33 = v32 + 1;
                            v31 = v31 + 8;
                            v32 = v33;
                        } while (v32 < v30);
                    }
                    v34 = v30 + 1;
                    *(uint32_u *)local_100 = v34;
                    v35 = *(uint32_u *)&local_100[4];
                    if (v34 > v35) {
                        v36 = sub_1402d7bd0((uint32_t)v34, (uint32_t)v35, 8);
                        *(uint32_u *)&local_100[4] = v36;
                        v29 = (void *)local_108;
                        if (v29 != NULL || (int32_t)v36 >= 1) {
                            v29 = (void *)sub_140324c10(v29, (uint32_t)(v36 << 3), 8) /* likely */;
                            local_108 = (uint64_t)v29;
                        }
                    }
                    *(uint64_u *)(v29 + ((int64_t)v30 << 3)) = v28;
                }
            L_b52:
                v17 = *(ptr_u *)&g_1424f1f60;
            }
            for (;;) {
                v37 = v18 + 1;
                if (v37 >= *(int32_u *)&g_1424f1f68) {
                    v18 = v37;
                    break;
                }
                v38 = (int64_t)v37 << 3;
                v39 = *(ptr_u *)(v17 + v38);
                if (v39 == NULL || (v39->f0x10_64 & v14) != 0) {
                    v18 = v37;
                    continue;
                }
                if (*(uint64_u *)&g_142471e78 == 0) {
                    *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                    sub_1403ae6f0();
                    v17 = *(ptr_u *)&g_1424f1f60;
                }
                if (v15 == *(uint64_u *)&g_142471e78 || v15 == 0) {
                    v18 = v37;
                    break;
                }
                v40 = *(ptr_u *)(*(uint64_u *)(v17 + v38) + 80);
                if (v40 == NULL) {
                    v18 = v37;
                    continue;
                }
                for (;;) {
                    if ((uint64_t)v40 == v15) {
                        v18 = v37;
                        goto break_b34;
                    }
                    v40 = (struct s_14061b230_41 *)v40->f0x80_64;
                    if (v40 == NULL) {
                        v18 = v37;
                        break;
                    }
                }
            }
        }
    }
    sub_1403469b0(shadow_1, &local_108);
    local_a8 = (uint64_t)&a1->f0x160_64;
    local_a0 = 0;
    local_9c = 1;
    local_98 = (uint64_t)a1 + 368;
    local_90 = 0xffffffff;
    *(uint64_u *)local_8c = 0;
    if (a1->f0x188_32 == 0) {
        v41 = 0;
        v42 = (void *)a1 + 352;
    } else {
        sub_1402d86e0(&local_a0);
        v41 = *(uint32_u *)local_8c;
        v42 = (struct s_14061b230_32 *)local_a8;
    }
    local_80 = (uint64_t)&a1->f0x160_64;
    local_78 = (uint64_t)&a1->f0x160_64;
    *(uint64_u *)local_70 = 0;
    for (;;) {
        if (v41 < 0) break;
        if (v41 >= *(int32_u *)(local_98 + 24)) break;
        v43 = (int64_t)v41 * 24;
        v44 = (void *)a1 + 512;
        v45 = v42->f0x0_64 + v43;
        *(uint64_u *)local_d0 = *(uint64_u *)v45;
        v46 = *(ptr_u *)(v45 + 8);
        v47 = v46 + 96;
        *(uint128_u *)&local_d0[8] = *(uint128_u *)v47;
        v48 = v46 + 112;
        v49 = *(uint128_u *)v48;
        *(uint128_u *)local_f8 = v49;
        *(uint128_u *)&local_d0[24] = v49;
        sub_14060db10(v44, local_e0);
        v50 = (struct s_14061b230_43 *)local_d8;
        if (v50 != NULL) {
            *(uint128_u *)v50 = *(uint128_u *)local_d0;
            *(uint128_u *)((void *)v50 + 16) = *(uint128_u *)&local_d0[16];
            v50->f0x20_64 = *(uint64_u *)&local_f8[8];
            v50->f0x28_32 = 0xffffffff;
        }
        *(uint32_u *)shadow_0 = *(uint32_u *)local_e0;
        v51 = v50->f0x0_32;
        if ((uint8_t)sub_140629a70(v44, v51, v50, shadow_0, 0) == 0) {
            if ((uint32_t)sub_14060f270(v44, a1->f0x208_32 - a1->f0x234_32, 0) == 0) {
                v52 = (a1->f0x248_32 - 1) & v51;
                v50->f0x2c_32 = v52;
                v53 = (uint64_t)a1 + 568;
                v54 = a1->f0x240_64;
                v50->f0x28_32 = *(uint32_u *)(((v54 == 0 ? v53 : 0) | v54) + ((((int64_t)(int32_t)a1->f0x248_32 - 1) & v52) << 2));
                v55 = a1->f0x240_64;
                *(uint32_u *)(((v55 == 0 ? v53 : 0) | v55) + ((((int64_t)(int32_t)a1->f0x248_32 - 1) & v52) << 2)) = *(uint32_u *)shadow_0;
            }
        }
        v56 = (void *)a1 + 432;
        *(uint64_u *)local_d0 = *(uint64_u *)(v43 + v42->f0x0_64);
        *(uint128_u *)&local_d0[8] = *(uint128_u *)v47;
        v57 = *(uint128_u *)v48;
        *(uint128_u *)local_f8 = v57;
        *(uint128_u *)&local_d0[24] = v57;
        sub_14060db10(v56, &local_68);
        v58 = (struct s_14061b230_44 *)local_60;
        if (v58 != NULL) {
            *(uint128_u *)v58 = *(uint128_u *)local_d0;
            *(uint128_u *)((void *)v58 + 16) = *(uint128_u *)&local_d0[16];
            v58->f0x20_64 = *(uint64_u *)&local_f8[8];
            v58->f0x28_32 = 0xffffffff;
        }
        *(uint32_u *)shadow_0 = local_68;
        v59 = v58->f0x0_32;
        if ((uint8_t)sub_140629a70(v56, v59, v58, shadow_0, 0) == 0) {
            if ((uint32_t)sub_14060f270(v56, a1->f0x1b8_32 - a1->f0x1e4_32, 0) == 0) {
                v60 = (a1->f0x1f8_32 - 1) & v59;
                v58->f0x2c_32 = v60;
                v61 = (uint64_t)a1 + 488;
                v62 = a1->f0x1f0_64;
                v58->f0x28_32 = *(uint32_u *)(((v62 == 0 ? v61 : 0) | v62) + ((((int64_t)(int32_t)a1->f0x1f8_32 - 1) & v60) << 2));
                v63 = a1->f0x1f0_64;
                *(uint32_u *)(((v63 == 0 ? v61 : 0) | v63) + ((((int64_t)(int32_t)a1->f0x1f8_32 - 1) & v60) << 2)) = *(uint32_u *)shadow_0;
            }
        }
        v64 = (void *)a1 + 592;
        *(uint64_u *)local_d0 = *(uint64_u *)(v43 + v42->f0x0_64);
        *(uint128_u *)&local_d0[8] = *(uint128_u *)v47;
        v65 = *(uint128_u *)v48;
        *(uint128_u *)local_f8 = v65;
        *(uint128_u *)&local_d0[24] = v65;
        sub_14060db10(v64, &local_58);
        v66 = (struct s_14061b230_45 *)local_50;
        if (v66 != NULL) {
            *(uint128_u *)v66 = *(uint128_u *)local_d0;
            *(uint128_u *)((void *)v66 + 16) = *(uint128_u *)&local_d0[16];
            v66->f0x20_64 = *(uint64_u *)&local_f8[8];
            v66->f0x28_32 = 0xffffffff;
        }
        *(uint32_u *)shadow_0 = local_58;
        v67 = v66->f0x0_32;
        if ((uint8_t)sub_140629a70(v64, v67, v66, shadow_0, 0) != 0) goto continue_b85;
        if ((uint32_t)sub_14060f270(v64, a1->f0x258_32 - a1->f0x284_32, 0) == 0) {
            v68 = (a1->f0x298_32 - 1) & v67;
            v66->f0x2c_32 = v68;
            v69 = (uint64_t)a1 + 648;
            v70 = a1->f0x290_64;
            v66->f0x28_32 = *(uint32_u *)(((v70 == 0 ? v69 : 0) | v70) + ((((int64_t)(int32_t)a1->f0x298_32 - 1) & v68) << 2));
            v71 = a1->f0x290_64;
            *(uint32_u *)(((v71 == 0 ? v69 : 0) | v71) + ((((int64_t)(int32_t)a1->f0x298_32 - 1) & v68) << 2)) = *(uint32_u *)shadow_0;
        }
    continue_b85:
        local_90 = local_90 & ~local_9c;
        sub_1402d86e0(&local_a0);
        v41 = *(uint32_u *)local_8c;
        v42 = (struct s_14061b230_32 *)local_a8;
    }
    if (*(uint32_u *)local_70 != 0 && *(uint32_u *)&local_70[4] != 0) {
        v72 = (struct s_14061b230_46 *)local_78;
        sub_1402e9ed0(v72, v72->f0x8_32 - v72->f0x34_32, 1);
    }
    sub_1406225e0(a1);
    sub_14061bad0(a1);
    *(uint64_u *)local_100 = 0;
    v73 = local_108;
    if (v73 != 0) {
        sub_140324820(v73) /* likely */;
    }
    return;
}
