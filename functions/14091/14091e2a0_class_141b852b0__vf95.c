/* class_141b852b0::vf95 @ 0x14091e2a0
 * name: class_141b852b0::vf95 (vtable); C name class_141b852b0__vf95
 * 87 bytes, 5 blocks, 23 instructions; found by Pointer (Medium confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b852b0 (slot 95, overrides sub_1402edbb0; also inherited by 13 classes) [likely]
 * vtable slots:
 *   slot 95 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 95 of 0x141b86860 vtable_141b86860 [code]
 *   slot 95 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 95 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 95 of 0x141bace08 vtable_141bace08 [code]
 *   slot 95 of 0x141c01358 vtable_141c01358 [code]
 *   slot 95 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 95 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 95 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 95 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 95 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 95 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 95 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 95 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: i32@rax class_141b852b0__vf95(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141bace08::vf99 at 0x1404b2c1f, through class_141bace08::vf95
 * virtual caller (likely): class_141b842f8::vf167 at 0x140543a15, through class_141b842f8::vf95
 * virtual caller (likely): class_141b852b0::vf179 at 0x14091de47, through class_141b852b0::vf95
 * virtual caller (likely): class_141b852b0::vf97 at 0x14091e214, through class_141b852b0::vf95
 * virtual caller (likely): class_141b852b0::vf92 at 0x1409384ad, through class_141b852b0::vf95
 * virtual caller (likely): class_141b852b0::vf99 at 0x14093a975, through class_141b852b0::vf95
 * virtual caller (likely): class_141b852b0::vf100 at 0x14093afa0, through class_141b852b0::vf95
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x288_64, f0x294_8, f0x29c_32 */

struct s_14091e2a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091e2a0_32) == 156, "");

// 0x14091e2a0 class_141b852b0__vf95 (87 bytes)
// likely: the result (heuristic)
int32_t class_141b852b0__vf95(struct class_141b852b0 *this, void *a2, void *a3)
{
    struct s_14091e2a0_32 *v1;

    v1 = (struct s_14091e2a0_32 *)this->f0x288_64;
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        *(uint32_u *)a3 = 0;
        return 0;
    }
    if ((this->f0x294_8 & 4) == 0) {
        *(uint32_u *)a2 = v1->f0x98_32;
        *(uint32_u *)a3 = *(uint32_u *)(this->f0x288_64 + 152);
        return 1;
    }
    *(uint32_u *)a2 = this->f0x29c_32;
    *(uint32_u *)a3 = this->f0x29c_32;
    return 1;
}
