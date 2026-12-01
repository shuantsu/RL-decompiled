/* class_142052d08::vf69 @ 0x141640ee0
 * name: class_142052d08::vf69 (vtable); C name class_142052d08__vf69
 * 26 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142052d08 (slot 69, overrides class_1420107d0::vf69) [likely]
 * vtable slots:
 *   slot 69 of 0x142052d08 vtable_142052d08 [code]
 * interface:
 *   signature: i64@rax class_142052d08__vf69(i64 a0@rcx)  [parameters likely, at least these (a tail call may also read rdx, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142010d80::vf89 at 0x1413d2309, through class_142010d80::vf69
 */
struct class_142052d08; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

// 0x141640ee0 class_142052d08__vf69 (26 bytes)
// likely: the result (heuristic)
struct class_142052d08 *class_142052d08__vf69(struct class_142052d08 *this)
{
    uint64_t rdx; // = rdx at entry
    void *v1;

    v1 = (void *)this->f0x38_64;
    if (v1 != NULL) {
        return VCALL(v1, 69)(v1, rdx) /* likely */;
    }
    return this;
}
