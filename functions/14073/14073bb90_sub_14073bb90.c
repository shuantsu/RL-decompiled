/* sub_14073bb90 @ 0x14073bb90
 * 1775 bytes, 94 blocks, 433 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14073bbd9 sub_140300220
 *   0x14073bbfc sub_1403029c0
 *   0x14073bc12 sub_140300220
 *   0x14073bc2e sub_140300650
 *   0x14073bc48 sub_140300650
 *   0x14073bc69 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14073bc6e sub_140525f90
 *   0x14073bc73 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14073bc97 sub_140300220
 *   0x14073bcba sub_1403029c0
 *   0x14073bcd0 sub_140300220
 *   0x14073bcec sub_140300650
 *   0x14073bd06 sub_140300650
 *   0x14073bd27 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14073bd2c sub_140498c40
 *   0x14073bd31 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14073bdb1 sub_140300220
 *   0x14073bdd4 sub_1403029c0
 *   0x14073bdea sub_140300220
 *   0x14073be0c sub_140300650
 *   0x14073be2c sub_140300650
 *   0x14073be53 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14073be5c sub_140526090
 *   0x14073be61 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14073beb9 sub_140300220
 *   0x14073bedc sub_1403029c0
 *   0x14073bef2 sub_140300220
 *   0x14073bf1e sub_140300650
 *   0x14073bf48 sub_140300650
 *   0x14073bf7c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14073bf85 sub_140526020
 *   0x14073bf8a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14073bfb3 sub_140300220
 *   0x14073bfd6 sub_1403029c0
 *   0x14073bfec sub_140300220
 *   0x14073c008 sub_140300650
 *   0x14073c022 sub_140300650
 *   0x14073c043 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14073c058 sub_140525e10
 *   0x14073c05d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14073c0b9 sub_140300220
 *   0x14073c0dc sub_1403029c0
 *   0x14073c0f2 sub_140300220
 *   0x14073c11e sub_140300650
 *   0x14073c148 sub_140300650
 *   0x14073c17c void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14073c185 sub_140526020
 *   0x14073c18a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14073c1b3 sub_140300220
 *   0x14073c1d6 sub_1403029c0
 *   0x14073c1ec sub_140300220
 *   0x14073c208 sub_140300650
 *   0x14073c222 sub_140300650
 *   0x14073c243 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14073c258 sub_140525ed0
 *   0x14073c25d void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 42 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141c91490 g_141c91490 stored
 *   0x141c914e0 g_141c914e0 stored
 *   0x141c91538 g_141c91538 stored
 *   0x141c91590 g_141c91590 stored
 *   0x141c915f8 g_141c915f8 stored
 *   0x141c91648 g_141c91648 stored
 *   0x1422b1540 g_1422b1540 read 16
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_14073bb90(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14073bb90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_14073bb90_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073bb90_0) == 312, "");

struct s_14073bb90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073bb90_32) == 12, "");

struct s_14073bb90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1297 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073bb90_33) == 16, "");

struct class_141c91490; /* likely: a class, its layout is in types.h */

struct s_14073bb90_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073bb90_34) == 12, "");

struct s_14073bb90_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1298 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073bb90_35) == 16, "");

struct class_141c914e0; /* likely: a class, its layout is in types.h */

struct s_14073bb90_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2584];
    uint64_t f0xa18_64; /* struct s_14073bb90_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073bb90_36) == 2592, "");

struct s_14073bb90_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint8_t f0x64_8;
    uint8_t f0x65_8;
    uint8_t _pad_0x66[10];
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073bb90_37) == 128, "");

struct s_14073bb90_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073bb90_38) == 16, "");

struct s_14073bb90_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1299 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073bb90_39) == 16, "");

struct class_141c91538; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0xc_32 */

struct s_14073bb90_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073bb90_40) == 12, "");

struct s_14073bb90_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1300 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073bb90_41) == 16, "");

struct class_141c91590; /* likely: a class, its layout is in types.h */

struct s_14073bb90_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073bb90_42) == 12, "");

struct s_14073bb90_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1301 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073bb90_43) == 16, "");

struct class_141c915f8; /* likely: a class, its layout is in types.h */

struct s_14073bb90_44 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073bb90_44) == 12, "");

struct s_14073bb90_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1300 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073bb90_45) == 16, "");

struct s_14073bb90_46 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073bb90_46) == 12, "");

struct s_14073bb90_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1302 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14073bb90_47) == 16, "");

struct class_141c91648; /* likely: a class, its layout is in types.h */

