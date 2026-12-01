/* class_141bbc320::vf79 @ 0x1404ca500
 * name: class_141bbc320::vf79 (vtable); C name class_141bbc320__vf79
 * 184 bytes, 3 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ca54f (indirect)
 *   0x1404ca568 sub_1404fb520
 *   0x1404ca582 (indirect)
 *   0x1404ca58c (indirect)
 * tail calls:
 *   sub_1404fbb90
 *   (through a pointer)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bb3320 u"Missing ConstantBiasScale input"
 * class: class_141bbc320 (slot 79, overrides sub_1402d86d0) [likely]
 * vtable slots:
 *   slot 79 of 0x141bbc320 vtable_141bbc320 [code]
 * interface:
 *   signature: i64@rax class_141bbc320__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141bbc320; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64, f0xf8_32, f0xfc_32 */

// 0x1404ca500 class_141bbc320__vf79 (184 bytes)
// likely: the result (heuristic)
uint64_t class_141bbc320__vf79(struct class_141bbc320 *this, void *a2)
{
    void *v1;
    uint64_t v2, v3, v4, v5, v6;

    if (this->f0xc0_64 != 0) {
        v1 = *(ptr_u *)a2;
        v2 = VTCALL(v1, 12)(a2, this->f0xfc_32) /* likely */;
        v3 = *(uint64_u *)(*(uint64_u *)a2 + 432);
        v4 = sub_1404fb520((void *)this + 192, a2);
        v5 = *(uint64_u *)(*(uint64_u *)a2 + 96);
        v6 = ((fn_t)v3)(a2, (uint32_t)((fn_t)v5)(a2, v5) /* likely */, (uint32_t)v4) /* likely */;
        return VTCALL(v1, 56)(a2, (uint32_t)v6, (uint32_t)v2) /* likely */;
    }
    return sub_1404fbb90(a2, u"Missing ConstantBiasScale input") /* likely */;
}
