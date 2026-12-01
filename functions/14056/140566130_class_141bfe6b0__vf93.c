/* class_141bfe6b0::vf93 @ 0x140566130
 * name: class_141bfe6b0::vf93 (vtable); C name class_141bfe6b0__vf93
 * 598 bytes, 14 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140566166 class_141bdf670::vf93
 *   0x1405661d5 sinf (import)
 *   0x1405661e0 cosf (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 8 loads from read-only memory folded
 * class: class_141bfe6b0 (slot 93, overrides class_141bdf670::vf93; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 93 of 0x141bfe6b0 vtable_141bfe6b0 [code]
 *   slot 93 of 0x141bfea18 vtable_141bfea18 [code]
 * interface:
 *   signature: i32@rax class_141bfe6b0__vf93(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b8be28::vf103 at 0x1404b5f06, through class_141b8be28::vf93
 */
struct s_140566130_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[12];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140566130_1) == 28, "");

struct class_141bfe6b0; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32, f0xc8_32, f0xd8_32, f0x120_32, f0x124_32, f0x128_32, f0x268_32, f0x26c_32 */

// 0x140566130 class_141bfe6b0__vf93 (598 bytes)
// likely: the result (heuristic)
int32_t class_141bfe6b0__vf93(struct class_141bfe6b0 *this, struct s_140566130_1 *a2)
{
    float v1, v3, v4, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21;
    uint128_t v2, v5, v6, v7;

    if ((uint32_t)class_141bdf670__vf93((struct class_141bdf670 *)this, a2) == 0) {
        return 0;
    }
    v1 = this->f0x268_f32;
    if (!(0.0f > v1)) {
        v2 = (uint128_t)as_u32(f32_min_x86(v1, 89.0f));
    } else {
        v2 = 0;
    }
    v3 = this->f0x26c_f32 * 3.1415927f / 180.0f;
    v4 = as_f32((uint32_t)v2) * 3.1415927f / 180.0f + 0.001f;
    if (v4 > v3) {
        v5 = insert128(v2, as_u32(v4), 0, 32);
    } else {
        v5 = (uint128_t)as_u32(f32_min_x86(v3, 1.5543431f));
    }
    v6 = sinf(v5, a2, v3) /* likely */;
    v7 = cosf(v5) /* likely */;
    v8 = a2->f0x18_f32;
    v9 = a2->f0x0_f32;
    v10 = a2->f0x4_f32;
    v11 = a2->f0x8_f32;
    v12 = v8 / as_f32((uint32_t)v6);
    v13 = v9 - (this->f0x120_f32 - v12 * this->f0xb8_f32);
    v14 = v10 - (this->f0x124_f32 - v12 * this->f0xc8_f32);
    v15 = v11 - (this->f0x128_f32 - v12 * this->f0xd8_f32);
    v16 = v14 * this->f0xc8_f32 + v13 * this->f0xb8_f32 + v15 * this->f0xd8_f32;
    if (!(v16 > 0.0f) || !(v16 * v16 >= (v14 * v14 + v13 * v13 + v15 * v15) * (as_f32((uint32_t)v7) * as_f32((uint32_t)v7)))) {
        return 0;
    }
    v17 = v10 - this->f0x124_f32;
    v18 = v9 - this->f0x120_f32;
    v19 = v11 - this->f0x128_f32;
    v20 = v17 * v17 + v18 * v18 + v19 * v19;
    v21 = as_f32(as_u32(v17 * this->f0xc8_f32 + v18 * this->f0xb8_f32 + v19 * this->f0xd8_f32) ^ 0x80000000);
    if (!(v21 > 0.0f) || !(v21 * v21 >= as_f32((uint32_t)v6) * as_f32((uint32_t)v6) * v20)) {
        return 1;
    }
    return (uint32_t)(v8 * v8 >= v20);
}
