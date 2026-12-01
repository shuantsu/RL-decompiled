/* class_14200cf98::vf22 @ 0x141387b40
 * name: class_14200cf98::vf22 (vtable); C name class_14200cf98__vf22
 * 70 bytes, 1 blocks, 17 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200cf98 (slot 22, introduced)
 * vtable slots:
 *   slot 22 of 0x14200cf98 vtable_14200cf98 [code]
 * interface:
 *   signature: i32@rax class_14200cf98__vf22(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200cf98; /* likely: a class, its layout is in types.h; fields used here: f0x88_64 */

struct s_141387b40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141387b40_32) == 12, "");

// 0x141387b40 class_14200cf98__vf22 (70 bytes)
// likely: the result (heuristic)
int32_t class_14200cf98__vf22(struct class_14200cf98 *this)
{
    uint64_t v1, v2;

    v1 = this->f0x88_64;
    v2 = v1 & 0xfffffffffffff000;
    return (uint32_t)*(uint16_u *)(*(uint64_u *)(*(uint64_u *)(v2 + 32) + ((uint64_t)(uint32_t)((int64_t)(v1 - v2 - 56) / 56) << 3) + 40) + 10) & 0xc;
}
