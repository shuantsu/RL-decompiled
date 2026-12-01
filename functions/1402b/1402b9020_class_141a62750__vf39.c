/* class_141a62750::vf39 @ 0x1402b9020
 * name: class_141a62750::vf39 (vtable); C name class_141a62750__vf39
 * 226 bytes, 7 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402b9034 (indirect)
 *   0x1402b9043 (indirect)
 *   0x1402b905b (indirect)
 *   0x1402b9062 sub_140284850
 *   0x1402b9072 sub_1402c2910
 *   0x1402b9086 sub_1402b4360
 *   0x1402b9091 (indirect)
 *   0x1402b909a (indirect)
 *   0x1402b90b2 (indirect)
 *   0x1402b90c1 (indirect)
 *   0x1402b90c7 sub_140284850
 *   0x1402b90d7 sub_1402c2910
 *   0x1402b90e5 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141a62750 (slot 39, introduced)
 * vtable slots:
 *   slot 39 of 0x141a62750 vtable_141a62750 [code]
 * interface:
 *   signature: void class_141a62750__vf39(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141a62750::vf12 at 0x1402c2539, through class_141a62750::vf39
 */
struct class_141a62750; /* likely: a class, its layout is in types.h; fields used here: f0x30_64, f0x38_32, f0x48_32, f0x94_32, f0x1a5_8 */

// 0x1402b9020 class_141a62750__vf39 (226 bytes)
// likely: that there is no result (heuristic)
void class_141a62750__vf39(struct class_141a62750 *this, uint128_t a2)
{
    this->vt->vf41(this) /* likely */;
    this->vt->vf34(this, a2) /* likely */;
    this->f0x38_32 = a2;
    this->f0x48_32 = 0;
    this->f0x30_64 = this->vt->vf4(this) /* likely */;
    if (*(uint8_t *)sub_140284850() != 0) {
        sub_1402c2910(this, a2);
    }
    if (this->f0x1a5_8 != 0) {
        sub_1402b4360(this, a2);
    }
    this->vt->vf10(this) /* likely */;
    this->vt->vf36(this) /* likely */;
    this->f0x94_32 = a2;
    this->vt->vf37(this, (void *)this + 136) /* likely */;
    this->vt->vf35(this, a2) /* likely */;
    if (*(uint8_t *)sub_140284850() == 0) {
        sub_1402c2910(this, a2);
    }
    this->vt->vf38(this, a2) /* likely */;
    this->vt->vf29(this) /* likely */; return;
}
