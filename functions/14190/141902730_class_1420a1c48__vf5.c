/* class_1420a1c48::vf5 @ 0x141902730
 * name: class_1420a1c48::vf5 (vtable); C name class_1420a1c48__vf5
 * 40 bytes, 1 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a1c48 (slot 5, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 5 of 0x1420a1c48 vtable_1420a1c48 [code]
 *   slot 5 of 0x1420a1e28 vtable_1420a1e28 [code]
 *   slot 5 of 0x1420a2008 vtable_1420a2008 [code]
 * interface:
 *   signature: void class_1420a1c48__vf5(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141902730_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141902730_1) == 12, "");

struct class_1420a1c48; /* likely: a class, its layout is in types.h; fields used here: f0x104_32, f0x108_32, f0x10c_32 */

// 0x141902730 class_1420a1c48__vf5 (40 bytes)
// likely: that there is no result (heuristic)
void class_1420a1c48__vf5(struct class_1420a1c48 *this, struct s_141902730_1 *a2)
{
    this->f0x104_32 = a2->f0x0_32;
    this->f0x108_32 = a2->f0x4_32;
    this->f0x10c_32 = a2->f0x8_32;
    this->vt->vf4(this, (void *)this + 224) /* likely */; return;
}
