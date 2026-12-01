/* class_142090848::vf3 @ 0x1418577d0
 * name: class_142090848::vf3 (vtable); C name class_142090848__vf3
 * 18 bytes, 3 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142090848 (slot 3, introduced)
 * vtable slots:
 *   slot 3 of 0x142090848 vtable_142090848 [code]
 * interface:
 *   signature: i64@rax class_142090848__vf3(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142090848; /* likely: a class, its layout is in types.h; fields used here: f0x10_32 */

// 0x1418577d0 class_142090848__vf3 (18 bytes)
// likely: the result (heuristic)
uint64_t class_142090848__vf3(struct class_142090848 *this, uint32_t a2)
{
    uint64_t rax; // = rax at entry
    void *v1;

    if (((uint8_t)a2 & 2) == 0) {
        v1 = (void *)(uint64_t)this->vt;
        this->f0x10_32 = this->f0x10_32 ^ a2;
        return ((struct class_142090848_vtbl *)v1)->vf5(this) /* likely */;
    }
    return (rax & 0xffffffffffffff00) | 0;
}
