/* class_141bbad40::vf79 @ 0x1404ca2b0
 * name: class_141bbad40::vf79 (vtable); C name class_141bbad40__vf79
 * 272 bytes, 10 blocks, 73 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ca307 sub_1404fb520
 *   0x1404ca311 sub_1404fb520
 *   0x1404ca31e sub_1404fb520
 *   0x1404ca335 (indirect)
 *   0x1404ca341 sub_1404fb520
 *   0x1404ca34e sub_1404fb520
 *   0x1404ca365 (indirect)
 *   0x1404ca36f sub_1404fb520
 *   0x1404ca37c sub_1404fb520
 *   0x1404ca389 sub_1404fb520
 *   0x1404ca3a3 (indirect)
 * tail calls:
 *   sub_1404fbb90
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb1990 u"Missing Clamp input"
 * class: class_141bbad40 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bbad40 vtable_141bbad40 [code]
 * interface:
 *   signature: i64@rax class_141bbad40__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bbad40; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xf8_64, f0x130_64 */

// 0x1404ca2b0 class_141bbad40__vf79 (272 bytes)
// likely: the result (heuristic)
uint64_t class_141bbad40__vf79(struct class_141bbad40 *this, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8;

    if (this->f0xc0_64 == 0) {
        return sub_1404fbb90(a2, u"Missing Clamp input") /* likely */;
    }
    if (this->f0xf8_64 != 0) {
        if (this->f0x130_64 != 0) {
            v1 = sub_1404fb520((void *)this + 192, a2);
            v2 = sub_1404fb520((void *)this + 248, a2);
            v3 = sub_1404fb520((void *)this + 304, a2);
            v4 = VCALL(a2, 66)(a2, (uint32_t)v1, (uint32_t)v2, (uint32_t)v3) /* likely */;
        } else {
            v5 = sub_1404fb520((void *)this + 192, a2);
            v6 = sub_1404fb520((void *)this + 248, a2);
            v4 = VCALL(a2, 65)(a2, (uint32_t)v5, (uint32_t)v6) /* likely */;
        }
    } else if (this->f0x130_64 != 0) {
        v7 = sub_1404fb520((void *)this + 192, a2);
        v8 = sub_1404fb520((void *)this + 304, a2);
        v4 = VCALL(a2, 64)(a2, (uint32_t)v7, (uint32_t)v8) /* likely */;
    } else {
        v4 = sub_1404fb520((void *)this + 192, a2);
    }
    return v4;
}
