/* class_141f1a348::vf3 @ 0x140fcfc20
 * name: class_141f1a348::vf3 (vtable); C name class_141f1a348__vf3
 * 29 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140fe3f60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1a348 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141f1a348 vtable_141f1a348 [code]
 * interface:
 *   signature: void class_141f1a348__vf3(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a348; /* likely: a class, its layout is in types.h; fields used here: f0x20_64, f0x28_8, f0x30_16, f0x50_64 */

struct s_140fe3f60_0; /* likely: accessed elsewhere (types.h) */

// 0x140fcfc20 class_141f1a348__vf3 (29 bytes)
// likely: that there is no result (heuristic)
void class_141f1a348__vf3(struct class_141f1a348 *this)
{
    sub_140fe3f60(this->f0x50_64, this->f0x20_64, (this->f0x28_8 * (uint32_t)this->f0x30_16) << 1); return;
}
