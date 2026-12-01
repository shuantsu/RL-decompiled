/* sub_141570990 @ 0x141570990
 * 19 bytes, 1 blocks, 4 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142029220 (slot 31, introduced; also inherited by 3 classes)
 * class: class_142029220 (slot 34, introduced; also inherited by 3 classes)
 * vtable slots:
 *   slot 31 of 0x142029220 vtable_142029220 [code]
 *   slot 34 of 0x142029220 vtable_142029220 [code]
 *   slot 31 of 0x1420298a0 vtable_1420298a0 [code]
 *   slot 34 of 0x1420298a0 vtable_1420298a0 [code]
 *   slot 31 of 0x142029a58 vtable_142029a58 [code]
 *   slot 34 of 0x142029a58 vtable_142029a58 [code]
 *   slot 31 of 0x142029c10 vtable_142029c10 [code]
 *   slot 34 of 0x142029c10 vtable_142029c10 [code]
 * interface:
 *   signature: i64@rax sub_141570990(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142029220; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141570990_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141570990_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141570990_32) == 136, "");

struct s_141570990_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[432];
    uint64_t f0x1b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141570990_33) == 440, "");

// 0x141570990 sub_141570990 (19 bytes)
// likely: the result (heuristic)
uint64_t sub_141570990(struct class_142029220 *this)
{
    return *(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 128) + 432);
}
