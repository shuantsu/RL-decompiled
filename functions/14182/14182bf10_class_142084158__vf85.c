/* class_142084158::vf85 @ 0x14182bf10
 * name: class_142084158::vf85 (vtable); C name class_142084158__vf85
 * 23 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142084158 (slot 85, introduced)
 * vtable slots:
 *   slot 85 of 0x142084158 vtable_142084158 [code]
 * interface:
 *   signature: v128@xmm0 class_142084158__vf85(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142084158; /* likely: a class, its layout is in types.h; fields used here: f0x40_64 */

// 0x14182bf10 class_142084158__vf85 (23 bytes)
// likely: the result (heuristic)
uint128_t class_142084158__vf85(struct class_142084158 *this)
{
    void *v1;

    v1 = (void *)this->f0x40_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 28)(v1) /* likely */;
}
