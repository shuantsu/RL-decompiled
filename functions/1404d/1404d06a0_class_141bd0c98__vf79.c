/* class_141bd0c98::vf79 @ 0x1404d06a0
 * name: class_141bd0c98::vf79 (vtable); C name class_141bd0c98__vf79
 * 29 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141bd0c98 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bd0c98 vtable_141bd0c98 [code]
 * interface:
 *   signature: i64@rax class_141bd0c98__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd0c98; /* likely: a class, its layout is in types.h; fields used here: f0xc0_8 */

// 0x1404d06a0 class_141bd0c98__vf79 (29 bytes)
// likely: the result (heuristic)
uint64_t class_141bd0c98__vf79(struct class_141bd0c98 *this, void *a2)
{
    void *v1;

    v1 = *(ptr_u *)a2;
    if ((this->f0xc0_8 & 1) == 0) {
        return VTCALL(v1, 16)(a2, a2) /* likely */;
    }
    return VTCALL(v1, 17)(a2, a2) /* likely */;
}
