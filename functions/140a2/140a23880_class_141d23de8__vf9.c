/* class_141d23de8::vf9 @ 0x140a23880
 * name: class_141d23de8::vf9 (vtable); C name class_141d23de8__vf9
 * 48 bytes, 1 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a2388a (indirect)
 *   0x140a23899 (indirect)
 *   0x140a2389d sub_140506bf0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d23de8 (slot 9, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 9 of 0x141d23de8 vtable_141d23de8 [code]
 * interface:
 *   signature: i8@rax class_141d23de8__vf9(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a23880 class_141d23de8__vf9 (48 bytes)
// likely: the result (heuristic)
int8_t class_141d23de8__vf9(uint64_t a1, void *a2)
{
    void *v1;
    uint64_t v2;
    bool v3;

    v1 = (void *)VCALL(a2, 0)(a2) /* likely */;
    v2 = VCALL(v1, 60)(v1) /* likely */;
    v3 = (uint32_t)sub_140506bf0((uint32_t)v2) == 0;
    return v3;
}
