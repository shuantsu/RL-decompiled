/* sub_1405b95d0 @ 0x1405b95d0
 * 14 bytes, 1 blocks, 3 instructions; found by TailTarget (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c0e218 (slot 10, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * class: class_141c0e218 (slot 11, overrides virtual unsigned char* AK::WriteBytesCount::Bytes(void) const) [likely]
 * vtable slots:
 *   slot 10 of 0x141c0e218 vtable_141c0e218 [code]
 *   slot 11 of 0x141c0e218 vtable_141c0e218 [code]
 * interface:
 *   signature: i32@rax sub_1405b95d0(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141c0e218; /* likely: a class, its layout is in types.h; fields used here: f0xa0_64 */

struct s_1405b95d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405b95d0_32) == 348, "");

// 0x1405b95d0 sub_1405b95d0 (14 bytes)
// likely: the result (heuristic)
int32_t sub_1405b95d0(struct class_141c0e218 *this)
{
    return *(uint32_u *)(this->f0xa0_64 + 344);
}
