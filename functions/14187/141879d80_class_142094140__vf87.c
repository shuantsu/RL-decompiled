/* class_142094140::vf87 @ 0x141879d80
 * name: class_142094140::vf87 (vtable); C name class_142094140__vf87
 * 17 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142094140 (slot 87, overrides _purecall) [likely]
 * vtable slots:
 *   slot 87 of 0x142094140 vtable_142094140 [code]
 * interface:
 *   signature: i64@rax class_142094140__vf87(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142094140; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64 */

// 0x141879d80 class_142094140__vf87 (17 bytes)
// likely: the result (heuristic)
uint64_t class_142094140__vf87(struct class_142094140 *this)
{
    void *v1;

    v1 = (void *)this->f0x1d8_64;
    return VCALL(v1, 16)(v1) /* likely */;
}
