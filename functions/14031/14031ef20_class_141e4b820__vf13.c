/* class_141e4b820::vf13 @ 0x14031ef20
 * name: class_141e4b820::vf13 (vtable); C name class_141e4b820__vf13
 * 52 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14031ef34 sub_140ddc960
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b8e90 g_1423b8e90 read 8
 * class: class_141e4b820 (slot 13, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 13 of 0x141e4b820 vtable_141e4b820 [code]
 *   slot 13 of 0x141e4b8f0 vtable_141e4b8f0 [code]
 *   slot 13 of 0x141e4b9c8 vtable_141e4b9c8 [code]
 * interface:
 *   signature: void class_141e4b820__vf13(i64 a0@rcx (unused, likely), i32 a1@rdx (likely))  [parameters likely, at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14031ef20 class_141e4b820__vf13 (52 bytes)
// likely: that there is no result; parameter a1, a2 (heuristic)
void class_141e4b820__vf13(uint64_t a1, uint32_t a2)
{
    void *v1;

    v1 = *(ptr_u *)&g_1423b8e90;
    if (v1 == NULL) {
        sub_140ddc960();
        v1 = *(ptr_u *)&g_1423b8e90;
    }
    VCALL(v1, 2)(v1, a2, 8) /* likely */; return;
}
