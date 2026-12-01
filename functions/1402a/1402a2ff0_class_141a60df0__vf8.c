/* class_141a60df0::vf8 @ 0x1402a2ff0
 * name: class_141a60df0::vf8 (vtable); C name class_141a60df0__vf8
 * 105 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402a3010 (indirect)
 *   0x1402a3028 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141a60df0 (slot 8, overrides _purecall) [likely]
 * vtable slots:
 *   slot 8 of 0x141a60df0 vtable_141a60df0 [code]
 * interface:
 *   signature: f32@xmm0 class_141a60df0__vf8(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8)  [parameters at least these (an indirect call may also read rdx, r9, xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a60df0; /* likely: a class, its layout is in types.h */

struct s_1402a2ff0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a2ff0_2) == 16, "");

// 0x1402a2ff0 class_141a60df0__vf8 (105 bytes)
// likely: the result (heuristic)
float class_141a60df0__vf8(struct class_141a60df0 *this, float a2, struct s_1402a2ff0_2 *a3)
{
    float v1, v2;

    v1 = as_f32((uint32_t)this->vt->vf12__purecall(this) /* likely */) * (a2 * 0.4f);
    v2 = as_f32((uint32_t)this->vt->vf12__purecall(this) /* likely */) * v1;
    a3->f0xc_32 = 0;
    a3->f0x0_f32 = v2;
    a3->f0x4_f32 = v2;
    a3->f0x8_f32 = v2;
    return v2;
}
