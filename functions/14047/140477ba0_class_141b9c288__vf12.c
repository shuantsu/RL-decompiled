/* class_141b9c288::vf12 @ 0x140477ba0
 * name: class_141b9c288::vf12 (vtable); C name class_141b9c288__vf12
 * 91 bytes, 5 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140477ba9 sub_1403aa140
 *   0x140477bbf sub_140470880
 *   0x140477bd3 sub_140468b80
 *   0x140477be0 sub_1417096b8
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b9c288 (slot 12, overrides sub_1403aa140; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 12 of 0x141b9c288 vtable_141b9c288 [code]
 *   slot 12 of 0x141b9c588 vtable_141b9c588 [code]
 * interface:
 *   signature: void class_141b9c288__vf12(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b9c288; /* likely: a class, its layout is in types.h; fields used here: f0xc0_64 */

struct s_140468b80_0; /* likely: accessed elsewhere (types.h) */

// 0x140477ba0 class_141b9c288__vf12 (91 bytes)
// likely: that there is no result (heuristic)
void class_141b9c288__vf12(struct class_141b9c288 *this)
{
    struct s_140468b80_0 *v1, *v2;

    sub_1403aa140(this);
    v1 = (struct s_140468b80_0 *)this->f0xc0_64;
    if (v1 != NULL) {
        sub_140470880(v1);
        v2 = (struct s_140468b80_0 *)this->f0xc0_64;
        if (v2 != NULL) {
            sub_140468b80(v2);
            sub_14038f780();
        }
        this->f0xc0_64 = 0;
    }
    return;
}
