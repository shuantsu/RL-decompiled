/* class_141b54fb8::vf100 @ 0x1403d6340
 * name: class_141b54fb8::vf100 (vtable); C name class_141b54fb8__vf100
 * 56 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403d6353 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b54fb8 (slot 100, overrides class_141a8bc00::vf100) [likely]
 * vtable slots:
 *   slot 100 of 0x141b54fb8 vtable_141b54fb8 [code]
 * interface:
 *   signature: i32@rax class_141b54fb8__vf100(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b54fb8::vf97 at 0x1403c83f1, through class_141b54fb8::vf100
 * virtual caller (likely): class_141b54fb8::vf96 at 0x1403cffec, through class_141b54fb8::vf100
 */
struct class_141b54fb8; /* likely: a class, its layout is in types.h; fields used here: f0x78_32, f0xc8_64 */

// 0x1403d6340 class_141b54fb8__vf100 (56 bytes)
// likely: the result (heuristic)
int32_t class_141b54fb8__vf100(struct class_141b54fb8 *this)
{
    void *v1;

    v1 = (void *)this->f0xc8_64;
    if ((uint32_t)VCALL(v1, 100)(v1) /* likely */ == 0) {
        return (uint32_t)((uint64_t)this->f0x78_32 >> 15) & 1;
    }
    return 1;
}
