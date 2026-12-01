/* sub_1404f3b40 @ 0x1404f3b40
 * 2058 bytes, 90 blocks, 526 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404f3c9c sub_1402d7bd0
 *   0x1404f3cbc sub_140324c10
 *   0x1404f3d07 sub_1402d7bd0
 *   0x1404f3d1c sub_1402dae00
 *   0x1404f3e80 sub_1402e98d0
 *   0x1404f3f75 sub_1404f29c0
 *   0x1404f3fd9 sub_14094ce20
 *   0x1404f4022 sub_140300220
 *   0x1404f4052 sub_1403029c0
 *   0x1404f4068 sub_140300220
 *   0x1404f40c8 sub_1404f29c0
 *   0x1404f40d6 sub_140300650
 *   0x1404f4133 sub_1404f29c0
 *   0x1404f4141 sub_140300650
 *   0x1404f419d sub_1404f29c0
 *   0x1404f41b8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404f41d0 sub_1405086c0
 *   0x1404f41f0 sub_1405086c0
 *   0x1404f420d sub_1405086c0
 *   0x1404f4212 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404f4229 sub_140324820
 *   0x1404f4239 sub_140324820
 *   0x1404f426a sub_1404f2870
 *   0x1404f4292 sub_140324820
 *   0x1404f42ba sub_140324c10
 *   0x1404f42df sub_1402dae00
 *   0x1404f42ee sub_140324820
 *   0x1404f4308 sub_140324820
 *   0x1404f4315 __security_check_cookie
 * structure: 48 ifs, 0 switches, 4 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 1 loads from read-only memory folded
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141bd7170 g_141bd7170 stored
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: i64@rax sub_1404f3b40(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404f3b40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[620];
    uint64_t f0x280_64; /* struct s_1404f2870_0 * */
    uint8_t _pad_0x288[168];
    uint64_t f0x330_64; /* pointer */
    uint32_t f0x338_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f3b40_0) == 828, "");

struct s_1404f3b40_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f3b40_32) == 16, "");

struct s_1404f3b40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint8_t f0x318_8;
    uint8_t _pad_0x319[3];
    union { uint32_t f0x31c_32; float f0x31c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f3b40_33) == 800, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_1404f3b40_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint32_t f0x28_32;
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint32_t f0x30_32;
            uint8_t _pad_0x34[4];
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint8_t f0x48_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_1404f3b40_33 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f3b40_34) == 73, "");

struct s_1404f3b40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_652 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f3b40_35) == 16, "");

struct class_141bd7170; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x28_32, f0x2c_32, f0x30_32, f0x38_64, f0x40_64, f0x48_8 */

struct s_1404f3b40_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64; /* struct s_1405086c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f3b40_36) == 728, "");

struct s_1405086c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404f3b40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1405086c0_0 * */
    uint64_t f0x2e0_64; /* struct s_1405086c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f3b40_37) == 744, "");

struct s_1404f2870_0; /* likely: accessed elsewhere (types.h) */

