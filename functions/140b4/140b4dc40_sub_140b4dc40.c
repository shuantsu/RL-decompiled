/* sub_140b4dc40 @ 0x140b4dc40
 * 971 bytes, 40 blocks, 229 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b4dc69 sub_14054abe0
 *   0x140b4dc75 sub_14054abe0
 *   0x140b4dc81 sub_14054abe0
 *   0x140b4dc8d sub_14054abe0
 *   0x140b4dc99 sub_14054abe0
 *   0x140b4dcb9 sub_14054abe0
 *   0x140b4dcc1 sub_14054abe0
 *   0x140b4dce4 sub_140300220
 *   0x140b4dd10 sub_1403029c0
 *   0x140b4dd26 sub_140300220
 *   0x140b4dd4d sub_140300650
 *   0x140b4dd72 sub_140300650
 *   0x140b4dda5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b4ddbe sub_140b4e010
 *   0x140b4ddcc sub_140b4e010
 *   0x140b4dde2 sub_140b4e010
 *   0x140b4dde7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b4ddf0 sub_14054abe0
 *   0x140b4ddf8 sub_14054abe0
 *   0x140b4de04 sub_14054abe0
 *   0x140b4de50 sub_140300220
 *   0x140b4de7c sub_1403029c0
 *   0x140b4de92 sub_140300220
 *   0x140b4deb2 sub_140300650
 *   0x140b4ded0 sub_140300650
 *   0x140b4deea class_141d556d8::vf1
 *   0x140b4df1b sub_140300220
 *   0x140b4df49 sub_1403029c0
 *   0x140b4df5f sub_140300220
 *   0x140b4df7f sub_140300650
 *   0x140b4df9d sub_140300650
 *   0x140b4dfc5 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b4dfcd sub_140b4d530
 *   0x140b4dfd2 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140b4dfe8 sub_14054abe0
 * structure: 19 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141d55690 g_141d55690 stored
 *   0x141d556d8 g_141d556d8 stored
 *   0x141d55720 g_141d55720 stored
 *   0x1423b8e18 g_1423b8e18 read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140b4dc40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d55638; /* likely: a class, its layout is in types.h; fields used here: f0x144_32 */

struct s_140b4e010_0; /* likely: accessed elsewhere (types.h) */

struct s_140b4dc40_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_2221 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4dc40_32) == 32, "");

struct s_140b4dc40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2223 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4dc40_33) == 16, "");

struct class_141d55690; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x18_64 */

struct s_140b4dc40_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_2221 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4dc40_34) == 16, "");

struct s_140b4dc40_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2224 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4dc40_35) == 16, "");

struct class_141d556d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

struct s_140b4dc40_36 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct class_2221 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4dc40_36) == 16, "");

struct s_140b4dc40_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_2225 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b4dc40_37) == 16, "");

