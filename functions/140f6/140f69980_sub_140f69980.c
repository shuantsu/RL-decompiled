/* sub_140f69980 @ 0x140f69980
 * 634 bytes, 19 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f69a32 sub_140f418b0
 *   0x140f69abc sqrt (import)
 *   0x140f69af5 sub_140300220
 *   0x140f69b23 sub_1403029c0
 *   0x140f69b39 sub_140300220
 *   0x140f69b65 sub_140300650
 *   0x140f69b8f sub_140300650
 *   0x140f69bc3 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140f69bd4 sub_140498c90
 *   0x140f69bd9 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141eee158 g_141eee158 addr|stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 * interface:
 *   signature: void sub_140f69980(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm1); result likely]
 *   summary: reads {rcx, r9, xmm1}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140f69980_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[148];
    uint64_t f0x130_64; /* struct s_140f69980_33 * */
    uint8_t _pad_0x138[624];
    union { uint32_t f0x3a8_32; float f0x3a8_f32; };
    union { uint32_t f0x3ac_32; float f0x3ac_f32; };
    union { uint32_t f0x3b0_32; float f0x3b0_f32; };
    uint8_t _pad_0x3b4[20];
    uint64_t f0x3c8_64; /* struct s_140f69980_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f69980_0) == 976, "");

struct s_140f69980_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[424];
            union { uint32_t f0x1a8_32; float f0x1a8_f32; };
            union { uint32_t f0x1ac_32; float f0x1ac_f32; };
            union { uint32_t f0x1b0_32; float f0x1b0_f32; };
            uint8_t _pad_0x1b4[956];
            uint32_t f0x570_32;
            uint8_t _pad_0x574[1020];
            union { uint32_t f0x970_32; float f0x970_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[424];
            uint64_t f0x1a8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f69980_32) == 2420, "");

struct s_140f69980_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    union { uint32_t f0x550_32; float f0x550_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f69980_33) == 1364, "");

struct s_140f69980_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f69980_34) == 12, "");

struct s_140f69980_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_3318 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f69980_35) == 16, "");

struct class_141eee158; /* likely: a class, its layout is in types.h */

// 0x140f69980 sub_140f69980 (634 bytes)
// likely: that there is no result (heuristic)
void sub_140f69980(struct s_140f69980_0 *a1)
{
    uint32_t v1, v2, v3, v18;
    float v4, v5, v8, v9, v10, v11, v12;
    uint128_t v6, v13, v14, v15, v16;
    struct s_140f69980_32 *v7;
    struct s_140f69980_34 *v17;
    struct class_141eee158 *v19;
    uint32_t local_98;
    uint32_t local_94;
    uint8_t local_90[8];
    uint32_t local_88;
    uint64_t local_78;
    uint128_t local_70;
    uint128_t local_60;
    uint8_t local_48[32];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = a1->f0x98_32;
    v2 = a1->f0x94_32;
    v3 = a1->f0x90_32;
    v4 = *(float_u *)(a1->f0x3c8_64 + 2416);
    if (f32_unordered(v4, 0.0f) || f32_lessgreater(v4, 0.0f)) {
        v5 = a1->f0x3a8_f32;
        v6 = (uint128_t)as_u32(f32_min_x86((*(float_u *)(a1->f0x130_64 + 1360) - v4) / a1->f0x3b0_f32, 1.0f) * (a1->f0x3ac_f32 - v5) + v5);
    } else {
        v6 = a1->f0x3a8_32;
    }
    local_98 = v3;
    local_94 = v2;
    *(uint32_u *)local_90 = v1;
    *(uint32_u *)&local_90[4] = 0x3f800000;
    sub_140f418b0(a1, &local_98, v6) /* likely */;
    *(uint32_u *)local_48 = a1->f0x90_32;
    *(uint32_u *)&local_48[4] = a1->f0x94_32;
    *(uint32_u *)&local_48[8] = a1->f0x98_32;
    v7 = (struct s_140f69980_32 *)a1->f0x3c8_64;
    *(uint64_u *)&local_48[12] = v7->f0x1a8_64;
    *(uint32_u *)&local_48[20] = v7->f0x1b0_32;
    v8 = v7->f0x1b0_f32;
    v9 = v7->f0x1a8_f32;
    v10 = v7->f0x1ac_f32;
    v11 = v8 * v8;
    v12 = v10 * v10 + v9 * v9 + v11;
    v13 = v_fconvert32to64x2((uint64_t)as_u32(v12));
    if (0.0 > as_f64((uint64_t)v13)) {
        v14 = sqrt(v13, v12, v11) /* likely */;
    } else {
        v14 = v_fsqrt64x2(v13);
    }
    *(float_u *)&local_48[24] = (float)as_f64((uint64_t)v14);
    *(uint32_u *)&local_48[28] = v7->f0x570_32;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_78 = (uint64_t)&g_141eee158;
        v15 = *(uint128_u *)local_48;
        local_70 = v15;
        v16 = *(uint128_u *)&local_48[16];
        local_60 = v16;
        shadow_0 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint128_u *)local_48 = v15;
        *(uint128_u *)&local_48[16] = v16;
        sub_140498c90(local_48);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(&local_98, &g_1424f6f60, 40);
        v17 = *(ptr_u *)local_90;
        v18 = local_88 - (uint32_t)(uint64_t)v17;
        if (v18 > 39) {
            if (v17 != NULL) {
                v17->f0x0_64 = (uint64_t)&g_141eee158;
                *(uint128_u *)&v17->f0x8_32 = *(uint128_u *)local_48;
                *(uint128_u *)((void *)v17 + 24) = *(uint128_u *)&local_48[16];
            }
        } else {
            if (v17 != NULL) {
                v17->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v17->f0x8_32 = v18;
            }
            sub_1403029c0(&local_98);
            v19 = *(ptr_u *)(sub_140300220(&local_78, &g_1424f6f60, 40) + 8);
            if (v19 != NULL) {
                v19->vt = (void *)&g_141eee158;
                *(uint128_u *)((void *)v19 + 8) = *(uint128_u *)local_48;
                *(uint128_u *)((void *)v19 + 24) = *(uint128_u *)&local_48[16];
            }
            sub_140300650(&local_78);
        }
        sub_140300650(&local_98);
    }
    return;
}
