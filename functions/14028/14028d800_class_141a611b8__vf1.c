/* class_141a611b8::vf1 @ 0x14028d800
 * name: class_141a611b8::vf1 (vtable); C name class_141a611b8__vf1
 * 672 bytes, 3 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028d8dd (indirect)
 *   0x14028d8e9 (indirect)
 *   0x14028d8f5 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141a611b8 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141a611b8 vtable_141a611b8 [code]
 * interface:
 *   signature: i32@rax class_141a611b8__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a611b8::vf8 at 0x14028ae3a, through class_141a611b8::vf1 (vf1__purecall)
 */
struct class_141a611b8; /* likely: a class, its layout is in types.h; fields used here: f0x1c_32, f0x40_32, f0x44_32, f0x48_32, f0x50_32, f0x54_32, f0x58_32 */

struct s_14028d800_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028d800_3) == 16, "");

struct s_14028d800_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028d800_2) == 16, "");

struct s_14028d800_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028d800_1) == 60, "");

// 0x14028d800 class_141a611b8__vf1 (672 bytes)
// likely: the result (heuristic)
int32_t class_141a611b8__vf1(struct class_141a611b8 *this, struct s_14028d800_1 *a2, struct s_14028d800_2 *a3, struct s_14028d800_3 *a4)
{
    float v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v16, v17, v18, v19, v20, v21, v22, v23, v24,
        v25, v26, v27, v28, v29;
    uint128_t v13, v14, v15;

    v1 = this->f0x40_f32;
    v2 = this->f0x44_f32;
    v3 = this->f0x48_f32;
    v4 = this->f0x50_f32;
    v5 = this->f0x54_f32;
    v6 = this->f0x58_f32;
    if (this->f0x1c_32 != 0) {
        v7 = (v6 - v3) * 0.5f;
        v8 = (v5 - v2) * 0.5f;
        v9 = (v4 - v1) * 0.5f;
        v10 = (v1 + v4) * 0.5f;
        v11 = (v3 + v6) * 0.5f;
        v12 = (v2 + v5) * 0.5f;
    } else {
        v7 = 0.0f;
        v8 = 0.0f;
        v9 = 0.0f;
        v10 = 0.0f;
        v11 = 0.0f;
        v12 = 0.0f;
    }
    v13 = this->vt->vf12__purecall(this, v1) /* likely */;
    v14 = this->vt->vf12__purecall(this) /* likely */;
    v15 = this->vt->vf12__purecall(this) /* likely */;
    v16 = a2->f0x0_f32;
    v17 = v7 + as_f32((uint32_t)v13);
    v18 = a2->f0x8_f32;
    v19 = v8 + as_f32((uint32_t)v14);
    v20 = a2->f0x10_f32;
    v21 = a2->f0x20_f32;
    v22 = as_f32((uint32_t)v15) + v9;
    v23 = a2->f0x4_f32;
    v24 = v16 * v10 + v23 * v12 + v18 * v11 + a2->f0x30_f32;
    v25 = v12 * a2->f0x14_f32 + v20 * v10 + v11 * a2->f0x18_f32 + a2->f0x34_f32;
    v26 = v12 * a2->f0x24_f32 + v21 * v10 + v11 * a2->f0x28_f32 + a2->f0x38_f32;
    v27 = as_f32(as_u32(v23) & 0x7fffffff) * v19 + as_f32(as_u32(v16) & 0x7fffffff) * v22 + as_f32(as_u32(v18) & 0x7fffffff) * v17;
    v28 = as_f32(a2->f0x14_32 & 0x7fffffff) * v19 + as_f32(as_u32(v20) & 0x7fffffff) * v22 + as_f32(a2->f0x18_32 & 0x7fffffff) * v17;
    v29 = as_f32(a2->f0x24_32 & 0x7fffffff) * v19 + as_f32(as_u32(v21) & 0x7fffffff) * v22 + as_f32(a2->f0x28_32 & 0x7fffffff) * v17;
    a3->f0x0_f32 = v24 - v27;
    a3->f0x4_f32 = v25 - v28;
    a3->f0x8_f32 = v26 - v29;
    a3->f0xc_32 = 0;
    a4->f0x0_f32 = v27 + v24;
    a4->f0x4_f32 = v28 + v25;
    a4->f0x8_f32 = v29 + v26;
    a4->f0xc_32 = 0;
    return 0;
}
