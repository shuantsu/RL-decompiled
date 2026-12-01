/* class_141d3e178::vf18 @ 0x140adf390
 * name: class_141d3e178::vf18 (vtable); C name class_141d3e178__vf18
 * 42 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140adf399 class_141d3da58::vf18
 * tail calls:
 *   sub_140b026d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d3e178 (slot 18, overrides class_141d3da58::vf18) [likely]
 * vtable slots:
 *   slot 18 of 0x141d3e178 vtable_141d3e178 [code]
 * interface:
 *   signature: void class_141d3e178__vf18(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d3e178; /* likely: a class, its layout is in types.h; fields used here: f0x98_64 */

struct s_140b026d0_0; /* likely: accessed elsewhere (types.h) */

// 0x140adf390 class_141d3e178__vf18 (42 bytes)
// likely: that there is no result (heuristic)
void class_141d3e178__vf18(struct class_141d3e178 *this, void *a2)
{
    struct s_140b026d0_0 *v1;

    class_141d3da58__vf18((struct class_141d3da58 *)this, a2);
    v1 = (struct s_140b026d0_0 *)this->f0x98_64;
    if (v1 == NULL) {
        return;
    }
    sub_140b026d0(v1); return;
}
