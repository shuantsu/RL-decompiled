/* sub_1409047b0 @ 0x1409047b0
 * 1434 bytes, 37 blocks, 326 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409047f1 sub_14054abe0
 *   0x140904823 sub_140300220
 *   0x140904849 sub_1403029c0
 *   0x140904860 sub_140300220
 *   0x140904884 sub_140300650
 *   0x1409048a6 sub_140300650
 *   0x1409048c7 class_141ce43b0::vf1
 *   0x1409048ed sub_140300220
 *   0x140904913 sub_1403029c0
 *   0x14090492a sub_140300220
 *   0x14090494f sub_140300650
 *   0x140904972 sub_140300650
 *   0x1409049a2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1409049ab sub_140434250
 *   0x140904a99 sub_140556be0
 *   0x140904a9e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140904aa7 sub_14054abe0
 *   0x140904b09 sub_140300220
 *   0x140904b38 sub_1403029c0
 *   0x140904b4f sub_140300220
 *   0x140904b78 sub_140300650
 *   0x140904b9f sub_140300650
 *   0x140904bd0 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140904bd9 sub_140434250
 *   0x140904cbc sub_140556be0
 *   0x140904cc1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140904cd2 sub_14054abe0
 *   0x140904d0d sub_14054abe0
 *   0x140904d24 __security_check_cookie
 * structure: 17 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141ce4440 u"InitSkeletalMeshCPUSkinVertexFactory"
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141ce43b0 g_141ce43b0 stored
 *   0x141ce4420 g_141ce4420 stored
 *   0x141ce4490 g_141ce4490 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_1409047b0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409047b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
    uint8_t _pad_0x320[168];
    uint64_t f0x3c8_64;
    uint32_t f0x3d0_32;
    uint8_t _pad_0x3d4[4];
    uint32_t f0x3d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409047b0_0) == 988, "");

struct s_1409047b0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_1409047b0_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409047b0_32) == 20, "");

struct s_1409047b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1651 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409047b0_33) == 16, "");

struct class_141ce43b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32 */

struct s_1409047b0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_1409047b0_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409047b0_34) == 24, "");

struct s_1409047b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1652 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409047b0_35) == 16, "");

struct class_141ce4420; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

struct s_1409047b0_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64; /* pointer */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* pointer */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409047b0_36) == 24, "");

struct s_1409047b0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1653 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409047b0_37) == 16, "");

struct class_141ce4490; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64 */

