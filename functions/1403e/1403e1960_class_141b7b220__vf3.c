/* class_141b7b220::vf3 @ 0x1403e1960
 * name: class_141b7b220::vf3 (vtable); C name class_141b7b220__vf3
 * 23 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   SuspendThread (import)
 *   ResumeThread (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b7b220 (slot 3, overrides _purecall) [likely]
 * vtable slots:
 *   slot 3 of 0x141b7b220 vtable_141b7b220 [code]
 * interface:
 *   signature: i64@rax class_141b7b220__vf3(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64 */

// 0x1403e1960 class_141b7b220__vf3 (23 bytes)
// likely: the result (heuristic)
uint64_t class_141b7b220__vf3(struct class_141b7b220 *this, uint64_t a2)
{
    uint64_t v1;

    v1 = this->f0x8_64;
    if ((uint32_t)a2 != 1) {
        return ResumeThread(v1, a2) /* likely */;
    }
    return SuspendThread(v1, a2) /* likely */;
}
