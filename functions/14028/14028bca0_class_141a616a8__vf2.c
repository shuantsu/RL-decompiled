/* class_141a616a8::vf2 @ 0x14028bca0
 * name: class_141a616a8::vf2 (vtable); C name class_141a616a8__vf2
 * 810 bytes, 17 blocks, 168 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028be23 class_141a62088::class_141a62088
 *   0x14028be4b class_141a62088::vf1
 *   0x14028be8e class_141a60828::class_141a60828
 *   0x14028bf26 class_141a62088::class_141a62088
 *   0x14028bf4a class_141a62088::vf1
 *   0x14028bf8d class_141a60828::class_141a60828
 *   0x14028bfa0 __security_check_cookie
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 3 loads from read-only memory folded
 * globals:
 *   0x141a60df0 g_141a60df0 stored
 *   0x141a60ec0 g_141a60ec0 stored
 *   0x1423a8840 g_1423a8840 read 8
 *   0x1423afe48 g_1423afe48 read 1
 * class: class_141a616a8 (slot 2, overrides _purecall) [likely]
 * vtable slots:
 *   slot 2 of 0x141a616a8 vtable_141a616a8 [code]
 * interface:
 *   signature: v128@xmm0 class_141a616a8__vf2(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14028bca0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[52];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[68];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[64];
    union { uint32_t f0x118_32; float f0x118_f32; };
    uint32_t f0x11c_32;
    union { uint32_t f0x120_32; float f0x120_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028bca0_2) == 292, "");

struct s_14028bca0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[52];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    uint8_t _pad_0x8c[68];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[64];
    union { uint32_t f0x118_32; float f0x118_f32; };
    uint32_t f0x11c_32;
    union { uint32_t f0x120_32; float f0x120_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028bca0_1) == 292, "");

// 0x14028bca0 class_141a616a8__vf2 (810 bytes)
// likely: the result (heuristic)
uint128_t class_141a616a8__vf2(uint64_t a1, struct s_14028bca0_1 *a2, struct s_14028bca0_2 *a3)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v15, v17;
    uint32_t v9, v16;
    void *v10, *v11, *v12, *v13;
    uint128_t v14;
    uint64_t local_338;
    uint32_t local_330;
    uint64_t local_328;
    uint128_t local_318;
    uint32_t local_308;
    uint64_t local_304;
    uint32_t local_2fc;
    uint32_t local_2f8;
    uint8_t local_2e8[32];
    uint64_t local_2c8;
    uint32_t local_218;
    uint64_t local_210;
    uint32_t local_208;
    uint8_t local_1f8[320];
    uint32_t local_b8;
    uint16_t local_98;

    v1 = a2->f0x88_f32 - a2->f0x48_f32;
    v2 = a2->f0x84_f32 - a2->f0x44_f32;
    v3 = a2->f0x80_f32 - a2->f0x40_f32;
    v4 = a3->f0x88_f32 - a3->f0x48_f32;
    v5 = a3->f0x84_f32 - a3->f0x44_f32;
    v6 = a3->f0x80_f32 - a3->f0x40_f32;
    v7 = a2->f0x120_f32;
    if (v7 * v7 > v3 * v3 + v2 * v2 + v1 * v1 && (v8 = a3->f0x120_f32, v8 * v8 > v6 * v6 + v5 * v5 + v4 * v4)) {
        return 0x3f800000;
    }
    if (*(uint8_t *)&g_1423afe48 != 0) {
        return 0x3f800000;
    }
    v9 = a3->f0x11c_32;
    local_328 = 0;
    local_318 = u128(0x3f800000, 0x3f8000003f800000);
    local_304 = 0;
    local_2fc = 0;
    local_338 = (uint64_t)&g_141a60df0;
    local_330 = 8;
    local_308 = v9;
    local_2f8 = v9;
    local_2c8 = (uint64_t)&g_141a60ec0;
    local_218 = 0x5d5e0b6b;
    local_210 = 0;
    local_208 = 0;
    local_b8 = 0x38d1b717;
    local_98 = local_98 & 0xfff0;
    class_141a62088__ctor((struct class_141a62088 *)local_2e8, a2->f0xd0_64, &local_338, local_1f8);
    v10 = (void *)a3 + 80;
    v11 = (void *)a3 + 16;
    v12 = (void *)a2 + 80;
    v13 = (void *)a2 + 16;
    if ((uint8_t)class_141a62088__vf1((struct class_141a62088 *)local_2e8, v13, v12, v11, v10, &local_2c8) == 0) {
        v14 = 0x3f800000;
    } else {
        v15 = as_f32(local_218);
        if (a2->f0x118_f32 > v15) {
            a2->f0x118_f32 = v15;
        }
        if (a3->f0x118_f32 > v15) {
            a3->f0x118_f32 = v15;
        }
        v14 = (uint128_t)as_u32(f32_min_x86(v15, 1.0f));
    }
    class_141a60828__ctor((struct class_141a60828 *)local_2e8);
    v16 = a2->f0x11c_32;
    local_328 = 0;
    local_318 = u128(0x3f800000, 0x3f8000003f800000);
    local_304 = 0;
    local_2fc = 0;
    local_338 = (uint64_t)&g_141a60df0;
    local_330 = 8;
    local_308 = v16;
    local_2f8 = v16;
    local_2c8 = (uint64_t)&g_141a60ec0;
    local_218 = 0x5d5e0b6b;
    local_210 = 0;
    local_208 = 0;
    local_b8 = 0x38d1b717;
    local_98 = local_98 & 0xfff0;
    class_141a62088__ctor((struct class_141a62088 *)local_2e8, &local_338, a3->f0xd0_64, local_1f8);
    if ((uint8_t)class_141a62088__vf1((struct class_141a62088 *)local_2e8, v13, v12, v11, v10, &local_2c8) == 0) {
        class_141a60828__ctor((struct class_141a60828 *)local_2e8);
        return v14;
    }
    v17 = as_f32(local_218);
    if (a2->f0x118_f32 > v17) {
        a2->f0x118_f32 = v17;
    }
    if (a3->f0x118_f32 > v17) {
        a3->f0x118_f32 = v17;
    }
    v14 = (uint128_t)as_u32(f32_min_x86(v17, as_f32((uint32_t)v14)));
    class_141a60828__ctor((struct class_141a60828 *)local_2e8);
    return v14;
}
