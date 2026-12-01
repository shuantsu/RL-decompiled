/* class_141d2edb0::vf9 @ 0x140ab0440
 * name: class_141d2edb0::vf9 (vtable); C name class_141d2edb0__vf9
 * 38 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ab044a (indirect)
 *   0x140ab0456 (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d2edb0 (slot 9, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 9 of 0x141d2edb0 vtable_141d2edb0 [code]
 * interface:
 *   signature: i8@rax class_141d2edb0__vf9(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140ab0440 class_141d2edb0__vf9 (38 bytes)
// likely: the result (heuristic)
int8_t class_141d2edb0__vf9(uint64_t a1, void *a2)
{
    void *v1;
    bool v2;

    v1 = (void *)VCALL(a2, 0)(a2) /* likely */;
    v2 = (uint32_t)VCALL(v1, 10)(v1) /* likely */ == 0;
    return v2;
}
