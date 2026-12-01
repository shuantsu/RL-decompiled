/* class_1420a5f80::vf26 @ 0x141976510
 * name: class_1420a5f80::vf26 (vtable); C name class_1420a5f80__vf26
 * 31 bytes, 3 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a5f80 (slot 26, introduced)
 * vtable slots:
 *   slot 26 of 0x1420a5f80 vtable_1420a5f80 [code]
 * interface:
 *   signature: i8@rax class_1420a5f80__vf26(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5f80; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x14_32 */

struct s_141976510_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141976510_32) == 96, "");

// 0x141976510 class_1420a5f80__vf26 (31 bytes)
// likely: the result (heuristic)
int8_t class_1420a5f80__vf26(struct class_1420a5f80 *this)
{
    int32_t v1;

    v1 = this->f0x14_32;
    if (v1 < 0) {
        return 0;
    }
    return *(uint8_t *)(*(uint64_u *)(this->f0x8_64 + 88) + (uint64_t)(uint32_t)v1 * 144 + 116);
}
