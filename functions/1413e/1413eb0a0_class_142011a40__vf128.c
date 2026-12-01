/* class_142011a40::vf128 @ 0x1413eb0a0
 * name: class_142011a40::vf128 (vtable); C name class_142011a40__vf128
 * 31 bytes, 1 blocks, 8 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413eb0a9 sub_1413cee70
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_142011a40 (slot 128, introduced)
 * vtable slots:
 *   slot 128 of 0x142011a40 vtable_142011a40 [code]
 * interface:
 *   signature: void class_142011a40__vf128(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0xf8_64 */

// 0x1413eb0a0 class_142011a40__vf128 (31 bytes)
// likely: that there is no result (heuristic)
void class_142011a40__vf128(struct class_142011a40 *this, void *a2)
{
    sub_1413cee70(this, a2);
    this->f0xf8_64 = 0;
    return;
}
