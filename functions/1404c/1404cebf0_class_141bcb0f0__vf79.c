/* class_141bcb0f0::vf79 @ 0x1404cebf0
 * name: class_141bcb0f0::vf79 (vtable); C name class_141bcb0f0__vf79
 * 170 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cec4f (indirect)
 *   0x1404cec5a sub_1404fb520
 *   0x1404cec67 (indirect)
 *   0x1404cec77 sub_1404fb520
 * tail calls:
 *   sub_1404fbb90
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141bb1f98 u"Missing Sine input"
 * class: class_141bcb0f0 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bcb0f0 vtable_141bcb0f0 [code]
 * interface:
 *   signature: i64@rax class_141bcb0f0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bcb0f0; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xf8_32 */

// 0x1404cebf0 class_141bcb0f0__vf79 (170 bytes)
// likely: the result (heuristic)
uint64_t class_141bcb0f0__vf79(struct class_141bcb0f0 *this, void *a2)
{
    float v1;
    void *v2;
    uint64_t v3, v4, v5;

    if (this->f0xc0_64 == 0) {
        return sub_1404fbb90(a2, u"Missing Sine input") /* likely */;
    }
    v1 = this->f0xf8_f32;
    v2 = *(ptr_u *)a2;
    if (!(v1 > 0.0f)) {
        sub_1404fb520((void *)this + 192, a2, /*out rax*/ &v3);
    } else {
        v4 = VTCALL(v2, 12)(a2, insert128(0x40c90fdb, as_u32(6.2831855f / v1), 0, 32), v1) /* likely */;
        v5 = sub_1404fb520((void *)this + 192, a2);
        VTCALL(v2, 56)(a2, (uint32_t)v5, (uint32_t)v4, /*out rax*/ &v3) /* likely */;
    }
    return VTCALL(v2, 19)(a2, (uint32_t)v3) /* likely */;
}
