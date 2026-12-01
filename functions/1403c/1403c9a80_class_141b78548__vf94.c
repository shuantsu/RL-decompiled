/* class_141b78548::vf94 @ 0x1403c9a80
 * name: class_141b78548::vf94 (vtable); C name class_141b78548__vf94
 * 41 bytes, 2 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141a8bc00::vf94
 *   memcpy
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b78548 (slot 94, overrides class_141a8bc00::vf94) [likely]
 * vtable slots:
 *   slot 94 of 0x141b78548 vtable_141b78548 [code]
 * interface:
 *   signature: void class_141b78548__vf94(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (unused), i64 a4@stack+0x28 (unused), i64 a5@stack+0x30 (unused))  [parameters likely, at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a8bc00::vf95 at 0x1402ea55a, through class_141a8bc00::vf94
 */
struct class_141b78548; /* likely: a class, its layout is in types.h; fields used here: f0x70_32, f0x74_32, f0x78_32 */

// 0x1403c9a80 class_141b78548__vf94 (41 bytes)
// likely: that there is no result; parameter a2, a3 (heuristic)
void class_141b78548__vf94(struct class_141b78548 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    if ((this->f0x78_32 >> 22) & 1) {
        class_141a8bc00__vf94((struct class_141a8bc00 *)this, a2, a3, a4, a5, a6) /* likely */; return;
    }
    memcpy(a2, a3, (int64_t)(int32_t)(this->f0x74_32 * this->f0x70_32), a4) /* likely */; return;
}
