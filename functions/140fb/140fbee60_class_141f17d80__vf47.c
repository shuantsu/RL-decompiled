/* class_141f17d80::vf47 @ 0x140fbee60
 * name: class_141f17d80::vf47 (vtable); C name class_141f17d80__vf47
 * 18 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f17d80 (slot 47, overrides _purecall; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 47 of 0x141f17d80 vtable_141f17d80 [code]
 *   slot 47 of 0x141f1e680 vtable_141f1e680 [code]
 * interface:
 *   signature: void class_141f17d80__vf47(i64 a0@rcx, i32 a1@rdx (likely), i32 a2@r8 (likely))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f17d80; /* likely: a class, its layout is in types.h */

// 0x140fbee60 class_141f17d80__vf47 (18 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void class_141f17d80__vf47(struct class_141f17d80 *this, uint32_t a2, uint32_t a3)
{
    this->vt->vf46(this, 0, a2, a3) /* likely */; return;
}
