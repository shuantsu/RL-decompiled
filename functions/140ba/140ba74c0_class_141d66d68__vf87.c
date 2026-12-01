/* class_141d66d68::vf87 @ 0x140ba74c0
 * name: class_141d66d68::vf87 (vtable); C name class_141d66d68__vf87
 * 17 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d66d68 (slot 87, overrides class_141b91990::vf87) [likely]
 * vtable slots:
 *   slot 87 of 0x141d66d68 vtable_141d66d68 [code]
 * interface:
 *   signature: i64@rax class_141d66d68__vf87(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d66d68; /* likely: a class, its layout is in types.h; fields used here: f0xb1f8_64 */

// 0x140ba74c0 class_141d66d68__vf87 (17 bytes)
// likely: the result (heuristic)
uint64_t class_141d66d68__vf87(struct class_141d66d68 *this)
{
    void *v1;

    v1 = (void *)this->f0xb1f8_64;
    return VCALL(v1, 87)(v1) /* likely */;
}
