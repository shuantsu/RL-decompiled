/* class_141bca470::vf79 @ 0x1404ceb10
 * name: class_141bca470::vf79 (vtable); C name class_141bca470__vf79
 * 77 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ceb32 sub_1404fb520
 * tail calls:
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141bca470 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bca470 vtable_141bca470 [code]
 * interface:
 *   signature: i64@rax class_141bca470__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bca470; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xf8_32 */

// 0x1404ceb10 class_141bca470__vf79 (77 bytes)
// likely: the result (heuristic)
uint64_t class_141bca470__vf79(struct class_141bca470 *this, void *a2)
{
    uint64_t v1;

    if (this->f0xc0_64 == 0) {
        v1 = 0xffffffff;
    } else {
        sub_1404fb520((void *)this + 192, a2, /*out rax*/ &v1);
    }
    return VCALL(a2, 44)(a2, this->f0xf8_32 & 1, (uint32_t)v1) /* likely */;
}
