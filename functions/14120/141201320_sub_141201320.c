/* sub_141201320 @ 0x141201320
 * source (likely, from 2 reporter calls): crypto\ct\ct_policy.c:66-67
 * 88 bytes, 3 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120132b __chkstk
 *   0x141201339 sub_1411e7f20
 *   0x141201342 sub_1411e7f20
 *   0x141201358 sub_1411e1720
 *   0x14120136d sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f81be8 "crypto\\ct\\ct_policy.c"
 * class: class_142051fa8 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_141201320(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142051fa8; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x28_64 */

// 0x141201320 sub_141201320 (88 bytes)
// likely: that there is no result (heuristic)
void sub_141201320(struct class_142051fa8 *this)
{
    if (this != NULL) {
        __chkstk();
        sub_1411e7f20((uint64_t)this->vt);
        sub_1411e7f20(this->f0x8_64);
        sub_1411e1720();
        sub_1411e1720();
    }
    return;
}
