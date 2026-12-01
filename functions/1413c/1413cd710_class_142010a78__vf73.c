/* class_142010a78::vf73 @ 0x1413cd710
 * name: class_142010a78::vf73 (vtable); C name class_142010a78__vf73
 * 25 bytes, 3 blocks, 9 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142010a78 (slot 73, overrides virtual bool AK::WriteBytesCount::Reserve(int); also inherited by 10 classes) [likely]
 * vtable slots:
 *   slot 73 of 0x142010a78 vtable_142010a78 [code]
 *   slot 73 of 0x142010d80 vtable_142010d80 [code]
 *   slot 73 of 0x142011168 vtable_142011168 [code]
 *   slot 73 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 73 of 0x1420159c0 vtable_1420159c0 [code]
 *   slot 73 of 0x142052058 vtable_142052058 [code]
 *   slot 73 of 0x1420523e0 vtable_1420523e0 [code]
 *   slot 73 of 0x142052d08 vtable_142052d08 [code]
 *   slot 73 of 0x142053880 vtable_142053880 [code]
 *   slot 73 of 0x142053f30 vtable_142053f30 [code]
 *   slot 73 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i64@rax class_142010a78__vf73(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_1420107d0::vf76 at 0x1413cd82c, through class_1420107d0::vf73 (vf73_Reserve)
 * virtual caller (likely): sub_1413d2540 at 0x1413d2543, through class_142010d80::vf73 (vf73_Reserve)
 * virtual caller (likely): class_1420159c0::vf100 at 0x14146d115, through class_1420159c0::vf73 (vf73_Reserve)
 * virtual caller (likely): class_142070868::vf100 at 0x14173f2c1, through class_142070868::vf73 (vf73_Reserve)
 */
struct class_142010a78; /* likely: a class, its layout is in types.h; fields used here: f0x6d_8 */

// 0x1413cd710 class_142010a78__vf73 (25 bytes)
// likely: the result (heuristic)
uint64_t class_142010a78__vf73(struct class_142010a78 *this)
{
    uint8_t v1;
    void *v2;

    v1 = this->f0x6d_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this + ((uint64_t)v1 << 2);
    return VCALL(v2, 8)(v2) /* likely */;
}
