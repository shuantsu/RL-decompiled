/* class_141b8ba20::vf30 @ 0x140506cd0
 * name: class_141b8ba20::vf30 (vtable); C name class_141b8ba20__vf30
 * 18 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b8ba20 (slot 30, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const; also inherited by 2 classes) [likely]
 * vtable slots:
 *   slot 30 of 0x141b8ba20 vtable_141b8ba20 [code]
 *   slot 30 of 0x141b91380 vtable_141b91380 [code]
 *   slot 30 of 0x141d5f9a0 vtable_141d5f9a0 [code]
 * interface:
 *   signature: i32@rax class_141b8ba20__vf30(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141b8ba20; /* likely: a class, its layout is in types.h; fields used here: f0xe8_64 */

struct s_140506cd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2019];
    uint8_t f0x7e3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140506cd0_32) == 2020, "");

// 0x140506cd0 class_141b8ba20__vf30 (18 bytes)
// likely: the result (heuristic)
int32_t class_141b8ba20__vf30(struct class_141b8ba20 *this)
{
    return (uint32_t)*(uint8_t *)(this->f0xe8_64 + 2019) & 1;
}
