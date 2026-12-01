/* class_141cf36e0::vf94 @ 0x140982e00
 * name: class_141cf36e0::vf94 (vtable); C name class_141cf36e0__vf94
 * 473 bytes, 11 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140982e1a class_141b7eaa0::vf94
 *   0x140982e65 sub_14047d910
 *   0x140982fa5 sub_14098acf0
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141cf36e0 (slot 94, overrides class_141b7eaa0::vf94) [likely]
 * vtable slots:
 *   slot 94 of 0x141cf36e0 vtable_141cf36e0 [code]
 * interface:
 *   signature: i32@rax class_141cf36e0__vf94(i64 a0@rcx, v128 a1@xmm1, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rsi, r8, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141cf36e0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64, f0x98_32, f0xe0_64, f0x1d0_64, f0x1d8_64, f0x268_8, f0x26c_32 */

struct s_140982e00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint64_t f0x208_64; /* struct s_14098acf0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140982e00_32) == 528, "");

struct s_14098acf0_0; /* likely: accessed elsewhere (types.h) */

// 0x140982e00 class_141cf36e0__vf94 (473 bytes)
// likely: the result (heuristic)
int32_t class_141cf36e0__vf94(struct class_141cf36e0 *this, uint128_t a2, uint64_t a3)
{
    uint64_t v1, v9, v10, v11;
    struct s_140982e00_32 *v2;
    float v3, v5, v6, v7;
    struct s_14098acf0_0 *v4;
    uint32_t v8, v12;
    uint64_t local_88;
    uint32_t local_80;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    v1 = class_141b7eaa0__vf94((struct class_141b7eaa0 *)this, a2, a3);
    if ((uint32_t)v1 == 0) {
        return v1;
    }
    if ((this->f0x268_8 & 1) == 0) {
        return v1;
    }
    v2 = (struct s_140982e00_32 *)this->f0xe0_64;
    if (v2 == NULL) {
        return v1;
    }
    sub_14047d910(this, &local_68);
    v3 = this->f0x26c_f32;
    v4 = (struct s_14098acf0_0 *)this->f0x1d0_64;
    v5 = (as_f32(local_58) * 0.0f - as_f32(local_68) * 1.0f + as_f32(local_48) * 0.0f + as_f32(local_38) * 0.0f) * v3;
    v6 = (as_f32(local_54) * 0.0f - as_f32(local_64) * 1.0f + as_f32(local_44) * 0.0f + as_f32(local_34) * 0.0f) * v3;
    v7 = (as_f32(local_50) * 0.0f - as_f32(local_60) * 1.0f + as_f32(local_40) * 0.0f + as_f32(local_30) * 0.0f) * v3;
    if (v4 == NULL) {
        v4 = (struct s_14098acf0_0 *)v2->f0x208_64;
        if (v4 == NULL) {
            return (uint64_t)(uint32_t)v1;
        }
        local_78 = this->f0x90_64;
        local_80 = as_u32(v7);
        shadow_3 = 0;
        v8 = this->f0x98_32;
        v9 = shadow_3;
        local_88 = ((uint64_t)as_u32(v6) << 32) | as_u32(v5);
        local_70 = v8;
        v10 = (uint64_t)&local_88;
        v11 = (uint64_t)&local_78;
    } else {
        v12 = this->f0x98_32;
        v9 = this->f0x1d8_64;
        local_88 = this->f0x90_64;
        local_78 = ((uint64_t)as_u32(v6) << 32) | as_u32(v5);
        local_70 = as_u32(v7);
        local_80 = v12;
        v10 = (uint64_t)&local_78;
        v11 = (uint64_t)&local_88;
    }
    sub_14098acf0(v4, v10, v11, v9, 0) /* likely */;
    return (uint64_t)(uint32_t)v1;
}
