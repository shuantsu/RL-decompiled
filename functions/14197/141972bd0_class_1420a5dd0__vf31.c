/* class_1420a5dd0::vf31 @ 0x141972bd0
 * name: class_1420a5dd0::vf31 (vtable); C name class_1420a5dd0__vf31
 * 35 bytes, 1 blocks, 10 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a5dd0 (slot 31, introduced)
 * vtable slots:
 *   slot 31 of 0x1420a5dd0 vtable_1420a5dd0 [code]
 * interface:
 *   signature: i32@rax class_1420a5dd0__vf31(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5dd0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x14_32 */

struct s_141972bd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141972bd0_32) == 64, "");

// 0x141972bd0 class_1420a5dd0__vf31 (35 bytes)
// likely: the result (heuristic)
int32_t class_1420a5dd0__vf31(struct class_1420a5dd0 *this)
{
    uint32_t v1;

    v1 = this->f0x14_32;
    return *(uint32_u *)(*(uint64_u *)(this->f0x8_64 + 56) + ((((uint64_t)v1 >> 3) * 34 + (v1 & 7)) << 2) + 108);
}
