/* class_14201abe0::vf1 @ 0x14150c0b0
 * name: class_14201abe0::vf1 (vtable); C name class_14201abe0__vf1
 * 29 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14201abe0 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x14201abe0 vtable_14201abe0 [code]
 * interface:
 *   signature: i8@rax class_14201abe0__vf1(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14201abe0; /* likely: a class, its layout is in types.h; fields used here: f0xe0_64 */

struct s_14150c0b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14150c0b0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c0b0_32) == 40, "");

struct s_14150c0b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14150c0b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c0b0_33) == 24, "");

struct s_14150c0b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[17216];
    uint32_t f0x4340_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150c0b0_34) == 17220, "");

// 0x14150c0b0 class_14201abe0__vf1 (29 bytes)
// likely: the result (heuristic)
int8_t class_14201abe0__vf1(struct class_14201abe0 *this)
{
    return ~(uint8_t)(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)(this->f0xe0_64 + 32) + 16) + 0x4340) >> 6) & 1;
}
