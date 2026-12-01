/* class_141a61820::vf6 @ 0x14029a540
 * name: class_141a61820::vf6 (vtable); C name class_141a61820__vf6
 * 109 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14029a553 (indirect)
 *   0x14029a595 class_141a61e08::vf6
 *   0x14029a59d sub_14028aa10
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * class: class_141a61820 (slot 6, overrides class_141a61e08::vf6) [likely]
 * vtable slots:
 *   slot 6 of 0x141a61820 vtable_141a61820 [code]
 * interface:
 *   signature: void class_141a61820__vf6(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141a61820; /* likely: a class, its layout is in types.h */

struct s_14029a540_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029a540_1) == 12, "");

struct s_14029a540_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14029a540_32) == 12, "");

// 0x14029a540 class_141a61820__vf6 (109 bytes)
// likely: that there is no result (heuristic)
void class_141a61820__vf6(struct class_141a61820 *this, struct s_14029a540_1 *a2)
{
    struct s_14029a540_32 *v1;
    float v2, v3, v4;

    v1 = (struct s_14029a540_32 *)this->vt->vf7__purecall(this) /* likely */;
    v2 = v1->f0x4_f32 - a2->f0x4_f32;
    v3 = v1->f0x0_f32 - a2->f0x0_f32;
    v4 = v1->f0x8_f32 - a2->f0x8_f32;
    if (v2 * v2 + v3 * v3 + v4 * v4 > 1.1920929e-7f) {
        class_141a61e08__vf6((struct class_141a61e08 *)this, a2);
        sub_14028aa10(this);
    }
    return;
}
