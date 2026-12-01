/* class_141b852b0::vf78 @ 0x14091a190
 * name: class_141b852b0::vf78 (vtable); C name class_141b852b0__vf78
 * 56 bytes, 5 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14091a1a0 sub_14028edf0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * class: class_141b852b0 (slot 78, overrides sub_14028edf0; also inherited by 13 classes) [likely]
 * vtable slots:
 *   slot 78 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 78 of 0x141b86860 vtable_141b86860 [code]
 *   slot 78 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 78 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 78 of 0x141bace08 vtable_141bace08 [code]
 *   slot 78 of 0x141c01358 vtable_141c01358 [code]
 *   slot 78 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 78 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 78 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 78 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 78 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 78 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 78 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 78 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: i32@rax class_141b852b0__vf78(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14091a190_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[728];
    uint32_t f0x2d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091a190_1) == 732, "");

struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x2d8_32 */

// 0x14091a190 class_141b852b0__vf78 (56 bytes)
// likely: the result (heuristic)
int32_t class_141b852b0__vf78(struct class_141b852b0 *this, struct s_14091a190_1 *a2)
{
    uint64_t v1;

    v1 = sub_14028edf0();
    if ((uint32_t)v1 != 0) {
        if (this->f0x2d8_32 != 0 || a2->f0x2d8_32 != 0) {
            v1 = 0;
        }
    }
    return v1;
}
