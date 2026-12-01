/* class_141bb0250::vf9 @ 0x1404b6850
 * name: class_141bb0250::vf9 (vtable); C name class_141bb0250__vf9
 * 108 bytes, 6 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b6864 (indirect)
 *   0x1404b6873 (indirect)
 *   0x1404b6880 (indirect)
 *   0x1404b688f (indirect)
 *   0x1404b689b (indirect)
 *   0x1404b68a0 sub_140506fb0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bb0250 (slot 9, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 9 of 0x141bb0250 vtable_141bb0250 [code]
 * interface:
 *   signature: i32@rax class_141bb0250__vf9(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140506fb0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404b6850 class_141bb0250__vf9 (108 bytes)
// likely: the result (heuristic)
int32_t class_141bb0250__vf9(uint64_t a1, void *a2)
{
    void *v1, *v2;

    if (a2 == NULL) {
        return 0;
    }
    v1 = (void *)VCALL(a2, 0)(a2) /* likely */;
    if ((uint32_t)VCALL(v1, 21)(v1) /* likely */ == 0) {
        v2 = (void *)VCALL(a2, 0)(a2) /* likely */;
        if ((uint32_t)VCALL(v2, 52)(v2) /* likely */ == 0) {
            if ((uint32_t)sub_140506fb0(VCALL(a2, 0)(a2) /* likely */) == 0) {
                return 1;
            }
        }
    }
    return 0;
}
