/* class_142070868::vf74 @ 0x14173ebe0
 * name: class_142070868::vf74 (vtable); C name class_142070868__vf74
 * 60 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173ebe9 class_142010d80::vf74
 *   0x14173ec01 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142070868 (slot 74, overrides class_142010d80::vf74) [likely]
 * vtable slots:
 *   slot 74 of 0x142070868 vtable_142070868 [code]
 * interface:
 *   signature: i64@rax class_142070868__vf74(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142070868; /* likely: a class, its layout is in types.h; fields used here: f0x6d_8 */

// 0x14173ebe0 class_142070868__vf74 (60 bytes)
// likely: the result (heuristic)
uint64_t class_142070868__vf74(struct class_142070868 *this)
{
    uint8_t v1;
    void *v2, *v3;

    class_142010a78__vf74((struct class_142010d80 *)this);
    v1 = this->f0x6d_8;
    if (v1 == 0) {
        return v1;
    }
    v2 = (void *)this + ((uint64_t)v1 << 2);
    v3 = (void *)VCALL(v2, 3)(v2) /* likely */;
    return VCALL(v3, 22)(v3) /* likely */;
}
