/* class_141c08658::vf10 @ 0x140594230
 * name: class_141c08658::vf10 (vtable); C name class_141c08658__vf10
 * 58 bytes, 5 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140594239 class_141c07340::vf10
 *   0x14059424e sub_14054ea00
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141c08658 (slot 10, overrides class_141c07340::vf10) [likely]
 * vtable slots:
 *   slot 10 of 0x141c08658 vtable_141c08658 [code]
 * interface:
 *   signature: i32@rax class_141c08658__vf10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b72ed8::class_141b72ed8 (3) at 0x1403a679f, through class_141b72ed8::vf10
 */
struct class_141c08658; /* likely: a class, its layout is in types.h; fields used here: f0x1d0_64 */

// 0x140594230 class_141c08658__vf10 (58 bytes)
// likely: the result (heuristic)
int32_t class_141c08658__vf10(struct class_141c08658 *this)
{
    void *v1;

    if ((uint32_t)class_141c07340__vf10((struct class_141c07340 *)this) != 0) {
        v1 = (void *)this->f0x1d0_64;
        if (v1 != NULL) {
            if ((uint32_t)sub_14054ea00(v1) == 0) {
                return 1;
            }
        }
    }
    return 0;
}
