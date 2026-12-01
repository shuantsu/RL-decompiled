/* class_141c832e8::vf81 @ 0x14070efc0
 * name: class_141c832e8::vf81 (vtable); C name class_141c832e8__vf81
 * 34 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14070efcc (indirect)
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c832e8 (slot 81, introduced; also inherited by 1 class)
 * vtable slots:
 *   slot 81 of 0x141c832e8 vtable_141c832e8 [code]
 *   slot 81 of 0x141c83828 vtable_141c83828 [code]
 * interface:
 *   signature: i8@rax class_141c832e8__vf81(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c832e8; /* likely: a class, its layout is in types.h */

// 0x14070efc0 class_141c832e8__vf81 (34 bytes)
// likely: the result (heuristic)
int8_t class_141c832e8__vf81(struct class_141c832e8 *this, uint64_t a2)
{
    bool v1;

    v1 = this->vt->vf78(this) /* likely */ == a2;
    return v1;
}
