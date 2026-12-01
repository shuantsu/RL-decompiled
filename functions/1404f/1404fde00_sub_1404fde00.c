/* sub_1404fde00 @ 0x1404fde00
 * 901 bytes, 31 blocks, 221 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404fdeaf sub_1404f29c0
 *   0x1404fdf0a sub_14094ce20
 *   0x1404fdf53 sub_140300220
 *   0x1404fdf83 sub_1403029c0
 *   0x1404fdf99 sub_140300220
 *   0x1404fdff6 sub_1404f29c0
 *   0x1404fe004 sub_140300650
 *   0x1404fe05e sub_1404f29c0
 *   0x1404fe06c sub_140300650
 *   0x1404fe0c3 sub_1404f29c0
 *   0x1404fe0dc void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404fe0f4 sub_1405086c0
 *   0x1404fe114 sub_1405086c0
 *   0x1404fe131 sub_1405086c0
 *   0x1404fe136 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404fe149 sub_140324820
 *   0x1404fe159 sub_140324820
 * structure: 16 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141bd7170 g_141bd7170 stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1404fde00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404fde00_1 { /* likely: the fields this function accesses */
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
            uint32_t f0x30_32;
            uint8_t _pad_0x34[20];
            uint8_t f0x48_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fde00_1) == 73, "");

struct s_1404fde00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[792];
    uint8_t f0x318_8;
    uint8_t _pad_0x319[3];
    union { uint32_t f0x31c_32; float f0x31c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fde00_0) == 800, "");

struct s_14094ce20_0; /* likely: accessed elsewhere (types.h) */

