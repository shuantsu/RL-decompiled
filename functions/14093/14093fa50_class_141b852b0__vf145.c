/* class_141b852b0::vf145 @ 0x14093fa50
 * name: class_141b852b0::vf145 (vtable); C name class_141b852b0__vf145
 * 42 bytes, 5 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b852b0 (slot 145, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 11 classes) [likely]
 * vtable slots:
 *   slot 145 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 145 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 145 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 145 of 0x141bace08 vtable_141bace08 [code]
 *   slot 145 of 0x141c01358 vtable_141c01358 [code]
 *   slot 145 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 145 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 145 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 145 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 145 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 145 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 145 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: i32@rax class_141b852b0__vf145(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x90_64 */

struct s_14093fa50_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
    uint8_t _pad_0xf9[3];
    uint32_t f0xfc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093fa50_32) == 256, "");

// 0x14093fa50 class_141b852b0__vf145 (42 bytes)
// likely: the result (heuristic)
int32_t class_141b852b0__vf145(struct class_141b852b0 *this)
{
    struct s_14093fa50_32 *v1;

    v1 = (struct s_14093fa50_32 *)this->f0x90_64;
    if (v1 == NULL || (v1->f0xf8_8 & 1) != 0 || (v1->f0xfc_32 & 0x40000) == 0) {
        return 1;
    }
    return 0;
}
