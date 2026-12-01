/* class_141b7b220::vf1 @ 0x1403e1830
 * name: class_141b7b220::vf1 (vtable); C name class_141b7b220__vf1
 * 48 bytes, 5 blocks, 15 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   SetThreadPriority (import)
 *   SetThreadPriority (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b7b220 (slot 1, overrides _purecall) [likely]
 * vtable slots:
 *   slot 1 of 0x141b7b220 vtable_141b7b220 [code]
 * interface:
 *   signature: i64@rax class_141b7b220__vf1(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b7b220; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x20_32 */

// 0x1403e1830 class_141b7b220__vf1 (48 bytes)
// likely: the result (heuristic)
uint64_t class_141b7b220__vf1(struct class_141b7b220 *this, uint64_t a2)
{
    if ((uint32_t)a2 == this->f0x20_32) {
        return (uint32_t)a2;
    }
    this->f0x20_32 = a2;
    if ((uint32_t)a2 != 1) {
        return SetThreadPriority(this->f0x8_64, (uint32_t)((uint32_t)a2 != 2) - 1) /* likely */;
    }
    return SetThreadPriority(this->f0x8_64, a2) /* likely */;
}
