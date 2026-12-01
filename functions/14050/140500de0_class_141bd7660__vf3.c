/* class_141bd7660::vf3 @ 0x140500de0
 * name: class_141bd7660::vf3 (vtable); C name class_141bd7660__vf3
 * 183 bytes, 1 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140500df0 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141bd7660 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x141bd7660 vtable_141bd7660 [code]
 * interface:
 *   signature: void class_141bd7660__vf3(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd7660; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_140500de0_2 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140500de0_2) == 16, "");

// 0x140500de0 class_141bd7660__vf3 (183 bytes)
// likely: that there is no result (heuristic)
void class_141bd7660__vf3(struct class_141bd7660 *this, uint64_t a2, struct s_140500de0_2 *a3)
{
    void *v1;
    float v2, v3, v4, v5;

    v1 = (void *)this->f0x10_64;
    VCALL(v1, 3)(v1) /* likely */;
    v2 = a3->f0x0_f32;
    v3 = a3->f0x8_f32;
    a3->f0x0_f32 = v2 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((int32_t)f32_to_i32_nearest(v2 + v2 - 0.5f) >> 1)));
    v4 = a3->f0x4_f32;
    a3->f0x4_f32 = v4 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((int32_t)f32_to_i32_nearest(v4 + v4 - 0.5f) >> 1)));
    v5 = a3->f0xc_f32;
    a3->f0x8_f32 = v3 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((int32_t)f32_to_i32_nearest(v3 + v3 - 0.5f) >> 1)));
    a3->f0xc_f32 = v5 - as_f32((uint32_t)v_sitof32x4((uint128_t)(uint32_t)((int32_t)f32_to_i32_nearest(v5 + v5 - 0.5f) >> 1)));
    return;
}
