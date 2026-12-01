/* class_141a60c50::vf14 @ 0x14027de30
 * name: class_141a60c50::vf14 (vtable); C name class_141a60c50__vf14
 * 93 bytes, 1 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027de40 sub_140299e50
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a60d08 "btConvexInternalShapeData"
 * class: class_141a60c50 (slot 14, overrides sub_140299e50; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 14 of 0x141a60c50 vtable_141a60c50 [code]
 *   slot 14 of 0x141a60df0 vtable_141a60df0 [code]
 *   slot 14 of 0x141a61388 vtable_141a61388 [code]
 *   slot 14 of 0x141a61ba8 vtable_141a61ba8 [code]
 *   slot 14 of 0x141a61ca0 vtable_141a61ca0 [code]
 * interface:
 *   signature: i64@rax class_141a60c50__vf14(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14027de30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027de30_1) == 52, "");

struct class_141a60c50; /* likely: a class, its layout is in types.h; fields used here: f0x20_32, f0x24_32, f0x28_32, f0x2c_32, f0x30_32, f0x34_32, f0x38_32, f0x3c_32, f0x40_32 */

// 0x14027de30 class_141a60c50__vf14 (93 bytes)
// likely: the result (heuristic)
uint64_t class_141a60c50__vf14(struct class_141a60c50 *this, struct s_14027de30_1 *a2, void *a3)
{
    sub_140299e50(this, a2, a3);
    a2->f0x20_32 = this->f0x30_32;
    a2->f0x24_32 = this->f0x34_32;
    a2->f0x28_32 = this->f0x38_32;
    a2->f0x2c_32 = this->f0x3c_32;
    a2->f0x10_32 = this->f0x20_32;
    a2->f0x14_32 = this->f0x24_32;
    a2->f0x18_32 = this->f0x28_32;
    a2->f0x1c_32 = this->f0x2c_32;
    a2->f0x30_32 = this->f0x40_32;
    return (uint64_t)"btConvexInternalShapeData";
}
