/* sub_140452d00 @ 0x140452d00
 * 1505 bytes, 52 blocks, 336 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c0a70
 * calls:
 *   0x140452d58 (indirect)
 *   0x140452d75 (indirect)
 *   0x140452d7f (indirect)
 *   0x140452d85 sub_14054abe0
 *   0x140452db6 sub_14054abe0
 *   0x140452dc0 sub_14038f5c0
 *   0x140452de1 memset (import)
 *   0x140452de9 class_141b8b9a0::class_141b8b9a0
 *   0x140452e00 sub_140434250
 *   0x140452eca (indirect)
 *   0x140452eec sub_140300220
 *   0x140452f12 sub_1403029c0
 *   0x140452f29 sub_140300220
 *   0x140452f60 sub_140300650
 *   0x140452f95 sub_140300650
 *   0x140452fd8 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140452fe2 sub_140434250
 *   0x1404530cf sub_140556be0
 *   0x1404530d4 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404530e1 (indirect)
 *   0x1404530e7 sub_14054abe0
 *   0x140453108 sub_14054abe0
 *   0x14045311c (indirect)
 *   0x140453144 sub_14054abe0
 *   0x1404531a3 sub_140300220
 *   0x1404531c9 sub_1403029c0
 *   0x1404531e0 sub_140300220
 *   0x140453201 sub_140300650
 *   0x140453220 sub_140300650
 *   0x14045324c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14045326f sub_140324c10
 *   0x1404532a2 sub_140324c10
 *   0x1404532ae void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404532bb __security_check_cookie
 * structure: 26 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141b8bcf8 g_141b8bcf8 stored
 *   0x141b8bd78 g_141b8bd78 stored
 *   0x141b90ac0 g_141b90ac0 stored
 *   0x141b90b40 g_141b90b40 stored
 *   0x141b91300 g_141b91300 stored
 *   0x141b91340 g_141b91340 addr|stored
 *   0x1422b4bf0 g_1422b4bf0 read 16
 *   0x1422b4c00 g_1422b4c00 read 16
 *   0x1422b4c10 g_1422b4c10 read 16
 *   0x1422b4c20 g_1422b4c20 read 16
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423c1728 g_1423c1728 read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140452d00(i64 a0@rcx)  [parameters at least these (an indirect call or a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140452d00_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[48];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
    uint32_t f0x9c_32;
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[4];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[28];
    uint64_t f0xd0_64; /* pointer */
    uint64_t f0xd8_64; /* pointer */
    uint32_t f0xe0_32;
    uint8_t _pad_0xe4[116];
    uint8_t f0x158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140452d00_0) == 345, "");

struct class_141b90ac0; /* likely: a class, its layout is in types.h; fields used here: f0x320_64, f0x370_64, f0x378_64, f0x380_64, f0x388_64, f0x390_64, f0x398_64, f0x3a0_64, f0x3a8_32, f0x3ac_32 */

struct s_140452d00_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140452d00_32) == 24, "");

struct s_140452d00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_315 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140452d00_33) == 16, "");

struct class_141b91300; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_140452d00_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_140452d00_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140452d00_34) == 16, "");

struct s_140452d00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_316 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140452d00_35) == 16, "");