struct s_1404fde00_32 { /* likely: the fields this function accesses */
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
            uint64_t f0x8_64; /* struct s_1404fde00_0 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fde00_32) == 73, "");

struct s_1404fde00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_652 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fde00_33) == 16, "");

struct class_141bd7170; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x28_32, f0x2c_32, f0x30_32, f0x38_64, f0x40_64, f0x48_8 */

struct s_1404fde00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[720];
    uint64_t f0x2d0_64; /* struct s_1405086c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fde00_34) == 728, "");

struct s_1405086c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404fde00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint64_t f0x2d8_64; /* struct s_1405086c0_0 * */
    uint64_t f0x2e0_64; /* struct s_1405086c0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404fde00_35) == 744, "");

// 0x1404fde00 sub_1404fde00 (901 bytes)
// likely: that there is no result (heuristic)
void sub_1404fde00(struct s_1404fde00_0 *a1, struct s_1404fde00_1 *a2)
{
    float v1, v3, v5, v8;
    uint8_t v2;
    uint32_t v4, v14;
    uint128_t v6;
    struct s_14094ce20_0 *v7;
    struct s_1404fde00_35 *v9;
    struct s_1405086c0_0 *v10;
    struct s_1405086c0_0 *v11;
    uint64_t v12, v16;
    struct s_1404fde00_32 *v13;
    struct class_141bd7170 *v15;
    uint8_t local_108[16];
    uint32_t local_f8;
    uint32_t local_f4;
    uint32_t local_f0;
    uint8_t local_e8[16];
    uint8_t local_d8;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint128_t local_b0;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint8_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint32_t local_68;
    uint8_t local_60[24];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    *(uint32_u *)local_108 = 0;
    *(uint32_u *)&local_108[4] = 0xbf800000;
    *(uint64_u *)&local_108[8] = 0;
    local_f8 = 0;
    local_f4 = 0xbf800000;
    local_f0 = 0;
    *(uint128_u *)local_e8 = 0;
    if ((a2->f0x1c_8 & 2) == 0 && (a1->f0x318_8 & 1) == 0) {
        v1 = a2->f0x10_f32;
        if (!(v1 >= 0.0f)) {
            if (f32_unordered(v1, -1.0f) || f32_lessgreater(v1, -1.0f)) goto L_b28;
            if (!(a1->f0x31c_f32 > 0.0f)) goto L_b28;
        }
    }
    local_f0 = a2->f0x30_32;
    sub_1404f29c0(local_e8, (void *)a2 + 56);
    v2 = a2->f0x48_8;
    local_d8 = v2;
    *(uint32_u *)local_108 = a2->f0x1c_32 & 1;
    *(uint32_u *)&local_108[4] = a2->f0x20_32;
    *(uint32_u *)&local_108[8] = a2->f0x24_32 & 1;
    v3 = a2->f0x28_f32;
    *(float_u *)&local_108[12] = v3;
    v4 = a2->f0x2c_32 & 1;
    local_f8 = v4;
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
    local_f4 = as_u32(v8);
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_c8 = (uint64_t)&g_141bd7170;
        local_c0 = (uint64_t)a1;
        local_b8 = a2->f0x14_64;
        local_b0 = *(uint128_u *)local_108;
        local_a0 = v4;
        local_9c = as_u32(v8);
        local_98 = local_f0;
        *(ptr_u *)shadow_0 = &local_90;
        local_90 = 0;
        local_88 = 0;
        sub_1404f29c0(&local_90, local_e8);
        local_80 = v2;
        *(uint32_u *)shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        sub_1405086c0(*(uint64_u *)(local_c0 + 720), local_b8, &local_b0);
        v9 = (struct s_1404fde00_35 *)local_c0;
        v10 = (struct s_1405086c0_0 *)v9->f0x2d8_64;
        if (v10 != NULL) {
            sub_1405086c0(v10, local_b8, &local_b0);
            v9 = (struct s_1404fde00_35 *)local_c0;
        }
        v11 = (struct s_1405086c0_0 *)v9->f0x2e0_64;
        if (v11 != NULL) {
            sub_1405086c0(v11, local_b8, &local_b0);
        }
        AK__TempAlloc__DumpTempAllocsToFile();
        local_88 = 0;
        v12 = local_90;
        if (v12 != 0) {
            sub_140324820(v12) /* likely */;
        }
    } else {
        sub_140300220(local_78, &g_1424f6f60, 80);
        v13 = (struct s_1404fde00_32 *)local_70;
        v14 = local_68 - (uint32_t)(uint64_t)v13;
        if (v14 > 79) {
            *(ptr_u *)shadow_0 = v13;
            if (v13 != NULL) {
                v13->f0x0_64 = (uint64_t)&g_141bd7170;
                v13->f0x8_64 = (uint64_t)a1;
                v13->f0x10_64 = a2->f0x14_64;
                *(uint128_u *)((void *)v13 + 24) = *(uint128_u *)local_108;
                v13->f0x28_32 = v4;
                v13->f0x2c_f32 = v8;
                v13->f0x30_32 = local_f0;
                shadow_1 = (uint64_t)&v13->f0x38_64;
                v13->f0x38_64 = 0;
                v13->f0x40_64 = 0;
                sub_1404f29c0((void *)v13 + 56, local_e8);
                v13->f0x48_8 = v2;
            }
        } else {
            if (v13 != NULL) {
                v13->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v13->f0x8_32 = v14;
            }
            sub_1403029c0(local_78);
            v15 = *(ptr_u *)(sub_140300220(local_60, &g_1424f6f60, 80) + 8);
            *(ptr_u *)shadow_0 = v15;
            if (v15 != NULL) {
                v15->vt = (void *)&g_141bd7170;
                v15->f0x8_64 = (uint64_t)a1;
                v15->f0x10_64 = a2->f0x14_64;
                *(uint128_u *)((void *)v15 + 24) = *(uint128_u *)local_108;
                v15->f0x28_32 = v4;
                v15->f0x2c_f32 = v8;
                v15->f0x30_32 = local_f0;
                shadow_1 = (uint64_t)&v15->f0x38_64;
                v15->f0x38_64 = 0;
                v15->f0x40_64 = 0;
                sub_1404f29c0((void *)v15 + 56, local_e8);
                v15->f0x48_8 = v2;
            }
            sub_140300650(local_60);
        }
        sub_140300650(local_78);
    }
L_b28:
    v16 = *(uint64_u *)local_e8;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return;
}
