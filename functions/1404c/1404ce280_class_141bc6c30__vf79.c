/* class_141bc6c30::vf79 @ 0x1404ce280
 * name: class_141bc6c30::vf79 (vtable); C name class_141bc6c30__vf79
 * 118 bytes, 3 blocks, 31 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ce2be sub_1404fb520
 *   0x1404ce2d7 (indirect)
 * tail calls:
 *   sub_1404fbb90
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141bb2e08 u"Missing 1-x input"
 * class: class_141bc6c30 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bc6c30 vtable_141bc6c30 [code]
 * interface:
 *   signature: i64@rax class_141bc6c30__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bc6c30; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

// 0x1404ce280 class_141bc6c30__vf79 (118 bytes)
// likely: the result (heuristic)
uint64_t class_141bc6c30__vf79(struct class_141bc6c30 *this, void *a2)
{
    uint64_t v1, v2, v3;

    if (this->f0xc0_64 != 0) {
        v1 = *(uint64_u *)(*(uint64_u *)a2 + 440);
        v2 = sub_1404fb520((void *)this + 192, a2);
        v3 = *(uint64_u *)(*(uint64_u *)a2 + 96);
        return ((fn_t)v1)(a2, (uint32_t)((fn_t)v3)(a2, v3) /* likely */, (uint32_t)v2) /* likely */;
    }
    return sub_1404fbb90(a2, u"Missing 1-x input") /* likely */;
}
