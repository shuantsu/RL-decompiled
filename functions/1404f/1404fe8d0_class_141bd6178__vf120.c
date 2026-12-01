/* class_141bd6178::vf120 @ 0x1404fe8d0
 * name: class_141bd6178::vf120 (vtable); C name class_141bd6178__vf120
 * 43 bytes, 5 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141bd6178 (slot 120, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 120 of 0x141bd6178 vtable_141bd6178 [code]
 *   slot 120 of 0x141bd65c8 vtable_141bd65c8 [code]
 *   slot 120 of 0x141bd6a58 vtable_141bd6a58 [code]
 *   slot 120 of 0x141d5a040 vtable_141d5a040 [code]
 * interface:
 *   signature: v128@xmm0 class_141bd6178__vf120(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bd6178; /* likely: a class, its layout is in types.h; fields used here: f0x74_32, f0x7c_8, f0x280_64 */

// 0x1404fe8d0 class_141bd6178__vf120 (43 bytes)
// likely: the result (heuristic)
uint128_t class_141bd6178__vf120(struct class_141bd6178 *this)
{
    void *v1;

    if ((this->f0x7c_8 & 0x10) != 0) {
        return this->f0x74_32;
    }
    v1 = (void *)this->f0x280_64;
    if (v1 == NULL) {
        return 0x3f800000;
    }
    return VCALL(v1, 120)(v1) /* likely */;
}
