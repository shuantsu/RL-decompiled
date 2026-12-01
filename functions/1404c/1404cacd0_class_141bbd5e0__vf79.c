/* class_141bbd5e0::vf79 @ 0x1404cacd0
 * name: class_141bbd5e0::vf79 (vtable); C name class_141bbd5e0__vf79
 * 225 bytes, 9 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404cacf7 sub_1404fb520
 *   0x1404cad0c (indirect)
 *   0x1404cad21 sub_1404fb520
 *   0x1404cad36 (indirect)
 *   0x1404cad49 (indirect)
 *   0x1404cad5a (indirect)
 *   0x1404cad83 (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * class: class_141bbd5e0 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bbd5e0 vtable_141bbd5e0 [code]
 * interface:
 *   signature: i64@rax class_141bbd5e0__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bbd5e0; /* likely: a class, its layout is in types.h; fields used here: f0xc4_32, f0xc8_64, f0x100_64 */

// 0x1404cacd0 class_141bbd5e0__vf79 (225 bytes)
// likely: the result (heuristic)
uint64_t class_141bbd5e0__vf79(struct class_141bbd5e0 *this, void *a2)
{
    uint64_t v1, v2, v3, v4, v5;

    if (this->f0xc8_64 == 0) {
        VCALL(a2, 12)(a2, 1.0f, /*out rax*/ &v1) /* likely */;
    } else {
        sub_1404fb520((void *)this + 200, a2, /*out rax*/ &v1);
    }
    v2 = (uint32_t)v1;
    if (this->f0x100_64 == 0) {
        VCALL(a2, 12)(a2, 0.5f, /*out rax*/ &v3) /* likely */;
    } else {
        sub_1404fb520((void *)this + 256, a2, /*out rax*/ &v3);
    }
    v4 = VCALL(a2, 12)(a2, this->f0xc4_32) /* likely */;
    if (((uint8_t)VCALL(a2, 4)(a2, v2) /* likely */ & 1) == 0) {
        VCALL(a2, 67)(a2, v2, 1, 0, 0, 0, /*out rax*/ &v5) /* likely */;
        v2 = (uint32_t)v5;
    }
    return VCALL(a2, 48)(a2, (uint32_t)v2, (uint32_t)v3, (uint32_t)v4) /* likely */;
}
