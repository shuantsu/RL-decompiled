/* class_141b852b0::vf182 @ 0x14092f2d0
 * name: class_141b852b0::vf182 (vtable); C name class_141b852b0__vf182
 * 103 bytes, 3 blocks, 30 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14092f2ec sub_14038f5c0
 *   0x14092f30f class_141bad7a0::class_141bad7a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b852b0 (slot 182, introduced; also inherited by 11 classes)
 * vtable slots:
 *   slot 182 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 182 of 0x141b86860 vtable_141b86860 [code]
 *   slot 182 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 182 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 182 of 0x141bace08 vtable_141bace08 [code]
 *   slot 182 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 182 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 182 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 182 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 182 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 182 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 182 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: i64@rax class_141b852b0__vf182(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b852b0::vf99 at 0x14093a9ef, through class_141b852b0::vf182
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h */

struct class_141bad7a0; /* likely: a class, its layout is in types.h */

// 0x14092f2d0 class_141b852b0__vf182 (103 bytes)
// likely: the result (heuristic)
struct class_141bad7a0 *class_141b852b0__vf182(struct class_141b852b0 *this, uint32_t a2, uint64_t a3)
{
    struct class_141bad7a0 *v1;

    v1 = (struct class_141bad7a0 *)sub_14038f5c0(368) /* likely */;
    if (v1 == NULL) {
        return NULL;
    }
    return (struct class_141bad7a0 *)class_141bad7a0__ctor(v1, this, a2, a3, 1);
}
