/* sub_1404fe320 @ 0x1404fe320
 * 921 bytes, 31 blocks, 223 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fe3da sub_1404f2b90
 *   0x1404fe436 sub_14094ce20
 *   0x1404fe47f sub_140300220
 *   0x1404fe4af sub_1403029c0
 *   0x1404fe4c5 sub_140300220
 *   0x1404fe520 sub_1404f2b90
 *   0x1404fe52e sub_140300650
 *   0x1404fe586 sub_1404f2b90
 *   0x1404fe594 sub_140300650
 *   0x1404fe5ee sub_1404f2b90
 *   0x1404fe607 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404fe622 sub_140508820
 *   0x1404fe645 sub_140508820
 *   0x1404fe665 sub_140508820
 *   0x1404fe66a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404fe67d sub_140324820
 *   0x1404fe68d sub_140324820
 * structure: 16 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141bd71a0 g_141bd71a0 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1404fe320(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404fe320_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint64_t f0x14_64;
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            union { uint32_t f0x28_32; float f0x28_f32; };
            uint32_t f0x2c_32;
            uint8_t _pad_0x30[32];
            uint8_t f0x50_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fe320_1) == 81, "");

struct s_1404fe320_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint8_t f0x318_8;
    uint8_t _pad_0x319[3];
    union { uint32_t f0x31c_32; float f0x31c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fe320_0) == 800, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_1404fe320_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[16];
            uint32_t f0x28_32;
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            uint8_t _pad_0x30[16];
            uint64_t f0x40_64;
            uint64_t f0x48_64;
            uint8_t f0x50_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64; /* struct s_1404fe320_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fe320_32) == 81, "");

struct s_1404fe320_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_654 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fe320_33) == 16, "");

struct class_141bd71a0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x28_32, f0x2c_32, f0x40_64, f0x48_64, f0x50_8 */

struct s_1404fe320_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64; /* struct s_140508820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fe320_34) == 728, "");

struct s_140508820_0; /* likely: accessed elsewhere (types.h) */

