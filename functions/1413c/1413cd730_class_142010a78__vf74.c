/* class_142010a78::vf74 @ 0x1413cd730
 * name: class_142010a78::vf74 (vtable); C name class_142010a78__vf74
 * 32 bytes, 3 blocks, 10 instructions; found by TailTarget (Medium confidence); state ok
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142010a78 (slot 74, overrides class_1420107d0::vf74; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 74 of 0x142010a78 vtable_142010a78 [code]
 *   slot 74 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 74 of 0x142052058 vtable_142052058 [code]
 *   slot 74 of 0x1420523e0 vtable_1420523e0 [code]
 * interface:
 *   signature: i64@rax class_142010a78__vf74(i64 a0@rcx)  [parameters at least these (a tail call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010a78; /* likely: a class, its layout is in types.h; fields used here: f0x6a_16, f0x6d_8 */

// 0x1413cd730 class_142010a78__vf74 (32 bytes)
// likely: the result (heuristic)
uint64_t class_142010a78__vf74(struct class_142010a78 *this)
{
    uint8_t v1;
    void *v2;

    this->f0x6a_16 = this->f0x6a_16 | 0x2000;
    v1 = this->f0x6d_8;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)this + ((uint64_t)v1 << 2);
    return VCALL(v2, 9)(v2) /* likely */;
}
