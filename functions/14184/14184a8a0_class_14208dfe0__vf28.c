/* class_14208dfe0::vf28 @ 0x14184a8a0
 * name: class_14208dfe0::vf28 (vtable); C name class_14208dfe0__vf28
 * 14 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14208dfe0 (slot 28, overrides _purecall) [likely]
 * vtable slots:
 *   slot 28 of 0x14208dfe0 vtable_14208dfe0 [code]
 * interface:
 *   signature: i64@rax class_14208dfe0__vf28(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14208dfe0; /* likely: a class, its layout is in types.h; fields used here: f0x48_64 */

// 0x14184a8a0 class_14208dfe0__vf28 (14 bytes)
// likely: the result (heuristic)
uint64_t class_14208dfe0__vf28(struct class_14208dfe0 *this)
{
    void *v1;

    v1 = (void *)this->f0x48_64;
    return VCALL(v1, 69)(v1) /* likely */;
}
