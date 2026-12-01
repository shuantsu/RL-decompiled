/* class_14201c170::vf22 @ 0x14150ee40
 * name: class_14201c170::vf22 (vtable); C name class_14201c170__vf22
 * 87 bytes, 7 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14150ee63 (indirect)
 *   0x14150ee7d (indirect)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14201c170 (slot 22, introduced)
 * vtable slots:
 *   slot 22 of 0x14201c170 vtable_14201c170 [code]
 * interface:
 *   signature: i8@rax class_14201c170__vf22(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14150ee40 class_14201c170__vf22 (87 bytes)
// likely: the result (heuristic)
int8_t class_14201c170__vf22(uint64_t a1, void *a2, void *a3, uint64_t a4, uint32_t a5)
{
    if (a5 != 1) {
        return 1;
    }
    if (a2 != NULL) {
        if ((uint8_t)VCALL(a2, 90)(a2, 1) /* likely */ != 0) {
            return 1;
        }
    }
    if (a3 != NULL) {
        if ((uint8_t)VCALL(a3, 90)(a3, 1) /* likely */ != 0) {
            return 1;
        }
    }
    return 0;
}