struct class_141d55720; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140b4dc40 sub_140b4dc40 (971 bytes)
// likely: that there is no result (heuristic)
void sub_140b4dc40(struct class_141d55638 *a1)
{
    void *v1, *v2, *v5;
    int32_t v3, v10;
    struct s_140b4e010_0 *v4;
    struct s_140b4e010_0 *v6;
    struct s_140b4dc40_32 *v7;
    uint32_t v8, v12, v15;
    struct class_141d55690 *v9;
    struct s_140b4dc40_34 *v11;
    struct class_141d556d8 *v13;
    struct s_140b4dc40_36 *v14;
    struct class_141d55720 *v16;
    uint64_t local_68;
    uint64_t local_60;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint32_t local_40;
    uint64_t local_38;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    sub_14054abe0((void *)a1 + 4352);
    sub_14054abe0((void *)a1 + 4416);
    sub_14054abe0((void *)a1 + 4480);
    sub_14054abe0((void *)a1 + 4544);
    v1 = (void *)a1 + 4272;
    sub_14054abe0(v1);
    v2 = (void *)a1 + 4112;
    v3 = 0;
    v4 = (void *)a1 + 1864;
    do {
        v5 = v2 - 160;
        sub_14054abe0(v5);
        sub_14054abe0(v2);
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_50 = (uint64_t)&g_141d55690;
            local_48 = (uint64_t)a1;
            local_40 = v3;
            local_38 = 0;
            shadow_0 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            v6 = (void *)v4 - 1392;
            sub_140b4e010(v6, v5, a1);
            sub_140b4e010(v4, v2, a1);
            sub_140b4e010((void *)a1 + 3256, v1, a1);
            AK__TempAlloc__DumpTempAllocsToFile();
        } else {
            sub_140300220(&local_68, &g_1424f6f60, 32);
            v7 = (struct s_140b4dc40_32 *)local_60;
            v8 = local_58 - (uint32_t)(uint64_t)v7;
            if (v8 > 31) {
                if (v7 != NULL) {
                    v7->f0x0_64 = (uint64_t)&g_141d55690;
                    v7->f0x8_64 = (uint64_t)a1;
                    v7->f0x10_32 = v3;
                    v7->f0x18_64 = 0;
                }
            } else {
                if (v7 != NULL) {
                    v7->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v7->f0x8_32 = v8;
                }
                sub_1403029c0(&local_68);
                v9 = *(ptr_u *)(sub_140300220(&local_50, &g_1424f6f60, 32) + 8);
                if (v9 != NULL) {
                    v9->vt = (void *)&g_141d55690;
                    v9->f0x8_64 = (uint64_t)a1;
                    v9->f0x10_32 = v3;
                    v9->f0x18_64 = 0;
                }
                sub_140300650(&local_50);
            }
            sub_140300650(&local_68);
            v6 = (void *)v4 - 1392;
        }
        sub_14054abe0(v6);
        sub_14054abe0(v4);
        sub_14054abe0((void *)a1 + 3256);
        v10 = v3 + 1;
        v2 = v2 + 80;
        v3 = v10;
        v4 = (void *)v4 + 696;
    } while (v3 < 2);
    if (*(uint32_u *)&g_1423b8e18 == 0) {
        if (*(uint32_u *)&g_1424f68a0 == 0) {
            local_68 = (uint64_t)&g_141d556d8;
            local_60 = (uint64_t)a1;
            class_141d556d8__vf1((struct class_141d556d8 *)&local_68);
        } else {
            sub_140300220(&local_68, &g_1424f6f60, 16);
            v11 = (struct s_140b4dc40_34 *)local_60;
            v12 = local_58 - (uint32_t)(uint64_t)v11;
            if (v12 > 15) {
                if (v11 != NULL) {
                    v11->f0x0_64 = (uint64_t)&g_141d556d8;
                    v11->f0x8_64 = (uint64_t)a1;
                }
            } else {
                if (v11 != NULL) {
                    v11->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v11->f0x8_32 = v12;
                }
                sub_1403029c0(&local_68);
                v13 = *(ptr_u *)(sub_140300220(&local_50, &g_1424f6f60, 16) + 8);
                if (v13 != NULL) {
                    v13->vt = (void *)&g_141d556d8;
                    v13->f0x8_64 = (uint64_t)a1;
                }
                sub_140300650(&local_50);
            }
            sub_140300650(&local_68);
        }
        if (*(uint32_u *)&g_1423b8e18 == 0) {
            if (*(uint32_u *)&g_1424f68a0 == 0) {
                local_68 = (uint64_t)&g_141d55720;
                local_60 = (uint64_t)a1;
                shadow_0 = 0;
                AK__TempAlloc__DumpTempAllocsToFile();
                sub_140b4d530(a1);
                AK__TempAlloc__DumpTempAllocsToFile();
            } else {
                sub_140300220(&local_68, &g_1424f6f60, 16);
                v14 = (struct s_140b4dc40_36 *)local_60;
                v15 = local_58 - (uint32_t)(uint64_t)v14;
                if (v15 > 15) {
                    if (v14 != NULL) {
                        v14->f0x0_64 = (uint64_t)&g_141d55720;
                        v14->f0x8_64 = (uint64_t)a1;
                    }
                } else {
                    if (v14 != NULL) {
                        v14->f0x0_64 = (uint64_t)&g_141b8b8f0;
                        v14->f0x8_32 = v15;
                    }
                    sub_1403029c0(&local_68);
                    v16 = *(ptr_u *)(sub_140300220(&local_50, &g_1424f6f60, 16) + 8);
                    if (v16 != NULL) {
                        v16->vt = (void *)&g_141d55720;
                        v16->f0x8_64 = (uint64_t)a1;
                    }
                    sub_140300650(&local_50);
                }
                sub_140300650(&local_68);
            }
        }
    }
    if (a1->f0x144_32 != 0) {
        sub_14054abe0((void *)a1 + 4608);
    }
    return;
}
