/* class_141bbd900::vf79 @ 0x1404cadc0
 * name: class_141bbd900::vf79 (vtable); C name class_141bbd900__vf79
 * 312 bytes, 12 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404caded sub_1404fb520
 *   0x1404cae03 (indirect)
 *   0x1404cae18 sub_1404fb520
 *   0x1404cae2d (indirect)
 *   0x1404cae3c sub_1404fb520
 *   0x1404cae56 (indirect)
 *   0x1404cae66 (indirect)
 *   0x1404cae77 sub_1404fbb90
 *   0x1404cae83 (indirect)
 *   0x1404caeac (indirect)
 *   0x1404caec2 (indirect)
 *   0x1404caeda (indirect)
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * strings:
 *   0x141bb23c8 u"Alpha input must be float1"
 * class: class_141bbd900 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bbd900 vtable_141bbd900 [code]
 * interface:
 *   signature: i64@rax class_141bbd900__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bbd900; /* likely: a class, its layout is in types.h; fields used here: f0xc4_32, f0xc8_64, f0x100_64 */

// 0x1404cadc0 class_141bbd900__vf79 (312 bytes)
// likely: the result (heuristic)
uint64_t class_141bbd900__vf79(struct class_141bbd900 *this, void *a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    if (this->f0xc8_64 == 0) {
        VCALL(a2, 14)(a2, 0.0, 0.0, 0.0, /*out rax*/ &v1) /* likely */;
    } else {
        sub_1404fb520((void *)this + 200, a2, /*out rax*/ &v1);
    }
    v2 = (uint32_t)v1;
    if (this->f0x100_64 == 0) {
        VCALL(a2, 12)(a2, 1.0f, /*out rax*/ &v3) /* likely */;
    } else {
        sub_1404fb520((void *)this + 256, a2, /*out rax*/ &v3);
    }
    v4 = sub_1404fb520((void *)this + 312, a2);
    v5 = *(uint64_u *)(*(uint64_u *)a2 + 96);
    v6 = ((fn_t)v5)(a2, v5) /* likely */;
    v7 = (uint32_t)v3;
    if (((uint8_t)VCALL(a2, 4)(a2, v7) /* likely */ & 1) != 0) {
        if ((uint32_t)VCALL(a2, 4)(a2, v2) /* likely */ == 8) {
            VCALL(a2, 67)(a2, v2, 1, 1, 1, 0, /*out rax*/ &v8) /* likely */;
            v2 = (uint32_t)v8;
        }
        v9 = VCALL(a2, 49)(a2, (uint32_t)v2, (uint32_t)v4, (uint32_t)v6) /* likely */;
        v10 = VCALL(a2, 68)(a2, (uint32_t)v9, v7) /* likely */;
    } else {
        v10 = sub_1404fbb90(a2, u"Alpha input must be float1") /* likely */;
    }
    return v10;
}
