/* class_141d53cc0::vf9 @ 0x140b466b0
 * name: class_141d53cc0::vf9 (vtable); C name class_141d53cc0__vf9
 * 44 bytes, 3 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140b466b9 sub_1405d5630
 * tail calls:
 *   sub_140b52b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141d53cc0 (slot 9, overrides sub_1405d5630) [likely]
 * vtable slots:
 *   slot 9 of 0x141d53cc0 vtable_141d53cc0 [code]
 * interface:
 *   signature: void class_141d53cc0__vf9(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d53cc0; /* likely: a class, its layout is in types.h; fields used here: f0x350_64 */

struct s_140b52b40_0; /* likely: accessed elsewhere (types.h) */

// 0x140b466b0 class_141d53cc0__vf9 (44 bytes)
// likely: that there is no result (heuristic)
void class_141d53cc0__vf9(struct class_141d53cc0 *this)
{
    struct s_140b52b40_0 *v1;

    sub_1405d5630(this);
    v1 = (struct s_140b52b40_0 *)this->f0x350_64;
    if (v1 == NULL) {
        return;
    }
    sub_140b52b40(v1, 0); return;
}
