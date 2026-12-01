/* class_141f418d8::vf6 @ 0x14110d4a0
 * name: class_141f418d8::vf6 (vtable); C name class_141f418d8__vf6
 * 116 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14110d4db powf (import)
 *   0x14110d4fa powf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 4 loads from read-only memory folded
 * class: class_141f418d8 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x141f418d8 vtable_141f418d8 [code]
 * interface:
 *   signature: i32@rax class_141f418d8__vf6(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8 (unused), i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14110d4a0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110d4a0_3) == 16, "");

struct class_141f418d8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_32, f0x14_32, f0x18_32, f0x1c_32 */

struct s_14110d4a0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14110d4a0_32) == 5, "");

// 0x14110d4a0 class_141f418d8__vf6 (116 bytes)
// likely: the result (heuristic)
int32_t class_141f418d8__vf6(struct class_141f418d8 *this, uint64_t a2, uint64_t a3, struct s_14110d4a0_3 *a4, uint64_t a5)
{
    struct s_14110d4a0_32 *v1;

    v1 = (struct s_14110d4a0_32 *)a5;
    this->f0x10_32 = v1->f0x4_8;
    this->f0x14_32 = v1->f0x0_32;
    this->f0x8_64 = (uint64_t)a4;
    this->f0x18_32 = (uint32_t)powf(10.0f, v1) /* likely */;
    this->f0x1c_32 = (uint32_t)powf(10.0f, a4->f0xc_f32 * 0.05f) /* likely */;
    return 1;
}