struct class_141b91340; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140452d00 sub_140452d00 (1505 bytes)
// likely: that there is no result (heuristic)
void sub_140452d00(struct s_140452d00_0 *a1)
{
    void *v1, *v2, *v3, *v5, *v6, *v7, *v13, *v14, *v15, *v16, *v19;
    struct class_141b90ac0 *v4;
    struct s_140452d00_32 *v8;
    uint32_t v9, v24;
    uint64_t v10, v12, v17, v21, v22;
    struct class_141b91300 *v11;
    int32_t v18, v20;
    struct s_140452d00_34 *v23;
    struct class_141b91340 *v25;
    uint64_t local_128;
    uint8_t local_120[8];
    uint8_t local_118[8];
    uint8_t local_110[8];
    uint8_t local_108[32];
    uint128_t local_e8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint64_t local_48;

    if (a1->f0xa8_32 != 0) {
        v1 = (void *)a1->f0x58_64;
        if (v1 == NULL) {
            if ((a1->f0x158_8 & 1) == 0) {
                v2 = (void *)a1 + 344;
            } else {
                a1->f0xac_32 = a1->f0x8_32;
                v3 = (void *)a1 + 16;
                sub_14054abe0(v3);
                v4 = (struct class_141b90ac0 *)sub_14038f5c0(944) /* likely */;
                *(ptr_u *)local_110 = v4;
                if (v4 != NULL) {
                    memset(v4, 0, 944) /* likely */;
                    class_141b8b9a0__ctor((struct class_141b8b9a0 *)v4);
                    v4->vt = (void *)&g_141b8bcf8;
                    sub_140434250((void *)v4 + 632);
                    v4->f0x320_64 = (uint64_t)&g_141b8bd78;
                    *(uint128_u *)((void *)v4 + 816) = *(uint128_u *)&g_1422b4bf0;
                    *(uint128_u *)((void *)v4 + 832) = *(uint128_u *)&g_1422b4c00;
                    *(uint128_u *)((void *)v4 + 848) = *(uint128_u *)&g_1422b4c10;
                    *(uint128_u *)((void *)v4 + 864) = *(uint128_u *)&g_1422b4c20;
                    v4->f0x370_64 = 0;
                    v4->f0x378_64 = 0;
                    v4->f0x380_64 = 0;
                    v4->f0x388_64 = 0;
                    v4->f0x390_64 = 0;
                    v4->f0x398_64 = 0;
                    v4->f0x3a0_64 = 0;
                    v4->f0x3a8_32 = 0xbf800000;
                    v4->f0x3ac_32 = 0x3f800000;
                    v4->vt = (void *)&g_141b90ac0;
                    v4->f0x320_64 = (uint64_t)&g_141b90b40;
                }
                v5 = v4 == NULL ? NULL : (void *)v4 + 800;
                a1->f0x50_64 = (uint64_t)v5;
                VCALL(v5, 8)(v5, (void *)a1 + 348) /* likely */;
                if (*(uint32_u *)&g_1424f68a0 == 0) {
                    v6 = (void *)a1->f0x50_64;
                    v7 = (void *)(v6 == NULL ? 0 : (uint64_t)v6 - 800);
                    local_128 = (uint64_t)&g_141b91300;
                    *(ptr_u *)local_120 = v7;
                    *(ptr_u *)local_118 = v3;
                    *(uint32_u *)local_110 = 0;
                    AK__TempAlloc__DumpTempAllocsToFile();
                    sub_140434250(&local_e8);
                    *(ptr_u *)local_d8 = v3;
                    *(uint16_u *)&local_d8[8] = 7168;
                    *(uint8_t *)&local_d8[10] = 3;
                    *(uint8_t *)&local_d8[11] = *(uint8_t *)&local_120[3];
                    *(uint32_u *)&local_d8[12] = 0;
                    *(ptr_u *)local_c8 = v3;
                    *(uint16_u *)&local_c8[8] = 7180;
                    *(uint8_t *)&local_c8[10] = 5;
                    *(uint8_t *)&local_c8[11] = *(uint8_t *)&local_120[3];
                    *(uint32_u *)&local_c8[12] = 0;
                    *(ptr_u *)local_b8 = v3;
                    *(uint16_u *)&local_b8[8] = 7184;
                    *(uint8_t *)&local_b8[10] = 5;
                    *(uint8_t *)&local_b8[11] = *(uint8_t *)&local_120[3];
                    *(uint32_u *)&local_b8[12] = 0;
                    *(uint32_u *)local_68 = 0;
                    *(ptr_u *)&local_68[8] = v3;
                    *(uint16_u *)local_58 = 7188;
                    *(uint8_t *)&local_58[2] = 2;
                    *(uint8_t *)&local_58[3] = *(uint8_t *)&local_120[3];
                    *(uint32_u *)&local_58[4] = 0;
                    *(uint128_u *)(v7 + 632) = local_e8;
                    *(uint128_u *)(v7 + 648) = *(uint128_u *)local_d8;
                    *(uint128_u *)(v7 + 664) = *(uint128_u *)local_c8;
                    *(uint128_u *)(v7 + 680) = *(uint128_u *)local_b8;
                    *(uint128_u *)(v7 + 696) = local_a8;
                    *(uint128_u *)(v7 + 712) = local_98;
                    *(uint128_u *)(v7 + 728) = local_88;
                    *(uint128_u *)(v7 + 744) = local_78;
                    *(uint128_u *)(v7 + 760) = *(uint128_u *)local_68;
                    *(uint128_u *)(v7 + 776) = *(uint128_u *)local_58;
                    *(uint64_u *)(v7 + 792) = local_48;
                    sub_140556be0(v7);
                    AK__TempAlloc__DumpTempAllocsToFile();
                } else {
                    sub_140300220(&local_128, &g_1424f6f60, 24);
                    v8 = *(ptr_u *)local_120;
                    v9 = *(uint32_u *)local_118 - (uint32_t)(uint64_t)v8;
                    if (v9 > 23) {
                        if (v8 != NULL) {
                            v10 = a1->f0x50_64;
                            v8->f0x0_64 = (uint64_t)&g_141b91300;
                            v8->f0x8_64 = v10 == 0 ? 0 : v10 - 800;
                            v8->f0x10_64 = (uint64_t)v3;
                        }
                    } else {
                        if (v8 != NULL) {
                            v8->f0x0_64 = (uint64_t)&g_141b8b8f0;
                            v8->f0x8_32 = v9;
                        }
                        sub_1403029c0(&local_128);
                        v11 = *(ptr_u *)(sub_140300220(local_108, &g_1424f6f60, 24) + 8);
                        if (v11 != NULL) {
                            v12 = a1->f0x50_64;
                            v11->vt = (void *)&g_141b91300;
                            v11->f0x8_64 = v12 == 0 ? 0 : v12 - 800;
                            v11->f0x10_64 = (uint64_t)v3;
                        }
                        sub_140300650(local_108);
                    }
                    sub_140300650(&local_128);
                }
                v13 = (void *)a1->f0x50_64;
                sub_14054abe0(VCALL(v13, 1)(v13) /* likely */);
                v2 = (void *)a1 + 344;
            }
        } else {
            v14 = (void *)VCALL(v1, 13)(v1) /* likely */;
            a1->f0x50_64 = (uint64_t)v14;
            if (v14 != NULL) {
                VCALL(v14, 8)(v14, (void *)a1 + 348) /* likely */;
                v15 = (void *)a1->f0x50_64;
                sub_14054abe0(VCALL(v15, 1)(v15) /* likely */);
            }
            v2 = (void *)a1 + 344;
        }
        if ((*(uint8_t *)v2 & 2) != 0) {
            a1->f0xa0_32 = 1;
            a1->f0xb0_32 = a1->f0x98_32;
            sub_14054abe0((void *)a1 + 96);
        }
    }
    v16 = (void *)a1->f0xd0_64;
    if (v16 != NULL) {
        VCALL(v16, 4)(v16) /* likely */;
    }
    if ((int32_t)a1->f0xe0_32 >= 1) {
        v17 = 0;
        v18 = 0;
        do {
            v19 = *(ptr_u *)(v17 + a1->f0xd8_64);
            if (v19 != NULL) {
                sub_14054abe0(v19 + 96);
            }
            v20 = v18 + 1;
            v17 = v17 + 8;
            v18 = v20;
        } while (v18 < (int32_t)a1->f0xe0_32);
    }
    if (*(uint32_u *)&g_1423c1728 == 0 || *(uint32_u *)&g_1423b8e00 != 0) {
        return;
    }
    if ((int32_t)a1->f0x8_32 <= 0 && (int32_t)a1->f0x98_32 < 1) {
        return;
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_128 = (uint64_t)&g_141b91340;
        *(ptr_u *)local_120 = a1;
        *(uint32_u *)local_110 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        a1->f0x8_32 = 0;
        if (a1->f0xc_32 != 0) {
            a1->f0xc_32 = 0;
            v21 = a1->f0x0_64;
            if (v21 != 0) {
                a1->f0x0_64 = sub_140324c10(v21, 0, 8) /* likely */;
            }
        }
        a1->f0x98_32 = 0;
        if (a1->f0x9c_32 != 0) {
            a1->f0x9c_32 = 0;
            v22 = a1->f0x90_64;
            if (v22 != 0) {
                a1->f0x90_64 = sub_140324c10(v22, 0, 8) /* likely */;
            }
        }
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_128, &g_1424f6f60, 16);
        v23 = *(ptr_u *)local_120;
        v24 = *(uint32_u *)local_118 - (uint32_t)(uint64_t)v23;
        if (v24 > 15) {
            if (v23 != NULL) {
                v23->f0x0_64 = (uint64_t)&g_141b91340;
                v23->f0x8_64 = (uint64_t)a1;
            }
        } else {
            if (v23 != NULL) {
                v23->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v23->f0x8_32 = v24;
            }
            sub_1403029c0(&local_128);
            v25 = *(ptr_u *)(sub_140300220(local_108, &g_1424f6f60, 16) + 8);
            if (v25 != NULL) {
                v25->vt = (void *)&g_141b91340;
                v25->f0x8_64 = (uint64_t)a1;
            }
            sub_140300650(local_108);
        }
        sub_140300650(&local_128);
    }
    return;
}
