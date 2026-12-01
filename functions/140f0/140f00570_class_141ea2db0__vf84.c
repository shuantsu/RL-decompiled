/* class_141ea2db0::vf84 @ 0x140f00570
 * name: class_141ea2db0::vf84 (vtable); C name class_141ea2db0__vf84
 * 92 bytes, 1 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f00585 class_141ea2af0::vf84
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ea2db0 (slot 84, overrides class_141ea2af0::vf84; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 84 of 0x141ea2db0 vtable_141ea2db0 [code]
 *   slot 84 of 0x141ea3070 vtable_141ea3070 [code]
 * interface:
 *   signature: i64@rax class_141ea2db0__vf84(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9); result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141ea3070::vf83 at 0x140f24a6d, through class_141ea3070::vf84
 * virtual caller (likely): class_141ea2db0::vf83 at 0x140f24bae, through class_141ea2db0::vf84
 * virtual caller (likely): class_141ea2af0::vf83 at 0x140f24cc9, through class_141ea2af0::vf84
 */
struct s_140f00570_1 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00570_1) == 12, "");

struct class_141ea2db0; /* likely: a class, its layout is in types.h; fields used here: f0x1d0_32, f0x1d4_32, f0x1d8_32 */

struct s_140f00570_32 { /* likely: the fields this function accesses */
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f00570_32) == 12, "");

// 0x140f00570 class_141ea2db0__vf84 (92 bytes)
// likely: the result (heuristic)
struct s_140f00570_1 *class_141ea2db0__vf84(struct class_141ea2db0 *this, struct s_140f00570_1 *a2)
{
    struct s_140f00570_32 *v1;
    float v2, v3;
    uint8_t local_18[16];

    v1 = (struct s_140f00570_32 *)class_141ea2af0__vf84((struct class_141ea2af0 *)this, local_18);
    v2 = this->f0x1d4_f32 + v1->f0x4_f32;
    a2->f0x0_f32 = v1->f0x0_f32 + this->f0x1d0_f32;
    v3 = this->f0x1d8_f32 + v1->f0x8_f32;
    a2->f0x4_f32 = v2;
    a2->f0x8_f32 = v3;
    return a2;
}
