/* class_141ce8ea8::vf6 @ 0x14093be20
 * name: class_141ce8ea8::vf6 (vtable); C name class_141ce8ea8__vf6
 * 14 bytes, 3 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141ce8ea8 (slot 6, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 6 of 0x141ce8ea8 vtable_141ce8ea8 [code]
 *   slot 6 of 0x141ce8fb0 vtable_141ce8fb0 [code]
 * interface:
 *   signature: i64@rax class_141ce8ea8__vf6(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ce8ea8; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_14093be20_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14093be20_16) == 28, "");

// 0x14093be20 class_141ce8ea8__vf6 (14 bytes)
// likely: the result (heuristic)
uint64_t class_141ce8ea8__vf6(struct class_141ce8ea8 *this)
{
    struct s_14093be20_16 *v1;

    v1 = (struct s_14093be20_16 *)this->f0x10_64;
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    return v1->f0x18_32;
}