// 0x1404f3b40 sub_1404f3b40 (2058 bytes)
// likely: the result (heuristic)
uint64_t sub_1404f3b40(struct s_1404f3b40_0 *a1)
{
    uint64_t v1, v4, v5, v7, v9, v12, v17, v23, v24, v25, v27, v28, v29, v33, v35, v36, v38, v40, v43,
        v44, v46, v47, v49, v50, v64, v68, v70, v71, v72, v73;
    uint32_t v2, v3, v10, v13, v14, v22, v31, v34, v41, v45, v56, v66;
    void *v6, *v52;
    int32_t v8, v11, v15, v16, v18, v19, v20, v21, v26, v32, v37, v39, v42, v48, v69;
    struct s_1404f3b40_32 *v30;
    struct s_1404f3b40_33 *v51;
    float v53, v55, v57, v60;
    uint8_t v54;
    uint128_t v58;
    struct s_14094ce20_0 *v59;
    struct s_1404f3b40_37 *v61;
    struct s_1405086c0_0 *v62;
    struct s_1405086c0_0 *v63;
    struct s_1404f3b40_34 *v65;
    struct class_141bd7170 *v67;
    uint8_t local_1b8[32];
    uint32_t local_198;
    uint8_t local_190[8];
    uint64_t local_188;
    uint8_t local_180[16];
    uint32_t local_170;
    uint32_t local_16c;
    uint32_t local_168;
    uint8_t local_160[16];
    uint8_t local_150;
    uint64_t local_148;
    uint64_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint64_t local_128;
    uint128_t local_120;
    uint32_t local_110;
    uint32_t local_10c;
    uint32_t local_108;
    uint64_t local_100;
    uint64_t local_f8;
    uint8_t local_f0;
    uint8_t local_e8[8];
    uint64_t local_e0;
    uint32_t local_d8;
    uint8_t local_d0[24];
    uint64_t local_b8;
    uint8_t local_b0[8];
    uint8_t local_a8[16];
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint64_t local_78;
    uint32_t local_70;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_1b8;
    local_148 = (uint64_t)a1;
    if (*(uint32_u *)&g_1423b8e1c != 0) {
        return v1;
    }
    v2 = a1->f0x10_32;
    if ((v2 >> 9) & 1) {
        return v2;
    }
    local_188 = (uint64_t)&local_b8;
    local_b8 = 0;
    *(uint64_u *)local_b0 = 0;
    local_98 = 0;
    *(uint64_u *)local_90 = 0;
    *(uint64_u *)local_88 = 0;
    local_78 = 0;
    local_70 = 0;
    local_188 = (uint64_t)a1;
    v3 = 0;
    for (;;) {
        local_198 = 0;
        if ((int32_t)a1->f0x338_32 >= 1) {
            v4 = 0;
            do {
                v5 = v4 + a1->f0x330_64;
                v6 = (void *)(v5 + 20);
                v7 = *(uint64_u *)v6;
                v8 = local_70;
                if (v8 != 0) {
                    v9 = local_78;
                    v10 = *(uint32_u *)(((v9 != 0 ? 0 : (uint64_t)local_80) | v9) + ((((int64_t)v8 - 1) & (int32_t)v7) << 2));
                    v11 = v10;
                    while (v11 != -1) {
                        v12 = ((int64_t)v11 << 4) + local_b8;
                        if (*(uint64_u *)v12 == v7) {
                            if (v12 != 0) goto continue_b74;
                            break;
                        }
                        v13 = *(uint32_u *)(v12 + 8);
                        v11 = v13;
                    }
                }
                if (*(int32_u *)&local_88[4] < 1) {
                    v14 = *(uint32_u *)local_b0;
                    v15 = v14 + 1;
                    *(uint32_u *)local_b0 = v15;
                    if (v15 > (int32_t)v3) {
                        v16 = (uint32_t)sub_1402d7bd0((uint32_t)v15, v3, 16);
                        *(uint32_u *)&local_b0[4] = v16;
                        v17 = local_b8;
                        if (v17 != 0 || v16 >= 1) {
                            local_b8 = sub_140324c10(v17, (uint32_t)(v16 << 4), 8) /* likely */;
                        }
                    }
                    v18 = *(uint32_u *)local_90;
                    v19 = v18 + 1;
                    *(uint32_u *)local_90 = v19;
                    v20 = *(uint32_u *)&local_90[4];
                    if (v19 > v20) {
                        v21 = (v20 + 31) / 32;
                        v22 = (v18 + 32) / 32;
                        if (v22 > 4) {
                            v23 = sub_1402d7bd0(v22, (uint32_t)v21, 4);
                            v24 = *(uint32_u *)local_90;
                        } else {
                            v23 = 4;
                            v24 = (uint32_t)v19;
                        }
                        *(uint32_u *)&local_90[4] = (uint32_t)v23 << 5;
                        sub_1402dae00(local_a8, (uint32_t)(v24 - 1));
                    }
                    v25 = local_98;
                    if (v18 > -1) {
                        v26 = v18;
                    } else {
                        v26 = v18 + 31;
                    }
                    v27 = ((v25 != 0 ? 0 : (uint64_t)local_a8) | v25) + ((int64_t)(v26 >> 5) << 2);
                    *(uint32_u *)v27 = *(uint32_u *)v27 | shl32(1, (uint8_t)((uint32_t)v18 & 0x1f));
                    v28 = v14;
                } else {
                    v28 = *(int32_u *)local_88;
                    *(uint32_u *)local_88 = *(uint32_u *)(local_b8 + (v28 << 4));
                    *(uint32_u *)&local_88[4] = *(uint32_u *)&local_88[4] - 1;
                }
                v29 = (int64_t)(int32_t)v28 << 4;
                v30 = (struct s_1404f3b40_32 *)(local_b8 + v29);
                v31 = v28;
                if ((int32_t)v28 > -1) {
                    v32 = v31;
                } else {
                    v32 = v28 + 31;
                }
                v33 = local_98;
                v34 = (uint32_t)1 << ((uint8_t)v28 & 0x1f);
                v35 = (int64_t)(v32 >> 5) << 2;
                v36 = ((v33 != 0 ? 0 : (uint64_t)local_a8) | v33) + v35;
                *(uint32_u *)v36 = *(uint32_u *)v36 | v34;
                if (v30 != NULL) {
                    v30->f0x0_64 = *(uint64_u *)v6;
                    v30->f0x8_32 = 0xffffffff;
                }
                v37 = v30->f0x0_32;
                if (*(uint32_u *)local_b0 - *(uint32_u *)&local_88[4] != 1) {
                    v38 = v30->f0x0_64;
                    v39 = local_70;
                    if (v39 != 0) {
                        v40 = local_78;
                        v41 = *(uint32_u *)(((v40 != 0 ? 0 : (uint64_t)local_80) | v40) + ((((int64_t)v39 - 1) & v37) << 2));
                        if (v41 != -1) {
                            v42 = v41;
                            for (;;) {
                                v43 = (int64_t)v42 << 4;
                                v44 = local_b8 + v43;
                                if (*(uint64_u *)v44 == v38) break;
                                v45 = *(uint32_u *)(v44 + 8);
                                if (v45 == -1) goto L_b40;
                                v42 = v45;
                            }
                            if (v42 != -1) {
                                *(uint64_u *)(local_b8 + v43) = v38;
                                *(uint32_u *)(local_b8 + v29) = *(int32_u *)&local_88[4] > 0 ? *(uint32_u *)local_88 : 0xffffffff;
                                *(uint32_u *)local_88 = v28;
                                *(uint32_u *)&local_88[4] = *(uint32_u *)&local_88[4] + 1;
                                v46 = local_98;
                                v47 = ((v46 != 0 ? 0 : (uint64_t)local_a8) | v46) + v35;
                                *(uint32_u *)v47 = *(uint32_u *)v47 & ~v34;
                                v31 = v42;
                            }
                            if (v42 != -1) goto L_b43;
                        }
                    }
                }
            L_b40:
                if ((uint32_t)sub_1402e98d0(&local_b8, *(uint32_u *)local_b0 - *(uint32_u *)&local_88[4], 0) == 0) {
                    v48 = (local_70 - 1) & v37;
                    v30->f0xc_32 = v48;
                    v49 = local_78;
                    v30->f0x8_32 = *(uint32_u *)(((v49 != 0 ? 0 : (uint64_t)local_80) | v49) + ((((int64_t)(int32_t)local_70 - 1) & v48) << 2));
                    v50 = local_78;
                    *(uint32_u *)(((v50 != 0 ? 0 : (uint64_t)local_80) | v50) + ((((int64_t)(int32_t)local_70 - 1) & v48) << 2)) = v31;
                }
            L_b43:
                *(uint32_u *)local_180 = 0;
                *(uint32_u *)&local_180[4] = 0xbf800000;
                *(uint64_u *)&local_180[8] = 0;
                local_170 = 0;
                local_16c = 0xbf800000;
                local_168 = 0;
                *(uint128_u *)local_160 = 0;
                v51 = (struct s_1404f3b40_33 *)local_148;
                v52 = (void *)(v5 + 28);
                if ((*(uint8_t *)v52 & 2) == 0 && (v51->f0x318_8 & 1) == 0) {
                    v53 = *(float_u *)(v5 + 16);
                    if (!(v53 >= 0.0f)) {
                        if (f32_unordered(v53, -1.0f) || f32_lessgreater(v53, -1.0f)) goto L_b71;
                        if (!(v51->f0x31c_f32 > 0.0f)) goto L_b71;
                    }
                }
                local_168 = *(uint32_u *)(v5 + 48);
                sub_1404f29c0(local_160, v5 + 56);
                v54 = *(uint8_t *)(v5 + 72);
                local_150 = v54;
                *(uint32_u *)local_180 = *(uint32_u *)v52 & 1;
                *(uint32_u *)&local_180[4] = *(uint32_u *)(v5 + 32);
                *(uint32_u *)&local_180[8] = *(uint32_u *)(v5 + 36) & 1;
                v55 = *(float_u *)(v5 + 40);
                *(float_u *)&local_180[12] = v55;
                v56 = *(uint32_u *)(v5 + 44) & 1;
                local_170 = v56;
                v57 = *(float_u *)(v5 + 16);
                if (v57 > 0.0f) {
                    v58 = (uint128_t)as_u32(v57);
                } else {
                    v59 = *(ptr_u *)&g_1424ffc98;
                    if (v59 == NULL) {
                        v58 = 0;
                    } else {
                        v58 = sub_14094ce20(v59);
                    }
                }
                if (v56 != 0) {
                    v55 = v51->f0x31c_f32 - v55;
                }
                v60 = v55 + as_f32((uint32_t)v58);
                local_16c = as_u32(v60);
                if (*(uint32_u *)&g_1424f68a0 == 0) {
                    local_138 = (uint64_t)&g_141bd7170;
                    local_130 = (uint64_t)v51;
                    local_128 = *(uint64_u *)v6;
                    local_120 = *(uint128_u *)local_180;
                    local_110 = v56;
                    local_10c = as_u32(v60);
                    local_108 = local_168;
                    local_140 = (uint64_t)&local_100;
                    local_100 = 0;
                    local_f8 = 0;
                    sub_1404f29c0(&local_100, local_160);
                    local_f0 = v54;
                    *(uint32_u *)local_190 = 0;
                    AK__TempAlloc__DumpTempAllocsToFile();
                    sub_1405086c0(*(uint64_u *)(local_130 + 720), local_128, &local_120);
                    v61 = (struct s_1404f3b40_37 *)local_130;
                    v62 = (struct s_1405086c0_0 *)v61->f0x2d8_64;
                    if (v62 != NULL) {
                        sub_1405086c0(v62, local_128, &local_120);
                        v61 = (struct s_1404f3b40_37 *)local_130;
                    }
                    v63 = (struct s_1405086c0_0 *)v61->f0x2e0_64;
                    if (v63 != NULL) {
                        sub_1405086c0(v63, local_128, &local_120);
                    }
                    AK__TempAlloc__DumpTempAllocsToFile();
                    local_f8 = 0;
                    v64 = local_100;
                    if (v64 != 0) {
                        sub_140324820(v64) /* likely */;
                    }
                } else {
                    sub_140300220(local_e8, &g_1424f6f60, 80);
                    v65 = (struct s_1404f3b40_34 *)local_e0;
                    v66 = local_d8 - (uint32_t)(uint64_t)v65;
                    if (v66 > 79) {
                        local_140 = (uint64_t)v65;
                        if (v65 == NULL) {
                            sub_140300650(local_e8);
                        } else {
                            v65->f0x0_64 = (uint64_t)&g_141bd7170;
                            v65->f0x8_64 = (uint64_t)v51;
                            v65->f0x10_64 = *(uint64_u *)v6;
                            *(uint128_u *)((void *)v65 + 24) = *(uint128_u *)local_180;
                            v65->f0x28_32 = v56;
                            v65->f0x2c_f32 = v60;
                            v65->f0x30_32 = local_168;
                            *(ptr_u *)local_190 = (void *)v65 + 56;
                            v65->f0x38_64 = 0;
                            v65->f0x40_64 = 0;
                            sub_1404f29c0((void *)v65 + 56, local_160);
                            v65->f0x48_8 = v54;
                            sub_140300650(local_e8);
                        }
                    } else {
                        if (v65 != NULL) {
                            v65->f0x0_64 = (uint64_t)&g_141b8b8f0;
                            v65->f0x8_32 = v66;
                        }
                        sub_1403029c0(local_e8);
                        v67 = *(ptr_u *)(sub_140300220(local_d0, &g_1424f6f60, 80) + 8);
                        *(ptr_u *)local_190 = v67;
                        if (v67 != NULL) {
                            v67->vt = (void *)&g_141bd7170;
                            v67->f0x8_64 = (uint64_t)v51;
                            v67->f0x10_64 = *(uint64_u *)v6;
                            *(uint128_u *)((void *)v67 + 24) = *(uint128_u *)local_180;
                            v67->f0x28_32 = v56;
                            v67->f0x2c_f32 = v60;
                            v67->f0x30_32 = local_168;
                            local_140 = (uint64_t)&v67->f0x38_64;
                            v67->f0x38_64 = 0;
                            v67->f0x40_64 = 0;
                            sub_1404f29c0((void *)v67 + 56, local_160);
                            v67->f0x48_8 = v54;
                        }
                        sub_140300650(local_d0);
                        sub_140300650(local_e8);
                    }
                }
            L_b71:
                v68 = *(uint64_u *)local_160;
                if (v68 == 0) {
                    a1 = (struct s_1404f3b40_0 *)local_188;
                    v3 = *(uint32_u *)&local_b0[4];
                } else {
                    sub_140324820(v68) /* likely */;
                    a1 = (struct s_1404f3b40_0 *)local_188;
                    v3 = *(uint32_u *)&local_b0[4];
                }
            continue_b74:
                v69 = local_198 + 1;
                local_198 = v69;
                v4 = v4 + 80;
            } while (v69 < (int32_t)a1->f0x338_32);
        }
        a1 = (struct s_1404f3b40_0 *)sub_1404f2870(a1->f0x280_64);
        local_188 = (uint64_t)a1;
        if (a1 != NULL) goto continue_1404f427c;
        local_70 = 0;
        v70 = local_78;
        if (v70 != 0) {
            a1 = (struct s_1404f3b40_0 *)sub_140324820(v70) /* likely */;
            local_78 = 0;
        }
        *(uint32_u *)local_b0 = 0;
        if (*(uint32_u *)&local_b0[4] != 0) {
            *(uint32_u *)&local_b0[4] = 0;
            v71 = local_b8;
            if (v71 != 0) {
                a1 = (struct s_1404f3b40_0 *)sub_140324c10(v71, 0, 8) /* likely */;
                local_b8 = (uint64_t)a1;
            }
        }
        *(uint64_u *)local_88 = 0;
        *(uint32_u *)local_90 = 0;
        if (*(uint32_u *)&local_90[4] != 0) {
            *(uint32_u *)&local_90[4] = 0;
            a1 = (struct s_1404f3b40_0 *)sub_1402dae00(local_a8, 0);
        }
        v72 = local_98;
        if (v72 != 0) {
            a1 = (struct s_1404f3b40_0 *)sub_140324820(v72) /* likely */;
            local_98 = 0;
        }
        *(uint64_u *)local_b0 = 0;
        v73 = local_b8;
        if (v73 == 0) {
            v1 = (uint64_t)a1;
            break;
        }
        v1 = sub_140324820(v73) /* likely */;
        break;
    continue_1404f427c:
        v3 = *(uint32_u *)&local_b0[4];
    }
    return v1;
}
