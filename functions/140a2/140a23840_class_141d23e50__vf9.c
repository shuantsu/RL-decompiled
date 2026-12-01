/* class_141d23e50::vf9 @ 0x140a23840
 * name: class_141d23e50::vf9 (vtable); C name class_141d23e50__vf9
 * 60 bytes, 4 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a2384f (indirect)
 *   0x140a2385e (indirect)
 *   0x140a23862 sub_140506bf0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141d23e50 (slot 9, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 9 of 0x141d23e50 vtable_141d23e50 [code]
 * interface:
 *   signature: i32@rax class_141d23e50__vf9(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a23840 class_141d23e50__vf9 (60 bytes)
// likely: the result (heuristic)
int32_t class_141d23e50__vf9(uint64_t a1, void *a2)
{
    void *v1;
    uint64_t v2;

    if (a2 != NULL) {
        v1 = (void *)VCALL(a2, 0)(a2) /* likely */;
        v2 = VCALL(v1, 60)(v1) /* likely */;
        if ((uint32_t)sub_140506bf0((uint32_t)v2) != 0) {
            return 1;
        }
    }
    return 0;
}
