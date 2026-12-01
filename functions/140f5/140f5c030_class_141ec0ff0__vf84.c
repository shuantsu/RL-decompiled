/* class_141ec0ff0::vf84 @ 0x140f5c030
 * name: class_141ec0ff0::vf84 (vtable); C name class_141ec0ff0__vf84
 * 43 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f5c041 sub_140e65ea0
 * tail calls:
 *   sub_140f71540
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141ec0ff0 (slot 84, overrides sub_140e65ea0) [likely]
 * vtable slots:
 *   slot 84 of 0x141ec0ff0 vtable_141ec0ff0 [code]
 * interface:
 *   signature: void class_141ec0ff0__vf84(i64 a0@rcx, v128 a1@xmm1)  [parameters at least these (a call without a summary may also read xmm0, xmm2, xmm3); result likely]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ec0ff0; /* likely: a class, its layout is in types.h */

// 0x140f5c030 class_141ec0ff0__vf84 (43 bytes)
// likely: that there is no result (heuristic)
void class_141ec0ff0__vf84(struct class_141ec0ff0 *this, uint128_t a2)
{
    sub_140e65ea0(this, a2);
    sub_140f71540(this, a2); return;
}
