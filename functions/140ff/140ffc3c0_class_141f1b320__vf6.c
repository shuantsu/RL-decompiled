/* class_141f1b320::vf6 @ 0x140ffc3c0
 * name: class_141f1b320::vf6 (vtable); C name class_141f1b320__vf6
 * 22 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1b320 (slot 6, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 6 of 0x141f1b320 vtable_141f1b320 [code]
 *   slot 6 of 0x141f1b588 vtable_141f1b588 [code]
 * interface:
 *   signature: i64@rax class_141f1b320__vf6(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1b320; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x140ffc3c0 class_141f1b320__vf6 (22 bytes)
// likely: the result (heuristic)
uint64_t class_141f1b320__vf6(struct class_141f1b320 *this)
{
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return 2;
    }
    return VCALL(v1, 6)(v1) /* likely */;
}
