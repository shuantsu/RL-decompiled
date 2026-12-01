/* class_14201b280::vf10_off32 @ 0x14152b2c0
 * name: class_14201b280::vf10_off32 (vtable); C name class_14201b280__vf10_off32
 * 15 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14201b280 (slot 10 of its table at +0x20, overrides _purecall)
 * vtable slots:
 *   slot 10 of 0x14201b2c8 vtable_14201b2c8 [code]
 * interface:
 *   signature: void class_14201b280__vf10_off32(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_14201a758::class_14201a758 (8) at 0x1414d3815, through class_14201a758::vf10_off32
 * virtual caller (likely): class_14201a758::class_14201a758 (8) at 0x1414d384c, through class_14201a758::vf10_off32
 * virtual caller (likely): class_142020dd8::vf3_off32 at 0x14152830a, through class_14201a6b0::vf10 (vf10__purecall)
 * virtual caller (likely): sub_141528a50 at 0x141528d94, through class_14201a6b0::vf10 (vf10__purecall)
 * virtual caller (likely): sub_14152f950 at 0x14152f995, through class_14201a6b0::vf10 (vf10__purecall)
 */
struct class_14201a6b0; /* likely: a class, its layout is in types.h */

struct s_14152b2c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152b2c0_32) == 40, "");

// 0x14152b2c0 class_14201b280__vf10_off32 (15 bytes)
// likely: that there is no result (heuristic)
void class_14201b280__vf10_off32(struct class_14201a6b0 *this)
{
    void *v1;

    v1 = (void *)(*(uint64_u *)((void *)this + 72) + 32);
    VCALL(v1, 10)(v1) /* likely */; return;
}
