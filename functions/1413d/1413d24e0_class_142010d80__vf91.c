/* class_142010d80::vf91 @ 0x1413d24e0
 * name: class_142010d80::vf91 (vtable); C name class_142010d80__vf91
 * 89 bytes, 3 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413d2509 (indirect)
 *   0x1413d2522 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142010d80 (slot 91, introduced; also inherited by 6 classes)
 * vtable slots:
 *   slot 91 of 0x142010d80 vtable_142010d80 [code]
 *   slot 91 of 0x142011168 vtable_142011168 [code]
 *   slot 91 of 0x142011a40 vtable_142011a40 [code]
 *   slot 91 of 0x142052d08 vtable_142052d08 [code]
 *   slot 91 of 0x142053880 vtable_142053880 [code]
 *   slot 91 of 0x142053f30 vtable_142053f30 [code]
 *   slot 91 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: void class_142010d80__vf91(i64 a0@rcx, i32 a1@rdx (likely), i64 a2@r8 (likely), i32 a3@r9 (likely), i32 a4@stack+0x28)  [parameters likely, at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142010d80; /* likely: a class, its layout is in types.h; fields used here: f0x6d_8 */

// 0x1413d24e0 class_142010d80__vf91 (89 bytes)
// likely: that there is no result; parameter a2, a3, a4 (heuristic)
void class_142010d80__vf91(struct class_142010d80 *this, uint32_t a2, uint64_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1;
    uint8_t v2;
    void *v3, *v4;

    v1 = a5;
    v2 = this->f0x6d_8;
    if (v2 != 0) {
        v3 = (void *)this + ((uint64_t)v2 << 2);
        v4 = (void *)VCALL(v3, 1)(v3) /* likely */;
        VCALL(v4, 16)(v4, a2, a3, a4, v1) /* likely */;
    }
    return;
}
