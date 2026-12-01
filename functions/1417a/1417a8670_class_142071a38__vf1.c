/* class_142071a38::vf1 @ 0x1417a8670
 * name: class_142071a38::vf1 (vtable); C name class_142071a38__vf1
 * 96 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417a868a (indirect)
 *   0x1417a8695 (indirect)
 *   0x1417a86a1 (indirect)
 *   0x1417a86ae (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142071a38 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x142071a38 vtable_142071a38 [code]
 * interface:
 *   signature: i8@rax class_142071a38__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417a8670_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417a8670_1) == 36, "");

struct class_142071a38; /* likely: a class, its layout is in types.h */

// 0x1417a8670 class_142071a38__vf1 (96 bytes)
// likely: the result (heuristic)
int8_t class_142071a38__vf1(struct class_142071a38 *this, struct s_1417a8670_1 *a2)
{
    a2->f0x20_32 = 0;
    a2->f0x0_32 = (uint32_t)this->vt->vf12(this) /* likely */;
    a2->f0x4_32 = (uint32_t)this->vt->vf13(this) /* likely */;
    a2->f0x10_64 = this->vt->vf15(this) /* likely */;
    a2->f0x18_64 = this->vt->vf14(this) /* likely */;
    a2->f0x8_32 = 12;
    a2->f0xc_32 = 12;
    return 1;
}