struct s_1404fe320_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_140508820_0 * */
    uint64_t f0x2e0_64; /* struct s_140508820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fe320_35) == 744, "");

// 0x1404fe320 sub_1404fe320 (921 bytes)
// likely: that there is no result (heuristic)
void sub_1404fe320(struct s_1404fe320_0 *a1, struct s_1404fe320_1 *a2)
{
    float v1, v3, v5, v8;
    uint8_t v2;
    uint32_t v4, v14;
    uint128_t v6;
    struct s_14094ce20_0 *v7;
    struct s_1404fe320_35 *v9;
    struct s_140508820_0 *v10;
    struct s_140508820_0 *v11;
    uint64_t v12, v16;
    struct s_1404fe320_32 *v13;
    struct class_141bd71a0 *v15;
    uint8_t local_118[16];
    uint32_t local_108;
    uint32_t local_104;
    uint8_t local_100[16];
    uint8_t local_f0[16];
    uint8_t local_e0;
    uint64_t local_d8;
    uint64_t local_d0;
    uint64_t local_c8;
    uint128_t local_c0;
    uint32_t local_b0;
    uint32_t local_ac;
    uint128_t local_a8;
    uint64_t local_98;
    uint64_t local_90;
    uint8_t local_88;
    uint8_t local_78[8];
    uint64_t local_70;
    uint32_t local_68;
    uint8_t local_60[24];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint32_u *)local_118 = 0;
    *(uint32_u *)&local_118[4] = 0xbf800000;
    *(uint64_u *)&local_118[8] = 0;
    local_108 = 0;
    local_104 = 0xbf800000;
    *(uint64_u *)local_100 = 0;
    *(uint32_u *)&local_100[8] = 0;
    *(uint32_u *)&local_100[12] = 0x3f800000;
    *(uint128_u *)local_f0 = 0;
    if ((a2->f0x1c_8 & 2) == 0 && (a1->f0x318_8 & 1) == 0) {
        v1 = a2->f0x10_f32;
        if (!(v1 >= 0.0f)) {
            if (f32_unordered(v1, -1.0f) || f32_lessgreater(v1, -1.0f)) goto L_b28;
            if (!(a1->f0x31c_f32 > 0.0f)) goto L_b28;
        }
    }
    *(uint128_u *)local_100 = *(uint128_u *)((void *)a2 + 48);
    sub_1404f2b90(local_f0, (void *)a2 + 64);
    v2 = a2->f0x50_8;
    local_e0 = v2;
    *(uint32_u *)local_118 = a2->f0x1c_32 & 1;
    *(uint32_u *)&local_118[4] = a2->f0x20_32;
    *(uint32_u *)&local_118[8] = a2->f0x24_32 & 1;
    v3 = a2->f0x28_f32;
    *(float_u *)&local_118[12] = v3;
    v4 = a2->f0x2c_32 & 1;
    local_108 = v4;
    v5 = a2->f0x10_f32;
    if (v5 > 0.0f) {
        v6 = (uint128_t)as_u32(v5);
    } else {
        v7 = *(ptr_u *)&g_1424ffc98;
        if (v7 == NULL) {
            v6 = 0;
        } else {
            v6 = sub_14094ce20(v7);
        }
    }
    if (v4 != 0) {
        v3 = a1->f0x31c_f32 - v3;
    }
    v8 = v3 + as_f32((uint32_t)v6);
    local_104 = as_u32(v8);
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_d8 = (uint64_t)&g_141bd71a0;
        local_d0 = (uint64_t)a1;
        local_c8 = a2->f0x14_64;
        local_c0 = *(uint128_u *)local_118;
        local_b0 = v4;
        local_ac = as_u32(v8);
        local_a8 = *(uint128_u *)local_100;
        *(ptr_u *)shadow_0 = &local_98;
        local_98 = 0;
        local_90 = 0;
        sub_1404f2b90(&local_98, local_f0);
        local_88 = v2;
        *(uint32_u *)shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_140508820(*(uint64_u *)(local_d0 + 720), local_c8, &local_c0);
        v9 = (struct s_1404fe320_35 *)local_d0;
        v10 = (struct s_140508820_0 *)v9->f0x2d8_64;
        if (v10 != NULL) {
            sub_140508820(v10, local_c8, &local_c0);
            v9 = (struct s_1404fe320_35 *)local_d0;
        }
        v11 = (struct s_140508820_0 *)v9->f0x2e0_64;
        if (v11 != NULL) {
            sub_140508820(v11, local_c8, &local_c0);
        }
        AK__TempAlloc__DumpTempAllocsToFile();
        local_90 = 0;
        v12 = local_98;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
    } else {
        sub_140300220(local_78, &g_1424f6f60, 88);
        v13 = (struct s_1404fe320_32 *)local_70;
        v14 = local_68 - (uint32_t)(uint64_t)v13;
        if (v14 > 87) {
            *(ptr_u *)shadow_0 = v13;
            if (v13 != NULL) {
                v13->f0x0_64 = (uint64_t)&g_141bd71a0;
                v13->f0x8_64 = (uint64_t)a1;
                v13->f0x10_64 = a2->f0x14_64;
                *(uint128_u *)((void *)v13 + 24) = *(uint128_u *)local_118;
                v13->f0x28_32 = v4;
                v13->f0x2c_f32 = v8;
                *(uint128_u *)((void *)v13 + 48) = *(uint128_u *)local_100;
                shadow_1 = (uint64_t)&v13->f0x40_64;
                v13->f0x40_64 = 0;
                v13->f0x48_64 = 0;
                sub_1404f2b90((void *)v13 + 64, local_f0);
                v13->f0x50_8 = v2;
            }
        } else {
            if (v13 != NULL) {
                v13->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v13->f0x8_32 = v14;
            }
            sub_1403029c0(local_78);
            v15 = *(ptr_u *)(sub_140300220(local_60, &g_1424f6f60, 88) + 8);
            *(ptr_u *)shadow_0 = v15;
            if (v15 != NULL) {
                v15->vt = (void *)&g_141bd71a0;
                v15->f0x8_64 = (uint64_t)a1;
                v15->f0x10_64 = a2->f0x14_64;
                *(uint128_u *)((void *)v15 + 24) = *(uint128_u *)local_118;
                v15->f0x28_32 = v4;
                v15->f0x2c_f32 = v8;
                *(uint128_u *)((void *)v15 + 48) = *(uint128_u *)local_100;
                shadow_1 = (uint64_t)&v15->f0x40_64;
                v15->f0x40_64 = 0;
                v15->f0x48_64 = 0;
                sub_1404f2b90((void *)v15 + 64, local_f0);
                v15->f0x50_8 = v2;
            }
            sub_140300650(local_60);
        }
        sub_140300650(local_78);
    }
L_b28:
    v16 = *(uint64_u *)local_f0;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return;
}
