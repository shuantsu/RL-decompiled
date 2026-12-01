/* sub_140993850 @ 0x140993850
 * 19 bytes, 2 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1402790b0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b842f8 (slot 141, introduced; also inherited by 66 classes)
 * class: class_141b842f8 (slot 142, introduced; also inherited by 66 classes)
 * vtable slots:
 *   slot 141 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 142 of 0x141b842f8 vtable_141b842f8 [code]
 *   slot 141 of 0x141b84838 vtable_141b84838 [code]
 *   slot 142 of 0x141b84838 vtable_141b84838 [code]
 *   slot 141 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 142 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 141 of 0x141b86320 vtable_141b86320 [code]
 *   slot 142 of 0x141b86320 vtable_141b86320 [code]
 *   slot 141 of 0x141b86860 vtable_141b86860 [code]
 *   slot 142 of 0x141b86860 vtable_141b86860 [code]
 *   slot 141 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 142 of 0x141b900a8 vtable_141b900a8 [code]
 *   slot 141 of 0x141b98540 vtable_141b98540 [code]
 *   slot 142 of 0x141b98540 vtable_141b98540 [code]
 *   slot 141 of 0x141b98a80 vtable_141b98a80 [code]
 *   slot 142 of 0x141b98a80 vtable_141b98a80 [code]
 * interface:
 *   signature: i64@rax sub_140993850(i64 a0@rcx)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf114 at 0x14098afd9, through class_141b842f8::vf141
 * virtual caller (likely): class_141b842f8::vf111 at 0x14098ba90, through class_141b842f8::vf141
 * virtual caller (likely): class_141b852b0::vf111 at 0x14098c0a4, through class_141b852b0::vf141
 * virtual caller (likely): class_141b842f8::vf113 at 0x14098c1f9, through class_141b842f8::vf141
 * virtual caller (likely): class_141b852b0::vf113 at 0x14098c526, through class_141b852b0::vf141
 * virtual caller (likely): class_141b842f8::vf112 at 0x14098c7d9, through class_141b842f8::vf141
 * virtual caller (likely): class_141b852b0::vf112 at 0x14098c9e6, through class_141b852b0::vf141
 * virtual caller (likely): class_141b842f8::vf143 at 0x14099321c, through class_141b842f8::vf141
 * virtual callers: 11 more (xrefs --function)
 */
struct class_141b842f8; /* likely: a class, its layout is in types.h; fields used here: f0x1d8_64 */

struct s_1402790b0_0; /* likely: accessed elsewhere (types.h) */

// 0x140993850 sub_140993850 (19 bytes)
// likely: the result (heuristic)
uint64_t sub_140993850(struct class_141b842f8 *this)
{
    struct s_1402790b0_0 *v1;

    v1 = (struct s_1402790b0_0 *)this->f0x1d8_64;
    if (v1 != NULL) {
        return sub_1402790b0(v1);
    }
    return 0;
}
