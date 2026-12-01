/* class_141ef0e28::vf1 @ 0x140f15bb0
 * name: class_141ef0e28::vf1 (vtable); C name class_141ef0e28__vf1
 * 42 bytes, 1 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f15bb9 class_141c071e8::vf1
 *   0x140f15bc1 sub_140eeb0e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ef0e28 (slot 1, overrides class_141c071e8::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x141ef0e28 vtable_141ef0e28 [code]
 * interface:
 *   signature: void class_141ef0e28__vf1(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c071e8::vf2 at 0x1405921ec, through class_141c071e8::vf1 (vf1_DumpTempAllocsToFile)
 */
struct class_141ef0e28; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_140f15bb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f15bb0_32) == 420, "");

// 0x140f15bb0 class_141ef0e28__vf1 (42 bytes)
// likely: that there is no result (heuristic)
void class_141ef0e28__vf1(struct class_141ef0e28 *this)
{
    uint64_t v1;

    class_141c071e8__vf1((struct class_141c071e8 *)this);
    sub_140eeb0e0(this);
    v1 = this->f0xc8_64 + 416;
    *(uint32_u *)v1 = *(uint32_u *)v1 | 2;
    return;
}
