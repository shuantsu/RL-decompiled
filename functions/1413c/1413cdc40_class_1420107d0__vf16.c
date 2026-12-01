/* class_1420107d0::vf16 @ 0x1413cdc40
 * name: class_1420107d0::vf16 (vtable); C name class_1420107d0__vf16
 * 65 bytes, 1 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413cdc5e sub_1413cc2a0
 *   0x1413cdc68 sub_1413c7a10
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420107d0 (slot 16, introduced; also inherited by 5 classes)
 * vtable slots:
 *   slot 16 of 0x1420107d0 vtable_1420107d0 [code]
 *   slot 16 of 0x142010a78 vtable_142010a78 [code]
 *   slot 16 of 0x1420133e0 vtable_1420133e0 [code]
 *   slot 16 of 0x14201ade0 vtable_14201ade0 [code]
 *   slot 16 of 0x142052058 vtable_142052058 [code]
 *   slot 16 of 0x1420523e0 vtable_1420523e0 [code]
 * interface:
 *   signature: void class_1420107d0__vf16(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420107d0; /* likely: a class, its layout is in types.h; fields used here: f0x6c_8 */

// 0x1413cdc40 class_1420107d0__vf16 (65 bytes)
// likely: that there is no result (heuristic)
void class_1420107d0__vf16(struct class_1420107d0 *this, uint32_t a2)
{
    sub_1413c7a10(sub_1413cc2a0(this), a2 == 1 ? 0 : a2);
    this->f0x6c_8 = a2;
    return;
}
