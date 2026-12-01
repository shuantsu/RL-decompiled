/* class_141fff7e0::vf2 @ 0x1400a85f0
 * name: class_141fff7e0::vf2 (vtable); C name class_141fff7e0__vf2
 * 103 bytes, 1 blocks, 26 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400a8660
 * calls:
 *   0x1400a8613 sub_1400fcc30
 *   0x1400a8620 sub_1400a7920
 *   0x1400a8635 sub_1400a7f30
 *   0x1400a863e sub_1400fcd20
 *   0x1400a8647 sub_1400feb60
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141fff7e0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141fff7e0 vtable_141fff7e0 [code]
 * interface:
 *   signature: void class_141fff7e0__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141fff7e0::vf3 at 0x1400c00d7, through class_141fff7e0::vf2
 */
struct class_141fff7e0; /* likely: a class, its layout is in types.h */

// 0x1400a85f0 class_141fff7e0__vf2 (103 bytes)
// likely: that there is no result (heuristic)
void class_141fff7e0__vf2(struct class_141fff7e0 *this, uint64_t a2)
{
    uint8_t local_78[96];
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_1400fcc30(local_78, a2, 2);
    sub_1400a7f30(this, local_78, sub_1400a7920(this, 1), 1);
    sub_1400fcd20(local_78);
    sub_1400feb60(local_78);
    return;
}
