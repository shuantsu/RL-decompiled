/* class_141c13338::vf86 @ 0x140846880
 * name: class_141c13338::vf86 (vtable); C name class_141c13338__vf86
 * 38 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140846897 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c13338 (slot 86, introduced; also inherited by 9 classes)
 * vtable slots:
 *   slot 86 of 0x141c13338 vtable_141c13338 [code]
 *   slot 86 of 0x141c1cfa0 vtable_141c1cfa0 [code]
 *   slot 86 of 0x141c1d260 vtable_141c1d260 [code]
 *   slot 86 of 0x141c1d520 vtable_141c1d520 [code]
 *   slot 86 of 0x141c1daa0 vtable_141c1daa0 [code]
 *   slot 86 of 0x141c1dd60 vtable_141c1dd60 [code]
 *   slot 86 of 0x141c1e020 vtable_141c1e020 [code]
 *   slot 86 of 0x141c1e5a0 vtable_141c1e5a0 [code]
 *   slot 86 of 0x141c1e860 vtable_141c1e860 [code]
 *   slot 86 of 0x141c1eb20 vtable_141c1eb20 [code]
 * interface:
 *   signature: i64@rax class_141c13338__vf86(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (unused), i64 a3@r9 (unused), i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c13338; /* likely: a class, its layout is in types.h */

// 0x140846880 class_141c13338__vf86 (38 bytes)
// likely: the result (heuristic)
uint64_t class_141c13338__vf86(struct class_141c13338 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    VCALL(v1, 264)(v1, a2, this) /* likely */;
    return a2;
}
