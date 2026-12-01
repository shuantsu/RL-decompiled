/* class_141b8e7e0::vf10 @ 0x1404e7c40
 * name: class_141b8e7e0::vf10 (vtable); C name class_141b8e7e0__vf10
 * 93 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404e7c49 class_141b8deb0::vf10
 *   0x1404e7c65 sub_14054ea00
 *   0x1404e7c81 sub_14054ea00
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b8e7e0 (slot 10, overrides sub_14028edf0; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 10 of 0x141b8e7e0 vtable_141b8e7e0 [code]
 *   slot 10 of 0x141b90638 vtable_141b90638 [code]
 * interface:
 *   signature: i32@rax class_141b8e7e0__vf10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a679f, through class_141b72ed8::vf10
 */
struct class_141b8e7e0; /* likely: a class, its layout is in types.h; fields used here: f0x7f0_64, f0x7f8_64 */

// 0x1404e7c40 class_141b8e7e0__vf10 (93 bytes)
// likely: the result (heuristic)
int32_t class_141b8e7e0__vf10(struct class_141b8e7e0 *this)
{
    void *v1, *v2;

    if ((uint32_t)class_141b8deb0__vf10((struct class_141b8deb0 *)this) == 0) {
        return 0;
    }
    v1 = (void *)this->f0x7f0_64;
    if (v1 != NULL) {
        if ((uint32_t)sub_14054ea00(v1 + 216) != 0) {
            return 0;
        }
    }
    v2 = (void *)this->f0x7f8_64;
    if (v2 != NULL) {
        if ((uint32_t)sub_14054ea00(v2 + 216) != 0) {
            return 0;
        }
    }
    return 1;
}
