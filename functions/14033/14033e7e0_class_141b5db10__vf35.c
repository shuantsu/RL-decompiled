/* class_141b5db10::vf35 @ 0x14033e7e0
 * name: class_141b5db10::vf35 (vtable); C name class_141b5db10__vf35
 * 42 bytes, 3 blocks, 13 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14033e7e9 sub_1403b2750
 * tail calls:
 *   sub_1403a8610
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b5db10 (slot 35, overrides sub_1403b2750; also inherited by 3 classes) [likely]
 * vtable slots:
 *   slot 35 of 0x141b5db10 vtable_141b5db10 [code]
 *   slot 35 of 0x141b5ddd8 vtable_141b5ddd8 [code]
 *   slot 35 of 0x141b5e098 vtable_141b5e098 [code]
 *   slot 35 of 0x141b5e358 vtable_141b5e358 [code]
 * interface:
 *   signature: void class_141b5db10__vf35(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b5db10; /* likely: a class, its layout is in types.h; fields used here: f0x80_64 */

struct s_1403a8610_0; /* likely: accessed elsewhere (types.h) */

// 0x14033e7e0 class_141b5db10__vf35 (42 bytes)
// likely: that there is no result (heuristic)
void class_141b5db10__vf35(struct class_141b5db10 *this)
{
    struct s_1403a8610_0 *v1;

    sub_1403b2750(this);
    v1 = (struct s_1403a8610_0 *)this->f0x80_64;
    if (v1 == NULL) {
        return;
    }
    sub_1403a8610(v1); return;
}
