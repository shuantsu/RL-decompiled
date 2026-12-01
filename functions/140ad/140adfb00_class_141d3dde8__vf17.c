/* class_141d3dde8::vf17 @ 0x140adfb00
 * name: class_141d3dde8::vf17 (vtable); C name class_141d3dde8__vf17
 * 51 bytes, 3 blocks, 15 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140adfb19 sub_140b026d0
 * tail calls:
 *   sub_1403b2570
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d3dde8 (slot 17, overrides sub_140b019a0) [likely]
 * vtable slots:
 *   slot 17 of 0x141d3dde8 vtable_141d3dde8 [code]
 * interface:
 *   signature: void class_141d3dde8__vf17(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d3dde8; /* likely: a class, its layout is in types.h; fields used here: f0x70_64 */

struct s_140b026d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140adfb00 class_141d3dde8__vf17 (51 bytes)
// likely: that there is no result (heuristic)
void class_141d3dde8__vf17(struct class_141d3dde8 *this)
{
    struct s_140b026d0_0 *v1;

    v1 = (struct s_140b026d0_0 *)this->f0x70_64;
    if (v1 != NULL) {
        sub_140b026d0(v1);
    }
    sub_1403b2570(this); return;
}
