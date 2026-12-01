/* class_142036b00::vf0 @ 0x1415b2280
 * name: class_142036b00::vf0 (vtable); C name class_142036b00__vf0
 * 77 bytes, 5 blocks, 23 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1415b2298 sub_141637630
 *   0x1415b22ab (indirect)
 *   0x1415b22bb (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142036b00 (slot 0, overrides sub_141637630; also inherited by 15 classes) [likely]
 * vtable slots:
 *   slot 0 of 0x142036b00 vtable_142036b00 [code]
 *   slot 0 of 0x142036d10 vtable_142036d10 [code]
 *   slot 0 of 0x142036ec8 vtable_142036ec8 [code]
 *   slot 0 of 0x142037830 vtable_142037830 [code]
 *   slot 0 of 0x142037968 vtable_142037968 [code]
 *   slot 0 of 0x142037aa0 vtable_142037aa0 [code]
 *   slot 0 of 0x142037bd8 vtable_142037bd8 [code]
 *   slot 0 of 0x142037d10 vtable_142037d10 [code]
 *   slot 0 of 0x142037f80 vtable_142037f80 [code]
 *   slot 0 of 0x1420380b8 vtable_1420380b8 [code]
 *   slot 0 of 0x1420385b0 vtable_1420385b0 [code]
 *   slot 0 of 0x14204dfc8 vtable_14204dfc8 [code]
 *   slot 0 of 0x14204e250 vtable_14204e250 [code]
 *   slot 0 of 0x14204e450 vtable_14204e450 [code]
 *   slot 0 of 0x14204e6d8 vtable_14204e6d8 [code]
 *   slot 0 of 0x14204e830 vtable_14204e830 [code]
 * interface:
 *   signature: void class_142036b00__vf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142036b00; /* likely: a class, its layout is in types.h; fields used here: f0x48_64, f0x50_64 */

// 0x1415b2280 class_142036b00__vf0 (77 bytes)
// likely: that there is no result (heuristic)
void class_142036b00__vf0(struct class_142036b00 *this, uint64_t a2, uint64_t a3)
{
    sub_141637630((struct class_142051b18 *)this, a2, a3);
    if (this->f0x48_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 72) /* likely */;
    }
    if (this->f0x50_64 != 0) {
        ((fn_t)a3)(a2, (void *)this + 80) /* likely */;
    }
    return;
}
