/* class_141ca7270::vf82 @ 0x14082e1e0
 * name: class_141ca7270::vf82 (vtable); C name class_141ca7270__vf82
 * 620 bytes, 14 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14082e205 sub_14094d1d0
 *   0x14082e327 sub_140300220
 *   0x14082e355 sub_1403029c0
 *   0x14082e36b sub_140300220
 *   0x14082e39f sub_140300650
 *   0x14082e3d1 sub_140300650
 *   0x14082e40f void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x14082e425 sub_140526100
 *   0x14082e42a void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141ca7df8 g_141ca7df8 addr|stored
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141ca7270 (slot 82, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 82 of 0x141ca7270 vtable_141ca7270 [code]
 *   slot 82 of 0x141e67ef8 vtable_141e67ef8 [code]
 *   slot 82 of 0x141ebc6c0 vtable_141ebc6c0 [code]
 * interface:
 *   signature: void class_141ca7270__vf82()  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14082e1e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2584];
    uint64_t f0xa18_64; /* struct s_14082e1e0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082e1e0_32) == 2592, "");

struct s_14082e1e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint32_t f0x80_32;
    uint8_t f0x84_8;
    uint8_t f0x85_8;
    uint8_t f0x86_8;
    uint8_t f0x87_8;
    uint32_t f0x88_32;
    uint8_t f0x8c_8;
    uint8_t f0x8d_8;
    uint8_t f0x8e_8;
    uint8_t f0x8f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082e1e0_33) == 144, "");

struct s_14082e1e0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082e1e0_34) == 12, "");

struct s_14082e1e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_1384 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082e1e0_35) == 16, "");

struct class_141ca7df8; /* likely: a class, its layout is in types.h */

// 0x14082e1e0 class_141ca7270__vf82 (620 bytes)
// likely: that there is no result (heuristic)
void class_141ca7270__vf82(void)
{
    struct s_14082e1e0_32 *v1;
    struct s_14082e1e0_33 *v2;
    uint128_t v3, v4, v5;
    struct s_14082e1e0_34 *v6;
    uint32_t v7;
    struct class_141ca7df8 *v8;
    uint8_t local_d8[16];
    uint8_t local_c8[16];
    uint8_t local_b8[16];
    uint8_t local_a8[8];
    uint64_t local_a0;
    uint32_t local_98;
    uint8_t local_90[24];
    uint64_t local_78;
    uint128_t local_70;
    uint128_t local_60;
    uint128_t local_50;
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = (struct s_14082e1e0_32 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_14082e1e0_33 *)v1->f0xa18_64;
    if (v2 == NULL) {
        return;
    }
    *(uint32_u *)local_d8 = v2->f0x80_32 & 1;
    *(float_u *)&local_d8[4] = as_f32((uint32_t)v_sitof32x4((uint128_t)v2->f0x86_8)) / 255.0f;
    *(float_u *)&local_d8[8] = as_f32((uint32_t)v_sitof32x4((uint128_t)v2->f0x85_8)) / 255.0f;
    *(float_u *)&local_d8[12] = as_f32((uint32_t)v_sitof32x4((uint128_t)v2->f0x84_8)) / 255.0f;
    *(float_u *)local_c8 = as_f32((uint32_t)v_sitof32x4((uint128_t)v2->f0x87_8)) / 255.0f;
    *(uint32_u *)&local_c8[4] = 15;
    *(uint32_u *)&local_c8[8] = v2->f0x88_32 & 1;
    *(float_u *)&local_c8[12] = as_f32((uint32_t)v_sitof32x4((uint128_t)v2->f0x8e_8)) / 255.0f;
    *(float_u *)local_b8 = as_f32((uint32_t)v_sitof32x4((uint128_t)v2->f0x8d_8)) / 255.0f;
    *(float_u *)&local_b8[4] = as_f32((uint32_t)v_sitof32x4((uint128_t)v2->f0x8c_8)) / 255.0f;
    *(float_u *)&local_b8[8] = as_f32((uint32_t)v_sitof32x4((uint128_t)v2->f0x8f_8)) / 255.0f;
    *(uint32_u *)&local_b8[12] = 15;
    if (*(uint32_u *)&g_1424f68a0 == 0) {
        local_78 = (uint64_t)&g_141ca7df8;
        v3 = *(uint128_u *)local_d8;
        local_70 = v3;
        v4 = *(uint128_u *)local_c8;
        local_60 = v4;
        v5 = *(uint128_u *)local_b8;
        local_50 = v5;
        shadow_2 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        *(uint128_u *)local_d8 = v3;
        *(uint128_u *)local_c8 = v4;
        *(uint128_u *)local_b8 = v5;
        sub_140526100(local_d8);
        AK__TempAlloc__DumpTempAllocsToFile();
    } else {
        sub_140300220(local_a8, &g_1424f6f60, 56);
        v6 = (struct s_14082e1e0_34 *)local_a0;
        v7 = local_98 - (uint32_t)(uint64_t)v6;
        if (v7 > 55) {
            if (v6 != NULL) {
                v6->f0x0_64 = (uint64_t)&g_141ca7df8;
                *(uint128_u *)&v6->f0x8_32 = *(uint128_u *)local_d8;
                *(uint128_u *)((void *)v6 + 24) = *(uint128_u *)local_c8;
                *(uint128_u *)((void *)v6 + 40) = *(uint128_u *)local_b8;
            }
        } else {
            if (v6 != NULL) {
                v6->f0x0_64 = (uint64_t)&g_141b8b8f0;
                v6->f0x8_32 = v7;
            }
            sub_1403029c0(local_a8);
            v8 = *(ptr_u *)(sub_140300220(local_90, &g_1424f6f60, 56) + 8);
            if (v8 != NULL) {
                v8->vt = (void *)&g_141ca7df8;
                *(uint128_u *)((void *)v8 + 8) = *(uint128_u *)local_d8;
                *(uint128_u *)((void *)v8 + 24) = *(uint128_u *)local_c8;
                *(uint128_u *)((void *)v8 + 40) = *(uint128_u *)local_b8;
            }
            sub_140300650(local_90);
        }
        sub_140300650(local_a8);
    }
    return;
}
