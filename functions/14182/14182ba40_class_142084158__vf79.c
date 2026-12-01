/* class_142084158::vf79 @ 0x14182ba40
 * name: class_142084158::vf79 (vtable); C name class_142084158__vf79
 * 19 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142084158 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: i64@rax class_142084158__vf79(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x14182ba40 class_142084158__vf79 (19 bytes)
// likely: the result (heuristic)
uint64_t class_142084158__vf79(struct class_142084158 *this)
{
    uint64_t rax; // = rax at entry
    void *v1;

    v1 = (void *)this->f0x40_64;
    if (v1 == NULL) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return VCALL(v1, 14)(v1) /* likely */;
}
