/* class_141a61388::vf16 @ 0x140291a30
 * name: class_141a61388::vf16 (vtable); C name class_141a61388__vf16
 * 213 bytes, 7 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140291a60 (indirect)
 *   0x140291a6c (indirect)
 *   0x140291a78 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141a61388 (slot 16, overrides sub_140291b10) [likely]
 * vtable slots:
 *   slot 16 of 0x141a61388 vtable_141a61388 [code]
 * interface:
 *   signature: i64@rax class_141a61388__vf16(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a61388::vf29 at 0x14028eebb, through class_141a61388::vf16
 */
struct class_141a61388; /* likely: a class, its layout is in types.h */

struct s_140291a30_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140291a30_2) == 12, "");

struct s_140291a30_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140291a30_1) == 16, "");

// 0x140291a30 class_141a61388__vf16 (213 bytes)
// likely: the result (heuristic)
struct s_140291a30_1 *class_141a61388__vf16(struct class_141a61388 *this, struct s_140291a30_1 *a2, struct s_140291a30_2 *a3)
{
    uint128_t v1, v2, v3;
    float v4, v5, v6;

    v1 = *(uint128_u *)((void *)this + 48);
    v2 = this->vt->vf12__purecall(this) /* likely */;
    v3 = this->vt->vf12__purecall(this) /* likely */;
    v4 = as_f32((uint32_t)this->vt->vf12__purecall(this) /* likely */) + as_f32((uint32_t)v1);
    v5 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 2, 2, 6, 6)) + as_f32((uint32_t)v2);
    v6 = as_f32((uint32_t)v_shuffle32x4(v1, v1, 1, 1, 5, 5)) + as_f32((uint32_t)v3);
    if (!(a3->f0x8_f32 >= 0.0f)) {
        v5 = as_f32(as_u32(v5) ^ 0x80000000);
    }
    if (!(a3->f0x4_f32 >= 0.0f)) {
        v6 = as_f32(as_u32(v6) ^ 0x80000000);
    }
    if (!(a3->f0x0_f32 >= 0.0f)) {
        v4 = as_f32(as_u32(v4) ^ 0x80000000);
    }
    a2->f0x8_f32 = v5;
    a2->f0x0_f32 = v4;
    a2->f0x4_f32 = v6;
    a2->f0xc_32 = 0;
    return a2;
}