// 0x1409047b0 sub_1409047b0 (1434 bytes)
// likely: that there is no result (heuristic)
void sub_1409047b0(struct s_1409047b0_0 *a1, uint32_t a2)
{
    void *v1, *v13;
    struct s_1409047b0_32 *v2;
    uint32_t v3, v6, v15;
    struct class_141ce43b0 *v4;
    struct s_1409047b0_34 *v5;
    struct class_141ce4420 *v7;
    uint8_t v8, v9, v10;
    uint64_t v11, v12;
    struct s_1409047b0_36 *v14;
    struct class_141ce4490 *v16;
    int32_t v17;
    uint32_t local_158;
    uint8_t local_150[16];
    uint32_t local_140;
    uint64_t local_138;
    uint64_t local_130;
    uint8_t local_128[8];
    uint8_t local_120[16];
    uint32_t local_110;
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
    uint128_t local_58;
    uint64_t local_48;

    v1 = (void *)a1 + 800;
    sub_14054abe0(v1);
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_138 = (uint64_t)&g_141ce43b0;
        local_130 = (uint64_t)a1;
        *(uint32_u *)local_128 = a2;
        class_141ce43b0__vf1((struct class_141ce43b0 *)&local_138);
    } else {
        sub_140300220(local_150, &g_1424f6f60, 24);
        v2 = *(ptr_u *)&local_150[8];
        v3 = local_140 - (uint32_t)(uint64_t)v2;
        if (v3 > 23) {
            if (v2 != NULL) {
                v2->f0x0_64 = (uint64_t)&g_141ce43b0;
                v2->f0x8_64 = (uint64_t)a1;
                v2->f0x10_32 = a2;
            }
        } else {
            if (v2 != NULL) {
                v2->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v2->f0x8_32 = v3;
            }
            sub_1403029c0(local_150);
            v4 = *(ptr_u *)(sub_140300220(&local_138, &g_1424f6f60, 24) + 8);
            if (v4 != NULL) {
                v4->vt = (void *)&g_141ce43b0;
                v4->f0x8_64 = (uint64_t)a1;
                v4->f0x10_32 = a2;
            }
            sub_140300650(&local_138);
        }
        sub_140300650(local_150);
    }
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_138 = (uint64_t)&g_141ce4420;
        local_130 = (uint64_t)a1;
        *(ptr_u *)local_128 = v1;
        local_158 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_140434250(&local_e8);
        *(ptr_u *)local_d8 = v1;
        *(uint16_u *)&local_d8[8] = 7168;
        *(uint8_t *)&local_d8[10] = 3;
        *(uint8_t *)&local_d8[11] = *(uint8_t *)&local_150[11];
        *(uint32_u *)&local_d8[12] = 0;
        *(ptr_u *)local_c8 = v1;
        *(uint16_u *)&local_c8[8] = 7180;
        *(uint8_t *)&local_c8[10] = 5;
        *(uint8_t *)&local_c8[11] = *(uint8_t *)&local_150[11];
        *(uint32_u *)&local_c8[12] = 0;
        *(ptr_u *)local_b8 = v1;
        *(uint16_u *)&local_b8[8] = 7184;
        *(uint8_t *)&local_b8[10] = 5;
        *(uint8_t *)&local_b8[11] = *(uint8_t *)&local_150[11];
        *(uint32_u *)&local_b8[12] = 0;
        *(ptr_u *)local_120 = v1;
        *(uint16_u *)&local_120[8] = 7188;
        *(uint8_t *)&local_120[10] = 2;
        *(uint32_u *)&local_120[12] = 0;
        *(uint128_u *)((void *)&local_78 + ((uint64_t)*(uint32_u *)local_68 << 4) - 48) = *(uint128_u *)local_120;
        *(uint32_u *)local_68 = *(uint32_u *)local_68 + 1;
        *(uint128_u *)((void *)a1 + 632) = local_e8;
        *(uint128_u *)((void *)a1 + 648) = *(uint128_u *)local_d8;
        *(uint128_u *)((void *)a1 + 664) = *(uint128_u *)local_c8;
        *(uint128_u *)((void *)a1 + 680) = *(uint128_u *)local_b8;
        *(uint128_u *)((void *)a1 + 696) = local_a8;
        *(uint128_u *)((void *)a1 + 712) = local_98;
        *(uint128_u *)((void *)a1 + 728) = local_88;
        *(uint128_u *)((void *)a1 + 744) = local_78;
        *(uint128_u *)((void *)a1 + 760) = *(uint128_u *)local_68;
        *(uint128_u *)((void *)a1 + 776) = local_58;
        a1->f0x318_64 = local_48;
        sub_140556be0(a1);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_150, &g_1424f6f60, 24);
        v5 = *(ptr_u *)&local_150[8];
        v6 = local_140 - (uint32_t)(uint64_t)v5;
        if (v6 > 23) {
            if (v5 != NULL) {
                v5->f0x0_64 = (uint64_t)&g_141ce4420;
                v5->f0x8_64 = (uint64_t)a1;
                v5->f0x10_64 = (uint64_t)v1;
            }
        } else {
            if (v5 != NULL) {
                v5->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v5->f0x8_32 = v6;
            }
            sub_1403029c0(local_150);
            v7 = *(ptr_u *)(sub_140300220(&local_138, &g_1424f6f60, 24) + 8);
            if (v7 != NULL) {
                v7->vt = (void *)&g_141ce4420;
                v7->f0x8_64 = (uint64_t)a1;
                v7->f0x10_64 = (uint64_t)v1;
            }
            sub_140300650(&local_138);
        }
        sub_140300650(local_150);
    }
    sub_14054abe0(a1);
    local_158 = 0;
    if ((int32_t)a1->f0x3d0_32 >= 1) {
        *(uint64_u *)local_120 = 0;
        v8 = *(uint8_t *)&local_150[11];
        v9 = *(uint8_t *)&local_150[11];
        v10 = *(uint8_t *)&local_150[11];
        v11 = 0;
        do {
            v12 = a1->f0x3c8_64 + v11;
            if (*(uint32_u *)&g_1424f68a0 == 0) {
                v13 = (void *)(v12 + 16);
                local_138 = (uint64_t)&g_141ce4490;
                local_130 = (uint64_t)v13;
                *(ptr_u *)local_128 = v1;
                local_110 = 0;
                AK__TempAlloc__DumpTempAllocsToFile();
                sub_140434250(&local_e8);
                *(ptr_u *)local_d8 = v1;
                *(uint16_u *)&local_d8[8] = 7168;
                *(uint8_t *)&local_d8[10] = 3;
                *(uint8_t *)&local_d8[11] = v8;
                *(uint32_u *)&local_d8[12] = 0;
                *(ptr_u *)local_c8 = v1;
                *(uint16_u *)&local_c8[8] = 7180;
                *(uint8_t *)&local_c8[10] = 5;
                *(uint8_t *)&local_c8[11] = v9;
                *(uint32_u *)&local_c8[12] = 0;
                *(ptr_u *)local_b8 = v1;
                *(uint16_u *)&local_b8[8] = 7184;
                *(uint8_t *)&local_b8[10] = 5;
                *(uint8_t *)&local_b8[11] = v10;
                *(uint32_u *)&local_b8[12] = 0;
                *(ptr_u *)local_150 = v1;
                *(uint16_u *)&local_150[8] = 7188;
                *(uint8_t *)&local_150[10] = 2;
                *(uint32_u *)&local_150[12] = 0;
                *(uint128_u *)((void *)&local_78 + ((uint64_t)*(uint32_u *)local_68 << 4) - 48) = *(uint128_u *)local_150;
                *(uint32_u *)local_68 = *(uint32_u *)local_68 + 1;
                *(uint128_u *)(v12 + 648) = local_e8;
                *(uint128_u *)(v12 + 664) = *(uint128_u *)local_d8;
                *(uint128_u *)(v12 + 680) = *(uint128_u *)local_c8;
                *(uint128_u *)(v12 + 696) = *(uint128_u *)local_b8;
                *(uint128_u *)(v12 + 712) = local_a8;
                *(uint128_u *)(v12 + 728) = local_98;
                *(uint128_u *)(v12 + 744) = local_88;
                *(uint128_u *)(v12 + 760) = local_78;
                *(uint128_u *)(v12 + 776) = *(uint128_u *)local_68;
                *(uint128_u *)(v12 + 792) = local_58;
                *(uint64_u *)(v12 + 808) = local_48;
                sub_140556be0(v13);
                AK__TempAlloc__DumpTempAllocsToFile();
            } else {
                sub_140300220(&local_138, &g_1424f6f60, 24);
                v14 = (struct s_1409047b0_36 *)local_130;
                v15 = *(uint32_u *)local_128 - (uint32_t)(uint64_t)v14;
                if (v15 > 23) {
                    if (v14 != NULL) {
                        v14->f0x0_64 = (uint64_t)&g_141ce4490;
                        v14->f0x8_64 = v12 + 16;
                        v14->f0x10_64 = (uint64_t)v1;
                    }
                } else {
                    if (v14 != NULL) {
                        v14->f0x0_64 = (uint64_t)&g_141b8b8f0;
                        v14->f0x8_32 = v15;
                    }
                    sub_1403029c0(&local_138);
                    v16 = *(ptr_u *)(sub_140300220(local_108, &g_1424f6f60, 24) + 8);
                    if (v16 != NULL) {
                        v16->vt = (void *)&g_141ce4490;
                        v16->f0x8_64 = v12 + 16;
                        v16->f0x10_64 = (uint64_t)v1;
                    }
                    sub_140300650(local_108);
                }
                sub_140300650(&local_138);
            }
            sub_14054abe0(v12 + 16);
            v17 = local_158 + 1;
            local_158 = v17;
            v11 = *(uint64_u *)local_120 + 960;
            *(uint64_u *)local_120 = v11;
        } while (v17 < (int32_t)a1->f0x3d0_32);
    }
    sub_14054abe0((void *)a1 + 864);
    a1->f0x3d8_32 = 1;
    return;
}
