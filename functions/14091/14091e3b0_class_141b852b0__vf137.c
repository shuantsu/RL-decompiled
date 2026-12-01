/* class_141b852b0::vf137 @ 0x14091e3b0
 * name: class_141b852b0::vf137 (vtable); C name class_141b852b0__vf137
 * 27 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b852b0 (slot 137, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 13 classes) [likely]
 * vtable slots:
 *   slot 137 of 0x141b852b0 vtable_141b852b0 [code]
 *   slot 137 of 0x141b86860 vtable_141b86860 [code]
 *   slot 137 of 0x141b9f960 vtable_141b9f960 [code]
 *   slot 137 of 0x141ba68d0 vtable_141ba68d0 [code]
 *   slot 137 of 0x141bace08 vtable_141bace08 [code]
 *   slot 137 of 0x141c01358 vtable_141c01358 [code]
 *   slot 137 of 0x141c7a738 vtable_141c7a738 [code]
 *   slot 137 of 0x141c7ad58 vtable_141c7ad58 [code]
 *   slot 137 of 0x141c7c760 vtable_141c7c760 [code]
 *   slot 137 of 0x141ee9310 vtable_141ee9310 [code]
 *   slot 137 of 0x141ee9910 vtable_141ee9910 [code]
 *   slot 137 of 0x141ee9f10 vtable_141ee9f10 [code]
 *   slot 137 of 0x141eeba28 vtable_141eeba28 [code]
 *   slot 137 of 0x141eed750 vtable_141eed750 [code]
 * interface:
 *   signature: i64@rax class_141b852b0__vf137(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b852b0; /* likely: a class, its layout is in types.h; fields used here: f0x288_64 */

struct s_14091e3b0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091e3b0_16) == 104, "");

struct s_14091e3b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14091e3b0_32) == 420, "");

// 0x14091e3b0 class_141b852b0__vf137 (27 bytes)
// likely: the result (heuristic)
uint64_t class_141b852b0__vf137(struct class_141b852b0 *this)
{
    struct s_14091e3b0_16 *v1;

    v1 = (struct s_14091e3b0_16 *)this->f0x288_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return *(uint32_u *)(*(uint64_u *)v1->f0x60_64 + 416);
}
