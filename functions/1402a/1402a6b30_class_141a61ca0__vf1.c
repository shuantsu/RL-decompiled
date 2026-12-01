/* class_141a61ca0::vf1 @ 0x1402a6b30
 * name: class_141a61ca0::vf1 (vtable); C name class_141a61ca0__vf1
 * 611 bytes, 1 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402a6b7e (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141a61ca0 (slot 1, overrides sub_140278880; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 1 of 0x141a61930 vtable_141a61930 [code]
 *   slot 1 of 0x141a61ca0 vtable_141a61ca0 [code]
 * interface:
 *   signature: i32@rax class_141a61ca0__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402a6b30_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a6b30_3) == 16, "");

struct s_1402a6b30_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a6b30_2) == 16, "");

struct s_1402a6b30_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1402a6b30_1) == 60, "");

struct class_141a61ca0; /* likely: a class, its layout is in types.h; fields used here: f0x50_32, f0x54_32, f0x58_32, f0x60_32, f0x64_32, f0x68_32 */

// 0x1402a6b30 class_141a61ca0__vf1 (611 bytes)
// likely: the result (heuristic)
int32_t class_141a61ca0__vf1(struct class_141a61ca0 *this, struct s_1402a6b30_1 *a2, struct s_1402a6b30_2 *a3, struct s_1402a6b30_3 *a4)
{
    uint128_t v1;
    float v2, v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21,
        v22, v23, v24;

    v1 = this->vt->vf12__purecall(this) /* likely */;
    v2 = this->f0x50_f32;
    v3 = this->f0x54_f32;
    v4 = this->f0x58_f32;
    v5 = this->f0x60_f32;
    v6 = this->f0x64_f32;
    v7 = this->f0x68_f32;
    v8 = a2->f0x4_f32;
    v9 = a2->f0x20_f32;
    v10 = a2->f0x0_f32;
    v11 = (v2 + v5) * 0.5f;
    v12 = a2->f0x10_f32;
    v13 = (v5 - v2) * 0.5f + as_f32((uint32_t)v1);
    v14 = (v3 + v6) * 0.5f;
    v15 = (v4 + v7) * 0.5f;
    v16 = (v6 - v3) * 0.5f + as_f32((uint32_t)v1);
    v17 = a2->f0x8_f32;
    v18 = (v7 - v4) * 0.5f + as_f32((uint32_t)v1);
    v19 = v11 * v10 + v14 * v8 + v15 * v17 + a2->f0x30_f32;
    v20 = v14 * a2->f0x14_f32 + v11 * v12 + v15 * a2->f0x18_f32 + a2->f0x34_f32;
    v21 = v14 * a2->f0x24_f32 + v11 * v9 + v15 * a2->f0x28_f32 + a2->f0x38_f32;
    v22 = as_f32(as_u32(v8) & 0x7fffffff) * v16 + as_f32(as_u32(v10) & 0x7fffffff) * v13 + as_f32(as_u32(v17) & 0x7fffffff) * v18;
    v23 = as_f32(a2->f0x14_32 & 0x7fffffff) * v16 + as_f32(as_u32(v12) & 0x7fffffff) * v13 + as_f32(a2->f0x18_32 & 0x7fffffff) * v18;
    v24 = as_f32(a2->f0x24_32 & 0x7fffffff) * v16 + as_f32(as_u32(v9) & 0x7fffffff) * v13 + as_f32(a2->f0x28_32 & 0x7fffffff) * v18;
    a3->f0x0_f32 = v19 - v22;
    a3->f0x4_f32 = v20 - v23;
    a3->f0x8_f32 = v21 - v24;
    a3->f0xc_32 = 0;
    a4->f0x0_f32 = v22 + v19;
    a4->f0x4_f32 = v23 + v20;
    a4->f0x8_f32 = v24 + v21;
    a4->f0xc_32 = 0;
    return 0;
}
