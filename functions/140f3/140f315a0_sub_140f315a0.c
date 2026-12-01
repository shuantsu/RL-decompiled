/* sub_140f315a0 @ 0x140f315a0
 * 857 bytes, 35 blocks, 205 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f315da sub_14094d1d0
 *   0x140f315f1 sub_14094d1d0
 *   0x140f31612 sub_14094d1d0
 *   0x140f31625 sub_14094d1d0
 *   0x140f3163d sub_14094d1d0
 *   0x140f316da sub_140300220
 *   0x140f316fd sub_1403029c0
 *   0x140f31713 sub_140300220
 *   0x140f3173f sub_140300650
 *   0x140f31769 sub_140300650
 *   0x140f31799 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140f317a2 sub_140526020
 *   0x140f317a7 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140f31804 sub_140300220
 *   0x140f31827 sub_1403029c0
 *   0x140f3183d sub_140300220
 *   0x140f31869 sub_140300650
 *   0x140f31893 sub_140300650
 *   0x140f318c3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140f318cc sub_140526020
 *   0x140f318d1 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 20 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141eef450 g_141eef450 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_140f315a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f315a0_2 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f315a0_2) == 32, "");

struct s_140f315a0_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f315a0_1) == 8, "");

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140f315a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2584];
    uint64_t f0xa18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f315a0_32) == 2592, "");

struct s_140f315a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2584];
    uint64_t f0xa18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f315a0_33) == 2592, "");

struct s_140f315a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2584];
    uint64_t f0xa18_64; /* struct s_140f315a0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f315a0_34) == 2592, "");

struct s_140f315a0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    union { uint32_t f0x68_32; float f0x68_f32; };
    union { uint32_t f0x6c_32; float f0x6c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f315a0_35) == 112, "");

struct s_140f315a0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f315a0_36) == 12, "");

struct s_140f315a0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_3324 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f315a0_37) == 16, "");

struct class_141eef450; /* likely: a class, its layout is in types.h */

struct s_140f315a0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f315a0_38) == 12, "");

struct s_140f315a0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_3324 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f315a0_39) == 16, "");

// 0x140f315a0 sub_140f315a0 (857 bytes)
// likely: that there is no result (heuristic)
void sub_140f315a0(uint64_t a1, struct s_140f315a0_1 *a2, struct s_140f315a0_2 *a3)
{
    struct s_14094d1d0_0 *v1;
    struct s_14094d1d0_0 *v2;
    float v3, v4;
    struct s_140f315a0_35 *v5;
    uint64_t v6, v10;
    struct s_140f315a0_36 *v7;
    uint32_t v8, v12;
    struct class_141eef450 *v9;
    struct s_140f315a0_38 *v11;
    struct class_141eef450 *v13;
    uint8_t local_98[8];
    uint64_t local_90;
    uint32_t local_88;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = *(ptr_u *)&g_1424ffc98;
    if (v1 == NULL) {
        return;
    }
    if (sub_14094d1d0(v1, 0) == 0) {
        return;
    }
    if (*(uint64_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 2584) == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1424ffc98;
    if (v2 == NULL) {
        v3 = as_f32(shadow_3);
        v4 = as_f32(shadow_3);
    } else if (sub_14094d1d0(v2, 0) == 0) {
        v3 = as_f32(shadow_3);
        v4 = as_f32(shadow_3);
    } else if (*(uint64_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 2584) == 0) {
        v3 = as_f32(shadow_3);
        v4 = as_f32(shadow_3);
    } else {
        v5 = *(ptr_u *)(sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0) + 2584);
        v3 = a2->f0x0_f32 / (v5->f0x68_f32 * 0.5f);
        v4 = a2->f0x4_f32 / (v5->f0x6c_f32 * 0.5f);
    }
    if ((a3->f0x0_8 & 1) != 0) {
        v6 = a3->f0x8_64;
        if (v6 != 0) {
            *(uint64_u *)local_58 = v6;
            *(uint32_u *)&local_58[8] = 0;
            *(float_u *)&local_58[12] = v3;
            *(float_u *)local_48 = v4;
            *(uint32_u *)&local_48[4] = a3->f0x4_32;
            *(uint32_u *)&local_48[8] = 0;
            if (*(uint32_u *)&g_1424f68a0 == 0) {
                local_80 = (uint64_t)&g_141eef450;
                local_78 = *(uint128_u *)local_58;
                local_68 = *(uint128_u *)local_48;
                shadow_3 = 0;
                AK__TempAlloc__DumpTempAllocsToFile();
                sub_140526020(&local_78);
                AK__TempAlloc__DumpTempAllocsToFile();
            } else {
                sub_140300220(local_98, &g_1424f6f60, 40);
                v7 = (struct s_140f315a0_36 *)local_90;
                v8 = local_88 - (uint32_t)(uint64_t)v7;
                if (v8 > 39) {
                    if (v7 != NULL) {
                        v7->f0x0_64 = (uint64_t)&g_141eef450;
                        *(uint128_u *)&v7->f0x8_32 = *(uint128_u *)local_58;
                        *(uint128_u *)((void *)v7 + 24) = *(uint128_u *)local_48;
                    }
                } else {
                    if (v7 != NULL) {
                        v7->f0x0_64 = (uint64_t)&g_141b8b8f0;
                        v7->f0x8_32 = v8;
                    }
                    sub_1403029c0(local_98);
                    v9 = *(ptr_u *)(sub_140300220(&local_80, &g_1424f6f60, 40) + 8);
                    if (v9 != NULL) {
                        v9->vt = (void *)&g_141eef450;
                        *(uint128_u *)((void *)v9 + 8) = *(uint128_u *)local_58;
                        *(uint128_u *)((void *)v9 + 24) = *(uint128_u *)local_48;
                    }
                    sub_140300650(&local_80);
                }
                sub_140300650(local_98);
            }
        }
    }
    if ((a3->f0x10_8 & 1) == 0) {
        return;
    }
    v10 = a3->f0x18_64;
    if (v10 == 0) {
        return;
    }
    *(uint64_u *)local_58 = v10;
    *(uint32_u *)&local_58[8] = 1;
    *(float_u *)&local_58[12] = v3;
    *(float_u *)local_48 = v4;
    *(uint32_u *)&local_48[4] = a3->f0x14_32;
    *(uint32_u *)&local_48[8] = 0;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_80 = (uint64_t)&g_141eef450;
        local_78 = *(uint128_u *)local_58;
        local_68 = *(uint128_u *)local_48;
        shadow_3 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_140526020(&local_78);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_98, &g_1424f6f60, 40);
        v11 = (struct s_140f315a0_38 *)local_90;
        v12 = local_88 - (uint32_t)(uint64_t)v11;
        if (v12 > 39) {
            if (v11 != NULL) {
                v11->f0x0_64 = (uint64_t)&g_141eef450;
                *(uint128_u *)&v11->f0x8_32 = *(uint128_u *)local_58;
                *(uint128_u *)((void *)v11 + 24) = *(uint128_u *)local_48;
            }
        } else {
            if (v11 != NULL) {
                v11->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v11->f0x8_32 = v12;
            }
            sub_1403029c0(local_98);
            v13 = *(ptr_u *)(sub_140300220(&local_80, &g_1424f6f60, 40) + 8);
            if (v13 != NULL) {
                v13->vt = (void *)&g_141eef450;
                *(uint128_u *)((void *)v13 + 8) = *(uint128_u *)local_58;
                *(uint128_u *)((void *)v13 + 24) = *(uint128_u *)local_48;
            }
            sub_140300650(&local_80);
        }
        sub_140300650(local_98);
    }
    return;
}
