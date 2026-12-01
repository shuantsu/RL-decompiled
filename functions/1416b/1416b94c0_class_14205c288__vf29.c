/* class_14205c288::vf29 @ 0x1416b94c0
 * name: class_14205c288::vf29 (vtable); C name class_14205c288__vf29
 * 187 bytes, 8 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416b94e1 ImmGetContext (import)
 *   0x1416b94fb ImmAssociateContextEx (import)
 *   0x1416b9504 ImmGetContext (import)
 *   0x1416b9517 ImmReleaseContext (import)
 *   0x1416b952c ImmSetOpenStatus (import)
 *   0x1416b9545 ImmAssociateContextEx (import)
 *   0x1416b9551 ImmReleaseContext (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_14205c288 (slot 29, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 29 of 0x14205c288 vtable_14205c288 [code]
 *   slot 29 of 0x14205c3f8 vtable_14205c3f8 [code]
 *   slot 29 of 0x14205c5a0 vtable_14205c5a0 [code]
 * interface:
 *   signature: i8@rax class_14205c288__vf29(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14205c288; /* likely: a class, its layout is in types.h; fields used here: f0x28_64, f0x80_8 */

// 0x1416b94c0 class_14205c288__vf29 (187 bytes)
// likely: the result (heuristic)
int8_t class_14205c288__vf29(struct class_14205c288 *this, uint8_t a2)
{
    uint64_t v1;
    uint8_t v2;
    bool v3;

    v1 = ImmGetContext(this->f0x28_64) /* likely */;
    if (v1 != 0) {
        v2 = 1;
    } else {
        ImmAssociateContextEx(this->f0x28_64, 0, (uint32_t)(v1 + 16)) /* likely */;
        v1 = ImmGetContext(this->f0x28_64) /* likely */;
        if (v1 == 0) {
            ImmReleaseContext(this->f0x28_64, 0) /* likely */;
            return 0;
        }
        v2 = 0;
    }
    v3 = (uint32_t)ImmSetOpenStatus(v1, a2) /* likely */ != 0;
    if (v2 == 0) {
        ImmAssociateContextEx(this->f0x28_64, 0, 0) /* likely */;
    }
    ImmReleaseContext(this->f0x28_64, v1) /* likely */;
    this->f0x80_8 = a2;
    return v3;
}
