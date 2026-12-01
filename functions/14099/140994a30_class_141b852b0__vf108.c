/* class_141b852b0::vf108 @ 0x140994a30
 * name: class_141b852b0::vf108 (vtable); C name class_141b852b0__vf108
 * 21 bytes, 3 blocks, 6 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b852b0 (slot 108, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 12 classes) [likely]
 * vtable slots:
 *   slot 108 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 108 of 0x141b86860 vtable_141b86860 [code]
 *   slot 108 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 108 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 108 of 0x141bace08 vtable_141bace08 [code]
 *   slot 108 of 0x141c01358 vtable_141c01358 [code]
 *   slot 108 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 108 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 108 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 108 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 108 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 108 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 108 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: i64@rax class_141b852b0__vf108(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141b842f8::vf88 at 0x14099868c, through class_141b842f8::vf108 (vf108_Bytes)
 * virtual caller (likely): class_141b842f8::vf124 at 0x14099ebc8, through class_141b842f8::vf108 (vf108_Bytes)
 * virtual caller (likely): class_141b842f8::vf124 at 0x14099ec1c, through class_141b842f8::vf108 (vf108_Bytes)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x288_64 */

struct s_140994a30_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140994a30_16) == 256, "");

// 0x140994a30 class_141b852b0__vf108 (21 bytes)
// likely: the result (heuristic)
uint64_t class_141b852b0__vf108(struct class_141b852b0 *this)
{
    struct s_140994a30_16 *v1;

    v1 = (struct s_140994a30_16 *)this->f0x288_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return v1->f0xf8_64;
}
