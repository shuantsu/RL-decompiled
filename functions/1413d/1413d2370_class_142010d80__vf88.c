/* class_142010d80::vf88 @ 0x1413d2370
 * name: class_142010d80::vf88 (vtable); C name class_142010d80__vf88
 * 49 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d2386 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142010d80 (slot 88, introduced; also inherited by 6 classes)
 * vtable slots:
 *   slot 88 of 0x142010d80 vtable_142010d80 [code]
 *   slot 88 of 0x142011168 vtable_142011168 [code]
 *   slot 88 of 0x142011a40 vtable_142011a40 [code]
 *   slot 88 of 0x142052d08 vtable_142052d08 [code]
 *   slot 88 of 0x142053880 vtable_142053880 [code]
 *   slot 88 of 0x142053f30 vtable_142053f30 [code]
 *   slot 88 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i64@rax class_142010d80__vf88(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010d80; /* likely: a class, its layout is in types.h; fields used here: f0x6d_8 */

// 0x1413d2370 class_142010d80__vf88 (49 bytes)
// likely: the result (heuristic)
uint64_t class_142010d80__vf88(struct class_142010d80 *this)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = this->f0x6d_8;
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)this + ((uint64_t)v1 << 2);
    v3 = (void *)VCALL(v2, 1)(v2) /* likely */;
    return VCALL(v3, 21)(v3) /* likely */;
}
