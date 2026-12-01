/* class_141c0f708::vf95 @ 0x1405c16d0
 * name: class_141c0f708::vf95 (vtable); C name class_141c0f708__vf95
 * 40 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1405c16d8 class_141b7eaa0::vf95
 * tail calls:
 *   sub_14095c0b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c0f708 (slot 95, overrides class_141b7eaa0::vf95) [likely]
 * vtable slots:
 *   slot 95 of 0x141c0f708 vtable_141c0f708 [code]
 * interface:
 *   signature: void class_141c0f708__vf95(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c0f708; /* likely: a class, its layout is in types.h */

// 0x1405c16d0 class_141c0f708__vf95 (40 bytes)
// likely: that there is no result (heuristic)
void class_141c0f708__vf95(struct class_141c0f708 *this, uint32_t a2)
{
    class_141b7eaa0__vf95((struct class_141b7eaa0 *)this, a2);
    if (a2 == 0) {
        return;
    }
    sub_14095c0b0(); return;
}
