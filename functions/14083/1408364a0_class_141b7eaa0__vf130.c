/* class_141b7eaa0::vf130 @ 0x1408364a0
 * name: class_141b7eaa0::vf130 (vtable); C name class_141b7eaa0__vf130
 * 394 bytes, 7 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408365dd sub_140735830
 *   0x1408365f7 sub_140820630
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b7eaa0 (slot 130, introduced; also inherited by 251 classes)
 * vtable slots:
 *   slot 130 of 0x141b7eaa0 vtable_141b7eaa0 [code]
 *   slot 130 of 0x141b7f138 vtable_141b7f138 [code]
 *   slot 130 of 0x141b7f7d0 vtable_141b7f7d0 [code]
 *   slot 130 of 0x141b7fe68 vtable_141b7fe68 [code]
 *   slot 130 of 0x141b8eca0 vtable_141b8eca0 [code]
 *   slot 130 of 0x141b8f358 vtable_141b8f358 [code]
 *   slot 130 of 0x141b8fa10 vtable_141b8fa10 [code]
 *   slot 130 of 0x141b99500 vtable_141b99500 [code]
 *   slot 130 of 0x141b99b98 vtable_141b99b98 [code]
 *   slot 130 of 0x141b9d680 vtable_141b9d680 [code]
 *   slot 130 of 0x141b9dd20 vtable_141b9dd20 [code]
 *   slot 130 of 0x141b9f2c0 vtable_141b9f2c0 [code]
 *   slot 130 of 0x141ba4ce8 vtable_141ba4ce8 [code]
 *   slot 130 of 0x141ba5380 vtable_141ba5380 [code]
 *   slot 130 of 0x141ba5a18 vtable_141ba5a18 [code]
 *   slot 130 of 0x141ba7550 vtable_141ba7550 [code]
 * interface:
 *   signature: f64@xmm0 class_141b7eaa0__vf130(i64 a0@rcx, f32 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b7eaa0::vf136 at 0x14082ab54, through class_141b7eaa0::vf130
 * virtual caller (likely): class_141b7eaa0::vf121 at 0x140830941, through class_141b7eaa0::vf130
 */
struct class_141b7eaa0; /* likely: a class, its layout is in types.h; fields used here: f0x9c_64, f0xa4_16, f0xa4_32, f0x1c0_64, f0x1c8_32, f0x214_32, f0x218_32, f0x21c_32 */

struct s_140737860_0; /* likely: accessed elsewhere (types.h) */

struct s_1408364a0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408364a0_32) == 12, "");

// 0x1408364a0 class_141b7eaa0__vf130 (394 bytes)
// likely: the result (heuristic)
double class_141b7eaa0__vf130(struct class_141b7eaa0 *this, float a2)
{
    uint64_t v1, v4, v11, v14;
    uint32_t v2, v6, v9, v10;
    uint16_t v3;
    uint128_t v5, v7, v8;
    struct s_140737860_0 *v12;
    struct s_1408364a0_32 *v13;
    uint8_t local_b8[8];
    uint32_t local_b0;
    uint64_t local_a8;
    uint32_t local_a0;
    uint64_t local_98;
    uint32_t local_90;
    uint128_t local_88;
    uint128_t local_78;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint128_t local_58;
    uint128_t local_48;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;

    if (!(a2 > 0.0f)) {
        return 0.0;
    }
    v1 = this->f0x9c_64;
    v2 = this->f0xa4_32;
    v3 = this->f0xa4_16;
    *(uint64_u *)local_b8 = v1;
    v4 = *(uint64_u *)local_b8;
    local_98 = v1;
    v5 = v_sitof32x4((uint128_t)this->f0x214_32);
    local_90 = v2;
    v6 = f32_to_i32_trunc(as_f32((uint32_t)v5) * a2) + *(uint32_u *)local_b8;
    v7 = v_sitof32x4((uint128_t)this->f0x218_32);
    *(uint32_u *)local_b8 = v6;
    v8 = v_sitof32x4((uint128_t)this->f0x21c_32);
    v9 = (uint32_t)(v4 >> 32) + f32_to_i32_trunc(as_f32((uint32_t)v7) * a2);
    *(uint32_u *)&local_b8[4] = v9;
    local_a8 = this->f0x9c_64;
    v10 = f32_to_i32_trunc(as_f32((uint32_t)v8) * a2) + v2;
    v11 = local_a8;
    local_b0 = v10;
    if (v6 != (uint16_t)v11 || v9 != (uint16_t)(v11 >> 32) || v10 != v3) {
        local_68 = 0;
        local_38 = 0;
        local_30 = 0;
        local_24 = 0;
        local_a8 = 0;
        local_a0 = 0;
        v12 = *(ptr_u *)&g_1424ffc98;
        local_88 = 0;
        local_78 = 0;
        local_60 = 0x3f800000;
        local_5c = 0xffffffff;
        local_58 = 0;
        local_48 = 0;
        local_28 = 0xffffffff;
        sub_140735830(v12, this, &local_a8, local_b8, 0, &local_88);
    }
    v13 = (struct s_1408364a0_32 *)sub_140820630(__noarg, &local_a8, &local_98, local_b8, a2);
    v14 = v13->f0x0_64;
    this->f0x1c0_64 = v14;
    this->f0x1c8_32 = v13->f0x8_32;
    return as_f64(v14);
}
