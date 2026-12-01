/* class_141c99db8::vf17_off688 @ 0x140795d50
 * name: class_141c99db8::vf17_off688 (vtable); C name class_141c99db8__vf17_off688
 * 31 bytes, 1 blocks, 10 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140795d5e (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c99db8 (slot 17 of its table at +0x2b0, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const)
 * vtable slots:
 *   slot 17 of 0x141c9a4c0 vtable_141c9a4c0 [code]
 * interface:
 *   signature: i8@rax class_141c99db8__vf17_off688(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c99d28; /* likely: a class, its layout is in types.h */

// 0x140795d50 class_141c99db8__vf17_off688 (31 bytes)
// likely: the result (heuristic)
int8_t class_141c99db8__vf17_off688(struct class_141c99d28 *this)
{
    void *v1;
    bool v2;

    v1 = (void *)this - 688;
    v2 = (uint32_t)VCALL(v1, 14)(v1) /* likely */ == 0;
    return v2;
}
