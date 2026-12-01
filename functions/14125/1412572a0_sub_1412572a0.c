/* sub_1412572a0 @ 0x1412572a0
 * source (likely, from 6 reporter calls): crypto\ct\ct_sct_ctx.c:50-55
 * 171 bytes, 3 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412572af __chkstk
 *   0x1412572bd sub_1411fa4c0
 *   0x1412572d3 sub_1411e1720
 *   0x1412572e9 sub_1411e1720
 *   0x1412572ff sub_1411e1720
 *   0x141257315 sub_1411e1720
 *   0x14125732b sub_1411e1720
 *   0x141257340 sub_1411e1720
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8d758 "crypto\\ct\\ct_sct_ctx.c"
 * class: class_141c4b9c0 (likely: every caller passes an object of the class as the first argument, used as the class's own: a non-virtual method of it, or a function taking one)
 * interface:
 *   signature: void sub_1412572a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c4b9c0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x18_64, f0x28_64, f0x38_64, f0x58_64 */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412572a0 sub_1412572a0 (171 bytes)
// likely: that there is no result (heuristic)
void sub_1412572a0(struct class_141c4b9c0 *this)
{
    if (this != NULL) {
        __chkstk();
        sub_1411fa4c0((uint64_t)this->vt);
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
        sub_1411e1720();
    }
    return;
}