// 0x14073bb90 sub_14073bb90 (1775 bytes)
// likely: that there is no result (heuristic)
void sub_14073bb90(struct s_14073bb90_0 *a1)
{
    struct s_14073bb90_32 *v1;
    uint32_t v2, v5, v9, v11, v13, v17, v20, v24, v27;
    struct class_141c91490 *v3;
    struct s_14073bb90_34 *v4;
    struct class_141c914e0 *v6;
    struct s_14073bb90_37 *v7;
    uint8_t v8, v10;
    struct s_14073bb90_38 *v12;
    struct class_141c91538 *v14;
    uint64_t v15, v22;
    struct s_14073bb90_42 *v16;
    struct class_141c915f8 *v18;
    struct s_14073bb90_40 *v19;
    struct class_141c91590 *v21;
    struct s_14073bb90_46 *v23;
    struct class_141c91648 *v25;
    struct s_14073bb90_44 *v26;
    struct class_141c91590 *v28;
    uint8_t local_98[16];
    uint32_t local_88;
    uint64_t local_78;
    uint128_t local_70;
    uint128_t local_60;
    uint8_t local_50[16];
    uint8_t local_40[16];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (*(uint32_u *)&g_1424f68a0 == 0) {
        shadow_1 = (uint64_t)&g_141c91490;
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_140525f90();
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_98, &g_1424f6f60, 8);
        v1 = *(ptr_u *)&local_98[8];
        v2 = local_88 - (uint32_t)(uint64_t)v1;
        if (v2 > 7) {
            if (v1 != NULL) {
                v1->f0x0_64 = (uint64_t)&g_141c91490;
            }
        } else {
            if (v1 != NULL) {
                v1->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v1->f0x8_32 = v2;
            }
            sub_1403029c0(local_98);
            v3 = *(ptr_u *)(sub_140300220(&local_78, &g_1424f6f60, 8) + 8);
            if (v3 != NULL) {
                v3->vt = (void *)&g_141c91490;
            }
            sub_140300650(&local_78);
        }
        sub_140300650(local_98);
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        shadow_1 = (uint64_t)&g_141c914e0;
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_140498c40();
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_98, &g_1424f6f60, 8);
        v4 = *(ptr_u *)&local_98[8];
        v5 = local_88 - (uint32_t)(uint64_t)v4;
        if (v5 > 7) {
            if (v4 != NULL) {
                v4->f0x0_64 = (uint64_t)&g_141c914e0;
            }
        } else {
            if (v4 != NULL) {
                v4->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v4->f0x8_32 = v5;
            }
            sub_1403029c0(local_98);
            v6 = *(ptr_u *)(sub_140300220(&local_78, &g_1424f6f60, 8) + 8);
            if (v6 != NULL) {
                v6->vt = (void *)&g_141c914e0;
            }
            sub_140300650(&local_78);
        }
        sub_140300650(local_98);
    }
    v7 = *(ptr_u *)(a1->f0x130_64 + 2584);
    if (v7 == NULL) {
        return;
    }
    v8 = v7->f0x64_8;
    if (v8 == 0) {
        v9 = 1024;
    } else if (v8 == 1 || v8 != 2) {
        v9 = 2048;
    } else {
        v9 = 4096;
    }
    v10 = v7->f0x65_8;
    if (v10 == 0) {
        v11 = 1024;
    } else if (v10 == 1 || v10 != 2) {
        v11 = 2048;
    } else {
        v11 = 4096;
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        *(ptr_u *)local_98 = (void *)&g_141c91538;
        *(uint32_u *)&local_98[8] = v9;
        *(uint32_u *)&local_98[12] = v11;
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_140526090(v9, v11);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_98, &g_1424f6f60, 16);
        v12 = *(ptr_u *)&local_98[8];
        v13 = local_88 - (uint32_t)(uint64_t)v12;
        if (v13 > 15) {
            if (v12 != NULL) {
                v12->f0x0_64 = (uint64_t)&g_141c91538;
                v12->f0x8_32 = v9;
                v12->f0xc_32 = v11;
            }
        } else {
            if (v12 != NULL) {
                v12->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v12->f0x8_32 = v13;
            }
            sub_1403029c0(local_98);
            v14 = *(ptr_u *)(sub_140300220(&local_78, &g_1424f6f60, 16) + 8);
            if (v14 != NULL) {
                v14->vt = (void *)&g_141c91538;
                v14->f0x8_32 = v9;
                v14->f0xc_32 = v11;
            }
            sub_140300650(&local_78);
        }
        sub_140300650(local_98);
    }
    v15 = v7->f0x70_64;
    if ((v7->f0x60_8 & 2) == 0 || v15 == 0) {
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            shadow_1 = (uint64_t)&g_141c915f8;
            shadow_0 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            *(uint128_u *)local_98 = *(uint128_u *)&g_1422b1540;
            sub_140525e10(local_98) /* likely */;
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(local_98, &g_1424f6f60, 8);
            v16 = *(ptr_u *)&local_98[8];
            v17 = local_88 - (uint32_t)(uint64_t)v16;
            if (v17 > 7) {
                if (v16 != NULL) {
                    v16->f0x0_64 = (uint64_t)&g_141c915f8;
                }
            } else {
                if (v16 != NULL) {
                    v16->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v16->f0x8_32 = v17;
                }
                sub_1403029c0(local_98);
                v18 = *(ptr_u *)(sub_140300220(&local_78, &g_1424f6f60, 8) + 8);
                if (v18 != NULL) {
                    v18->vt = (void *)&g_141c915f8;
                }
                sub_140300650(&local_78);
            }
            sub_140300650(local_98);
        }
    } else {
        *(uint64_u *)local_50 = v15;
        *(uint64_u *)&local_50[8] = 0;
        *(uint32_u *)local_40 = 0;
        *(uint32_u *)&local_40[4] = 0x3f800000;
        *(uint32_u *)&local_40[8] = 1;
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_78 = (uint64_t)&g_141c91590;
            local_70 = *(uint128_u *)local_50;
            local_60 = *(uint128_u *)local_40;
            shadow_0 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            sub_140526020(&local_70);
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(local_98, &g_1424f6f60, 40);
            v19 = *(ptr_u *)&local_98[8];
            v20 = local_88 - (uint32_t)(uint64_t)v19;
            if (v20 > 39) {
                if (v19 != NULL) {
                    v19->f0x0_64 = (uint64_t)&g_141c91590;
                    *(uint128_u *)&v19->f0x8_32 = *(uint128_u *)local_50;
                    *(uint128_u *)((void *)v19 + 24) = *(uint128_u *)local_40;
                }
            } else {
                if (v19 != NULL) {
                    v19->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v19->f0x8_32 = v20;
                }
                sub_1403029c0(local_98);
                v21 = *(ptr_u *)(sub_140300220(&local_78, &g_1424f6f60, 40) + 8);
                if (v21 != NULL) {
                    v21->vt = (void *)&g_141c91590;
                    *(uint128_u *)((void *)v21 + 8) = *(uint128_u *)local_50;
                    *(uint128_u *)((void *)v21 + 24) = *(uint128_u *)local_40;
                }
                sub_140300650(&local_78);
            }
            sub_140300650(local_98);
        }
    }
    v22 = v7->f0x78_64;
    if ((v7->f0x60_8 & 4) == 0 || v22 == 0) {
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            shadow_1 = (uint64_t)&g_141c91648;
            shadow_0 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            *(uint128_u *)local_98 = *(uint128_u *)&g_1422b1540;
            sub_140525ed0(local_98) /* likely */;
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(local_98, &g_1424f6f60, 8);
            v23 = *(ptr_u *)&local_98[8];
            v24 = local_88 - (uint32_t)(uint64_t)v23;
            if (v24 > 7) {
                if (v23 != NULL) {
                    v23->f0x0_64 = (uint64_t)&g_141c91648;
                }
            } else {
                if (v23 != NULL) {
                    v23->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v23->f0x8_32 = v24;
                }
                sub_1403029c0(local_98);
                v25 = *(ptr_u *)(sub_140300220(&local_78, &g_1424f6f60, 8) + 8);
                if (v25 != NULL) {
                    v25->vt = (void *)&g_141c91648;
                }
                sub_140300650(&local_78);
            }
            sub_140300650(local_98);
        }
    } else {
        *(uint64_u *)local_50 = v22;
        *(uint64_u *)&local_50[8] = 1;
        *(uint32_u *)local_40 = 0;
        *(uint32_u *)&local_40[4] = 0x3f800000;
        *(uint32_u *)&local_40[8] = 1;
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_78 = (uint64_t)&g_141c91590;
            local_70 = *(uint128_u *)local_50;
            local_60 = *(uint128_u *)local_40;
            shadow_0 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            sub_140526020(&local_70);
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(local_98, &g_1424f6f60, 40);
            v26 = *(ptr_u *)&local_98[8];
            v27 = local_88 - (uint32_t)(uint64_t)v26;
            if (v27 > 39) {
                if (v26 != NULL) {
                    v26->f0x0_64 = (uint64_t)&g_141c91590;
                    *(uint128_u *)&v26->f0x8_32 = *(uint128_u *)local_50;
                    *(uint128_u *)((void *)v26 + 24) = *(uint128_u *)local_40;
                }
            } else {
                if (v26 != NULL) {
                    v26->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v26->f0x8_32 = v27;
                }
                sub_1403029c0(local_98);
                v28 = *(ptr_u *)(sub_140300220(&local_78, &g_1424f6f60, 40) + 8);
                if (v28 != NULL) {
                    v28->vt = (void *)&g_141c91590;
                    *(uint128_u *)((void *)v28 + 8) = *(uint128_u *)local_50;
                    *(uint128_u *)((void *)v28 + 24) = *(uint128_u *)local_40;
                }
                sub_140300650(&local_78);
            }
            sub_140300650(local_98);
        }
    }
    return;
}
