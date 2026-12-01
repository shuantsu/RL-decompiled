/* class_141d3dde8::vf18 @ 0x140adf3c0
 * name: class_141d3dde8::vf18 (vtable); C name class_141d3dde8__vf18
 * 39 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140adf3c9 sub_1403b22b0
 * tail calls:
 *   sub_140b026d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d3dde8 (slot 18, overrides sub_140456590) [likely]
 * vtable slots:
 *   slot 18 of 0x141d3dde8 vtable_141d3dde8 [code]
 * interface:
 *   signature: void class_141d3dde8__vf18(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d3dde8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_140b026d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140adf3c0 class_141d3dde8__vf18 (39 bytes)
// likely: that there is no result (heuristic)
void class_141d3dde8__vf18(struct class_141d3dde8 *this)
{
    struct s_140b026d0_0 *v1;

    sub_1403b22b0(this);
    v1 = (struct s_140b026d0_0 *)this->f0x70_64;
    if (v1 == NULL) {
        return;
    }
    sub_140b026d0(v1); return;
}
