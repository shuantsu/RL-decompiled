/* class_141f1ed40::vf35 @ 0x141056240
 * name: class_141f1ed40::vf35 (vtable); C name class_141f1ed40__vf35
 * 46 bytes, 3 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141056249 sub_141005330
 *   0x141056255 sub_141001ec0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f1ed40 (slot 35, overrides sub_141005330) [likely]
 * vtable slots:
 *   slot 35 of 0x141f1ed40 vtable_141f1ed40 [code]
 * interface:
 *   signature: i8@rax class_141f1ed40__vf35(i64 a0@rcx, i16 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, r12, r13, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f1ed40::vf33 at 0x1410562db, through class_141f1ed40::vf35
 * virtual caller (likely): class_141f1ed40::vf77 at 0x141056de9, through class_141f1ed40::vf35
 */
struct class_141f1ed40; /* likely: a class, its layout is in types.h */

// 0x141056240 class_141f1ed40__vf35 (46 bytes)
// likely: the result (heuristic)
int8_t class_141f1ed40__vf35(struct class_141f1ed40 *this, uint16_t a2)
{
    bool v1;

    if ((uint8_t)sub_141005330(this, a2) == 0) {
        return 0;
    }
    v1 = (uint32_t)sub_141001ec0(this) == 1;
    return v1;
}
