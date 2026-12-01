/* sub_1410bfd80 @ 0x1410bfd80
 * 108 bytes, 1 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410bfdc4 powf (import)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: one body in the slots of unrelated classes (identical code; owner ambiguous): class_141f37510 slot 5, class_141f3fd68 slot 5
 * vtable slots:
 *   slot 5 of 0x141f37510 vtable_141f37510 [code]
 *   slot 5 of 0x141f3fd68 vtable_141f3fd68 [code]
 * interface:
 *   signature: i32@rax sub_1410bfd80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f37510::vf3 at 0x1410bfbf0, through class_141f37510::vf5
 * virtual caller (likely): class_141f3fd68::vf3 at 0x1410ed130, through class_141f3fd68::vf5
 */
struct s_1410bfd80_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t f0x14_8;
    uint8_t f0x15_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bfd80_1) == 22, "");

struct s_1410bfd80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bfd80_0) == 30, "");

// 0x1410bfd80 sub_1410bfd80 (108 bytes)
// likely: the result (heuristic)
int32_t sub_1410bfd80(struct s_1410bfd80_0 *a1, struct s_1410bfd80_1 *a2)
{
    a1->f0x8_32 = a2->f0x0_32;
    a1->f0xc_32 = a2->f0x4_32;
    a1->f0x10_32 = a2->f0x8_32;
    a1->f0x14_32 = a2->f0xc_32;
    a1->f0x18_32 = (uint32_t)powf(10.0f, a2->f0x10_f32 * 0.05f) /* likely */;
    a1->f0x1c_8 = a2->f0x14_8;
    a1->f0x1d_8 = a2->f0x15_8;
    return 1;
}
