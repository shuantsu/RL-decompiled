/* class_141f21eb8::vf84 @ 0x141091e80
 * name: class_141f21eb8::vf84 (vtable); C name class_141f21eb8__vf84
 * 200 bytes, 16 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141091e8e class_141f22528::vf84
 *   0x141091edd sub_141005d10
 *   0x141091f13 sub_141008c40
 *   0x141091f25 class_141f22528::vf85
 * structure: 8 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141f21eb8 (slot 84, overrides class_141f22528::vf84; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 84 of 0x141f21eb8 vtable_141f21eb8 [code]
 *   slot 84 of 0x141f22c48 vtable_141f22c48 [code]
 *   slot 84 of 0x141f22fc0 vtable_141f22fc0 [code]
 * interface:
 *   signature: i64@rax class_141f21eb8__vf84(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141f22528::vf37 at 0x141096c9c, through class_141f22528::vf84
 * virtual caller (likely): class_141f22fc0::vf37 at 0x141099e49, through class_141f22fc0::vf84
 */
struct class_141f21eb8; /* likely: a class, its layout is in types.h; fields used here: f0x118_64, f0x120_32 */

// 0x141091e80 class_141f21eb8__vf84 (200 bytes)
// likely: the result (heuristic)
uint64_t class_141f21eb8__vf84(struct class_141f21eb8 *this)
{
    uint64_t v1, v4, v7;
    uint32_t v2, v3, v6, v9;
    void *v5, *v8;

    v1 = class_141f22528__vf84((struct class_141f22528 *)this);
    if ((uint32_t)v1 != 1) {
        return v1;
    }
    if (this->f0x120_32 == 0) {
        return v1;
    }
    v2 = 0;
    v3 = v1;
    for (;;) {
        v4 = v2;
        v5 = *(ptr_u *)(v4 * 96 + this->f0x118_64 + 80);
        if (v5 == NULL) goto continue_b5;
        v6 = (uint32_t)sub_141005d10(*(uint32_u *)v5);
        if (v6 == 1) {
            v3 = v6;
            goto continue_b5;
        }
        if (v2 == 0) {
            class_141f22528__vf85((struct class_141f22528 *)this);
            v3 = v6;
            return v3;
        }
        v7 = 0;
        do {
            v8 = *(ptr_u *)(this->f0x118_64 + v7 + 80);
            if (v8 != NULL) {
                sub_141008c40(*(uint32_u *)v8);
            }
            v7 = v7 + 96;
            v4 = v4 - 1;
        } while (v4 != 0);
        class_141f22528__vf85((struct class_141f22528 *)this);
        v3 = v6;
        return v3;
    continue_b5:
        v9 = v2 + 1;
        if (v9 >= this->f0x120_32) break;
        v2 = v9;
    }
    return v3;
}
