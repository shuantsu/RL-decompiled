/* class_141d27480::vf9 @ 0x140a5c720
 * name: class_141d27480::vf9 (vtable); C name class_141d27480__vf9
 * 96 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a5c734 (indirect)
 *   0x140a5c743 (indirect)
 *   0x140a5c748 sub_140506bf0
 *   0x140a5c757 (indirect)
 *   0x140a5c766 (indirect)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d27480 (slot 9, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 9 of 0x141d27480 vtable_141d27480 [code]
 * interface:
 *   signature: i32@rax class_141d27480__vf9(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x140a5c720 class_141d27480__vf9 (96 bytes)
// likely: the result (heuristic)
int32_t class_141d27480__vf9(uint64_t a1, void *a2)
{
    void *v1, *v3;
    uint64_t v2;

    if (a2 != NULL) {
        v1 = (void *)VCALL(a2, 0)(a2) /* likely */;
        v2 = VCALL(v1, 60)(v1) /* likely */;
        if ((uint32_t)sub_140506bf0((uint32_t)v2) == 0) {
            v3 = (void *)VCALL(a2, 0)(a2) /* likely */;
            if ((uint32_t)VCALL(v3, 61)(v3) /* likely */ != 2) {
                return 0;
            }
        }
        return 1;
    }
    return 0;
}
