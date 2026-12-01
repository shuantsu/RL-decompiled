/* class_141c79d88::vf81 @ 0x1406f10e0
 * name: class_141c79d88::vf81 (vtable); C name class_141c79d88__vf81
 * 114 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1406f10f7 sub_1402e3790
 *   0x1406f1114 sub_14094d320
 *   0x1406f112d sub_140956870
 *   0x1406f1142 sub_140956870
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141c77448 u"Listen"
 *   0x141c77458 u"Listen"
 *   0x141c77468 u"steamsockets"
 * class: class_141c79d88 (slot 81, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 81 of 0x141c79d88 vtable_141c79d88 [code]
 *   slot 81 of 0x141e151f8 vtable_141e151f8 [code]
 *   slot 81 of 0x141e67020 vtable_141e67020 [code]
 *   slot 81 of 0x141ebaac8 vtable_141ebaac8 [code]
 * interface:
 *   signature: void class_141c79d88__vf81(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c79d88; /* likely: a class, its layout is in types.h; fields used here: f0xa58_8 */

// 0x1406f10e0 class_141c79d88__vf81 (114 bytes)
// likely: that there is no result (heuristic)
void class_141c79d88__vf81(struct class_141c79d88 *this, void *a2, uint8_t a3)
{
    void *v1;

    sub_1402e3790((void *)this + 2632, a2);
    this->f0xa58_8 = a3;
    v1 = (void *)this + 2424;
    if ((uint32_t)sub_14094d320(v1, u"Listen") != 0) {
        sub_140956870(v1, u"Listen", 0, 0) /* likely */;
        sub_140956870(v1, u"steamsockets", 0, 0) /* likely */;
    }
    return;
}
