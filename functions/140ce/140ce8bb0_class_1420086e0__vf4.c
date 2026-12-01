/* class_1420086e0::vf4 @ 0x140ce8bb0
 * name: class_1420086e0::vf4 (vtable); C name class_1420086e0__vf4
 * 11 bytes, 1 blocks, 3 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420086e0 (slot 4, overrides _purecall) [likely]
 * vtable slots:
 *   slot 4 of 0x1420086e0 vtable_1420086e0 [code]
 * interface:
 *   signature: i64@rax class_1420086e0__vf4(i64 a0@rcx, i64 a1@rdx (likely))  [parameters likely, at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420086e0; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

// 0x140ce8bb0 class_1420086e0__vf4 (11 bytes)
// likely: the result; parameter a2 (heuristic)
uint64_t class_1420086e0__vf4(struct class_1420086e0 *this, uint64_t a2)
{
    void *v1;

    v1 = (void *)this->f0x28_64;
    return VCALL(v1, 4)(v1, a2) /* likely */;
}
