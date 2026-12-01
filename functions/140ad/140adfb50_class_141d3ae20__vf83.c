/* class_141d3ae20::vf83 @ 0x140adfb50
 * name: class_141d3ae20::vf83 (vtable); C name class_141d3ae20__vf83
 * 17 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d3ae20 (slot 83, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 83 of 0x141d3ae20 vtable_141d3ae20 [code]
 * interface:
 *   signature: i64@rax class_141d3ae20__vf83(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r8, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d3ae20; /* likely: a class, its layout is in types.h */

// 0x140adfb50 class_141d3ae20__vf83 (17 bytes)
// likely: the result (heuristic)
uint64_t class_141d3ae20__vf83(struct class_141d3ae20 *this)
{
    uint64_t rdx; // = rdx at entry
    uint64_t r8; // = r8 at entry

    return this->vt->vf104(this, rdx, r8, (void *)this + 136) /* likely */;
}
