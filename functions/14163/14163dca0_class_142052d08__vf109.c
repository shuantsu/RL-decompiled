/* class_142052d08::vf109 @ 0x14163dca0
 * name: class_142052d08::vf109 (vtable); C name class_142052d08__vf109
 * 25 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142052d08 (slot 109, overrides virtual bool AK::WriteBytesCount::Reserve(int)) [likely]
 * vtable slots:
 *   slot 109 of 0x142052d08 vtable_142052d08 [code]
 * interface:
 *   signature: i64@rax class_142052d08__vf109(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142052d08; /* likely: a class, its layout is in types.h; fields used here: f0x110_64 */

// 0x14163dca0 class_142052d08__vf109 (25 bytes)
// likely: the result (heuristic)
uint64_t class_142052d08__vf109(struct class_142052d08 *this)
{
    uint64_t rax; // = rax at entry
    void *v1;

    v1 = (void *)this->f0x110_64;
    if (v1 == NULL) {
        return (rax & 0xffffffffffffff00) | 0;
    }
    return VCALL(v1, 109)(v1) /* likely */;
}
