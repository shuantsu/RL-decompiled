/* class_141d54898::vf98 @ 0x140b58f90
 * name: class_141d54898::vf98 (vtable); C name class_141d54898__vf98
 * 471 bytes, 4 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b59082 sub_1403775a0
 *   0x140b5912e sqrt (import)
 *   0x140b59149 __security_check_cookie
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * class: class_141d54898 (slot 98, overrides class_141b842f8::vf98) [likely]
 * vtable slots:
 *   slot 98 of 0x141d54898 vtable_141d54898 [code]
 * interface:
 *   signature: void class_141d54898__vf98(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf80 at 0x140535037, through class_141b842f8::vf98
 * virtual caller (likely): class_141b842f8::vf81 at 0x140545af9, through class_141b842f8::vf98
 */
struct class_141d54898; /* likely: a class, its layout is in types.h; fields used here: f0xa4_32, f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0xb8_32, f0xbc_32, f0x100_32, f0x104_32, f0x108_32 */

// 0x140b58f90 class_141d54898__vf98 (471 bytes)
// likely: that there is no result (heuristic)
void class_141d54898__vf98(struct class_141d54898 *this)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v16;
    uint128_t v15;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint32_t local_9c;
    uint32_t local_98;
    uint32_t local_94;
    uint32_t local_88;
    uint32_t local_84;
    uint32_t local_80;
    uint32_t local_7c;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;
    uint32_t local_6c;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint32_t local_2c;

    v1 = this->f0x100_f32;
    v2 = this->f0x104_f32;
    v3 = this->f0x108_f32;
    v4 = v1 - 300.0f;
    v5 = v1 + 300.0f;
    v6 = v2 - 300.0f;
    v7 = v3 - 300.0f;
    v8 = v2 + 300.0f;
    v9 = v3 + 300.0f;
    local_88 = as_u32(v4);
    local_64 = as_u32(v4);
    local_84 = as_u32(v6);
    local_80 = as_u32(v7);
    local_78 = as_u32(v6);
    local_74 = as_u32(v7);
    local_68 = as_u32(v7);
    local_5c = as_u32(v7);
    local_58 = as_u32(v4);
    local_54 = as_u32(v6);
    local_48 = as_u32(v6);
    local_34 = as_u32(v4);
    local_7c = as_u32(v5);
    local_70 = as_u32(v5);
    local_6c = as_u32(v8);
    local_60 = as_u32(v8);
    local_50 = as_u32(v9);
    local_4c = as_u32(v5);
    local_44 = as_u32(v9);
    local_40 = as_u32(v5);
    local_3c = as_u32(v8);
    local_38 = as_u32(v9);
    local_30 = as_u32(v8);
    local_2c = as_u32(v9);
    sub_1403775a0(&local_a8, &local_88, 8);
    v10 = (as_f32(local_98) - as_f32(local_a4)) * 0.5f;
    v11 = (as_f32(local_9c) - as_f32(local_a8)) * 0.5f;
    v12 = (as_f32(local_94) - as_f32(local_a0)) * 0.5f;
    v13 = v10 + as_f32(local_a4);
    v14 = v12 + as_f32(local_a0);
    this->f0xa4_f32 = v11 + as_f32(local_a8);
    this->f0xa8_f32 = v13;
    this->f0xac_f32 = v14;
    this->f0xb0_f32 = v11;
    this->f0xb4_f32 = v10;
    this->f0xb8_f32 = v12;
    v15 = v_fconvert32to64x2((uint64_t)as_u32(v10 * v10 + v11 * v11 + v12 * v12));
    if (0.0 > as_f64((uint64_t)v15)) {
        v16 = (float)as_f64((uint64_t)sqrt(&local_a8, v15, v13) /* likely */);
    } else {
        v16 = as_f32((uint32_t)v_fconvert64to32x2(v_fsqrt64x2(v15)));
    }
    this->f0xbc_f32 = v16;
    return;
}
