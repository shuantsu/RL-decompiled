/* class_142082ee0::vf8 @ 0x14181edb0
 * name: class_142082ee0::vf8 (vtable); C name class_142082ee0__vf8
 * 50 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14181edc3 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142082ee0 (slot 8, introduced)
 * vtable slots:
 *   slot 8 of 0x142082ee0 vtable_142082ee0 [code]
 * interface:
 *   signature: void class_142082ee0__vf8(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142082ee0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x28_32 */

struct s_14181edb0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[28];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14181edb0_1) == 48, "");

// 0x14181edb0 class_142082ee0__vf8 (50 bytes)
// likely: that there is no result (heuristic)
void class_142082ee0__vf8(struct class_142082ee0 *this, struct s_14181edb0_1 *a2)
{
    a2->f0x20_64 = this->vt->vf11(this) /* likely */;
    a2->f0x28_64 = this->f0x8_64;
    a2->f0x0_32 = this->f0x28_32;
    return;
}
