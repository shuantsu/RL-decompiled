/* class_141f1e9d8::vf75 @ 0x1410533a0
 * name: class_141f1e9d8::vf75 (vtable); C name class_141f1e9d8__vf75
 * 17 bytes, 3 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   class_141f1b9b0::vf75
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1e9d8 (slot 75, overrides class_141f1b9b0::vf75) [likely]
 * vtable slots:
 *   slot 75 of 0x141f1e9d8 vtable_141f1e9d8 [code]
 * interface:
 *   signature: i64@rax class_141f1e9d8__vf75(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1e9d8; /* likely: a class, its layout is in types.h; fields used here: f0xce_8 */

// 0x1410533a0 class_141f1e9d8__vf75 (17 bytes)
// likely: the result (heuristic)
uint64_t class_141f1e9d8__vf75(struct class_141f1e9d8 *this, void *a2)
{
    uint64_t rax; // = rax at entry

    if ((this->f0xce_8 & 1) == 0) {
        return class_141f1b9b0__vf75((struct class_141f1b9b0 *)this, a2);
    }
    return (rax & 0xffffffffffffff00) | 1;
}
