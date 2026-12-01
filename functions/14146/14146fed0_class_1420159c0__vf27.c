/* class_1420159c0::vf27 @ 0x14146fed0
 * name: class_1420159c0::vf27 (vtable); C name class_1420159c0__vf27
 * 61 bytes, 1 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146feeb sub_1413cc2a0
 *   0x14146fef3 sub_14147aae0
 * tail calls:
 *   class_1420107d0::vf27
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_1420159c0 (slot 27, overrides class_1420107d0::vf27) [likely]
 * vtable slots:
 *   slot 27 of 0x1420159c0 vtable_1420159c0 [code]
 * interface:
 *   signature: void class_1420159c0__vf27(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420159c0; /* likely: a class, its layout is in types.h; fields used here: f0xfc_32 */

struct s_14147aae0_0; /* likely: accessed elsewhere (types.h) */

// 0x14146fed0 class_1420159c0__vf27 (61 bytes)
// likely: that there is no result (heuristic)
void class_1420159c0__vf27(struct class_1420159c0 *this, uint128_t a2)
{
    this->f0xfc_32 = this->f0xfc_32 | 0x2000;
    sub_14147aae0(sub_1413cc2a0(this));
    class_1420107d0__vf27((struct class_1420107d0 *)this, a2); return;
}
