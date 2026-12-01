/* class_141b842f8::vf128 @ 0x140994d00
 * name: class_141b842f8::vf128 (vtable); C name class_141b842f8__vf128
 * 51 bytes, 4 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140994d15 sub_140973e30
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b842f8 (slot 128, introduced; also inherited by 66 classes)
 * vtable slots:
 *   slot 128 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 128 of 0x141b84838 vtable_141b84838 [code]
 *   slot 128 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 128 of 0x141b86320 vtable_141b86320 [code]
 *   slot 128 of 0x141b86860 vtable_141b86860 [code]
 *   slot 128 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 128 of 0x141b98540 vtable_141b98540 [code]
 *   slot 128 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 128 of 0x141b98fc0 vtable_141b98fc0 [code]
 *   slot 128 of 0x141b9a230 vtable_141b9a230 [code]
 *   slot 128 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 128 of 0x141ba6390 vtable_141ba6390 [code]
 *   slot 128 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 128 of 0x141bac5f0 vtable_141bac5f0 [code]
 *   slot 128 of 0x141bace08 vtable_141bace08 [code]
 *   slot 128 of 0x141baf820 vtable_141baf820 [code]
 * interface:
 *   signature: i64@rax class_141b842f8__vf128(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b84838::vf170 at 0x140542f33, through class_141b84838::vf128
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64 */

struct s_140973e30_0; /* likely: accessed elsewhere (types.h) */

// 0x140994d00 class_141b842f8__vf128 (51 bytes)
// likely: the result (heuristic)
uint64_t class_141b842f8__vf128(struct class_141b842f8 *this)
{
    struct s_140973e30_0 *v1;

    v1 = (struct s_140973e30_0 *)this->f0x1d8_64;
    if (v1 != NULL) {
        if ((uint32_t)sub_140973e30(v1) != 0) {
            return this->f0x1d8_64;
        }
    }
    return 0;
}
