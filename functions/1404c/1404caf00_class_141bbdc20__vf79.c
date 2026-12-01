/* class_141bbdc20::vf79 @ 0x1404caf00
 * name: class_141bbdc20::vf79 (vtable); C name class_141bbdc20__vf79
 * 99 bytes, 6 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404caf1d sub_1404fb520
 *   0x1404caf2c (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bbdc20 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bbdc20 vtable_141bbdc20 [code]
 * interface:
 *   signature: i64@rax class_141bbdc20__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bbdc20; /* likely: a class, its layout is in types.h; fields used here: f0xc0_8, f0xc8_64 */

// 0x1404caf00 class_141bbdc20__vf79 (99 bytes)
// likely: the result (heuristic)
uint64_t class_141bbdc20__vf79(struct class_141bbdc20 *this, void *a2)
{
    uint64_t v1;

    if (this->f0xc8_64 == 0) {
        v1 = VCALL(a2, 45)(a2, 0) /* likely */;
    } else {
        v1 = sub_1404fb520((void *)this + 200, a2);
    }
    if ((uint32_t)v1 != -1) {
        return VCALL(a2, 92)(a2, (uint32_t)v1, this->f0xc0_8) /* likely */;
    }
    return v1;
}
