/* class_141a61388::vf1 @ 0x14028d4c0
 * name: class_141a61388::vf1 (vtable); C name class_141a61388__vf1
 * 355 bytes, 1 blocks, 88 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14028d4f1 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141a61388 (slot 1, overrides sub_140278880) [likely]
 * vtable slots:
 *   slot 1 of 0x141a61388 vtable_141a61388 [code]
 * interface:
 *   signature: i32@rax class_141a61388__vf1(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61388; /* likely: a class, its layout is in types.h; fields used here: f0x30_32, f0x34_32, f0x38_32 */

struct s_14028d4c0_3 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028d4c0_3) == 16, "");

struct s_14028d4c0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028d4c0_2) == 16, "");

struct s_14028d4c0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028d4c0_1) == 44, "");

// 0x14028d4c0 class_141a61388__vf1 (355 bytes)
// likely: the result (heuristic)
int32_t class_141a61388__vf1(struct class_141a61388 *this, struct s_14028d4c0_1 *a2, struct s_14028d4c0_2 *a3, struct s_14028d4c0_3 *a4)
{
    uint128_t v1, v2;
    float v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = this->vt->vf12__purecall(this) /* likely */;
    v2 = *(uint128_u *)((void *)a2 + 48);
    v3 = as_f32((uint32_t)v1) + this->f0x38_f32;
    v4 = as_f32((uint32_t)v1) + this->f0x30_f32;
    v5 = as_f32((uint32_t)v1) + this->f0x34_f32;
    v6 = as_f32(a2->f0x4_32 & 0x7fffffff) * v5 + as_f32(a2->f0x0_32 & 0x7fffffff) * v4 + as_f32(a2->f0x8_32 & 0x7fffffff) * v3;
    v7 = as_f32(a2->f0x14_32 & 0x7fffffff) * v5 + as_f32(a2->f0x10_32 & 0x7fffffff) * v4 + as_f32(a2->f0x18_32 & 0x7fffffff) * v3;
    v8 = as_f32(a2->f0x24_32 & 0x7fffffff) * v5 + as_f32(a2->f0x20_32 & 0x7fffffff) * v4 + as_f32(a2->f0x28_32 & 0x7fffffff) * v3;
    a3->f0x0_f32 = as_f32((uint32_t)v2) - v6;
    v9 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 1, 1, 5, 5));
    a3->f0x4_f32 = v9 - v7;
    v10 = as_f32((uint32_t)v_shuffle32x4(v2, v2, 2, 2, 6, 6));
    a3->f0x8_f32 = v10 - v8;
    a3->f0xc_32 = 0;
    a4->f0x0_f32 = v6 + as_f32((uint32_t)v2);
    a4->f0x4_f32 = v7 + v9;
    a4->f0x8_f32 = v8 + v10;
    a4->f0xc_32 = 0;
    return 0;
}
