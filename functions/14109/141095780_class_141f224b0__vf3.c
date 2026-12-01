/* class_141f224b0::vf3 @ 0x141095780
 * name: class_141f224b0::vf3 (vtable); C name class_141f224b0__vf3
 * 42 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141095789 class_141f21b98::vf3
 * tail calls:
 *   sub_14108faf0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f224b0 (slot 3, overrides class_141f21b98::vf3) [likely]
 * vtable slots:
 *   slot 3 of 0x141f224b0 vtable_141f224b0 [code]
 * interface:
 *   signature: void class_141f224b0__vf3(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f224b0; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct s_14108faf0_0; /* likely: accessed elsewhere (types.h) */

// 0x141095780 class_141f224b0__vf3 (42 bytes)
// likely: that there is no result (heuristic)
void class_141f224b0__vf3(struct class_141f224b0 *this)
{
    struct s_14108faf0_0 *v1;

    class_141f21b98__vf3((struct class_141f21b98 *)this);
    v1 = (struct s_14108faf0_0 *)this->f0x88_64;
    if (v1 == NULL) {
        return;
    }
    sub_14108faf0(v1); return;
}
