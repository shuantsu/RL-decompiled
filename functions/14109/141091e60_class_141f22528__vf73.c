/* class_141f22528::vf73 @ 0x141091e60
 * name: class_141f22528::vf73 (vtable); C name class_141f22528__vf73
 * 10 bytes, 1 blocks, 2 instructions; found by Pointer (Medium confidence); state ok
 * vcall thunk: jumps to slot 49 (offset 0x188) of the vtable of the object in rcx
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f22528 (slot 73, overrides sub_141005a10; also inherited by 4 classes) [likely]
 * vtable slots:
 *   slot 73 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 73 of 0x141f22528 vtable_141f22528 [code]
 *   slot 73 of 0x141f228a0 vtable_141f228a0 [code]
 *   slot 73 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 73 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: void class_141f22528__vf73(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f22528; /* likely: a class, its layout is in types.h */

// 0x141091e60 class_141f22528__vf73 (10 bytes)
// likely: that there is no result (heuristic)
void class_141f22528__vf73(struct class_141f22528 *this)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry

    this->vt->vf49_DumpTempAllocsToFile(this, rdx, r8) /* likely */; return;
}
