/* class_141e9fb20::vf144 @ 0x140f164c0
 * name: class_141e9fb20::vf144 (vtable); C name class_141e9fb20__vf144
 * 475 bytes, 1 blocks, 98 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f164f6 class_141b7eaa0::vf144
 *   0x140f1656f sub_140f2e360
 *   0x140f1658e sub_140f2e360
 *   0x140f165b6 sub_140f2e360
 *   0x140f165d5 sub_140f2e360
 *   0x140f165fd sub_140f2e360
 *   0x140f1661c sub_140f2e360
 *   0x140f16644 sub_140f2e360
 *   0x140f16663 sub_140f2e360
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141e9fb20 (slot 144, overrides class_141b7eaa0::vf144) [likely]
 * vtable slots:
 *   slot 144 of 0x141e9fb20 vtable_141e9fb20 [code]
 * interface:
 *   signature: void class_141e9fb20__vf144(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e9fb20; /* likely: a class, its layout is in types.h; fields used here: f0xa8_32, f0xac_32, f0xb0_32, f0xb4_32, f0x2a8_64, f0x2b0_64, f0x2b8_64, f0x2c0_64, f0x330_32, f0x334_32, f0x338_32 */

struct s_140f2e360_1; /* likely: accessed elsewhere (types.h) */

// 0x140f164c0 class_141e9fb20__vf144 (475 bytes)
// likely: that there is no result (heuristic)
void class_141e9fb20__vf144(struct class_141e9fb20 *this)
{
    float v1, v3, v4, v5, v6, v7, v8;
    struct s_140f2e360_1 *v2;
    struct s_140f2e360_1 *v9;
    struct s_140f2e360_1 *v10;
    struct s_140f2e360_1 *v11;
    uint32_t local_78;
    uint32_t local_74;
    uint32_t local_70;

    class_141b7eaa0__vf144((struct class_141b7eaa0 *)this);
    v1 = this->f0xa8_f32;
    v2 = (struct s_140f2e360_1 *)this->f0x2a8_64;
    v3 = v1 * this->f0xac_f32;
    v4 = v1 * this->f0xb0_f32;
    v5 = v1 * this->f0xb4_f32;
    v6 = v3 * this->f0x330_f32;
    v7 = v4 * this->f0x334_f32;
    v8 = v5 * this->f0x338_f32;
    local_78 = as_u32(v3);
    local_74 = as_u32(v4);
    local_70 = as_u32(v5);
    sub_140f2e360(this, v2, &local_78);
    local_78 = as_u32(v6);
    local_74 = as_u32(v7);
    local_70 = as_u32(v8);
    sub_140f2e360(this, v2, &local_78);
    v9 = (struct s_140f2e360_1 *)this->f0x2b0_64;
    local_78 = as_u32(v3);
    local_74 = as_u32(v4);
    local_70 = as_u32(v5);
    sub_140f2e360(this, v9, &local_78);
    local_78 = as_u32(v6);
    local_74 = as_u32(v7);
    local_70 = as_u32(v8);
    sub_140f2e360(this, v9, &local_78);
    v10 = (struct s_140f2e360_1 *)this->f0x2b8_64;
    local_78 = as_u32(v3);
    local_74 = as_u32(v4);
    local_70 = as_u32(v5);
    sub_140f2e360(this, v10, &local_78);
    local_78 = as_u32(v6);
    local_74 = as_u32(v7);
    local_70 = as_u32(v8);
    sub_140f2e360(this, v10, &local_78);
    v11 = (struct s_140f2e360_1 *)this->f0x2c0_64;
    local_78 = as_u32(v3);
    local_74 = as_u32(v4);
    local_70 = as_u32(v5);
    sub_140f2e360(this, v11, &local_78);
    local_78 = as_u32(v6);
    local_74 = as_u32(v7);
    local_70 = as_u32(v8);
    sub_140f2e360(this, v11, &local_78);
    return;
}
