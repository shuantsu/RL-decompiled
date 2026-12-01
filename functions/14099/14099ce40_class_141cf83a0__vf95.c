/* class_141cf83a0::vf95 @ 0x14099ce40
 * name: class_141cf83a0::vf95 (vtable); C name class_141cf83a0__vf95
 * 40 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14099ce4f sub_1409a3cc0
 * tail calls:
 *   class_141b7eaa0::vf95
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141cf83a0 (slot 95, overrides class_141b7eaa0::vf95) [likely]
 * vtable slots:
 *   slot 95 of 0x141cf83a0 vtable_141cf83a0 [code]
 * interface:
 *   signature: void class_141cf83a0__vf95(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141cf83a0::vf18 at 0x14099ccc1, through class_141cf83a0::vf95
 */
struct class_141cf83a0; /* likely: a class, its layout is in types.h */

// 0x14099ce40 class_141cf83a0__vf95 (40 bytes)
// likely: that there is no result (heuristic)
void class_141cf83a0__vf95(struct class_141cf83a0 *this, uint32_t a2)
{
    sub_1409a3cc0(this);
    class_141b7eaa0__vf95((struct class_141b7eaa0 *)this, a2); return;
}
