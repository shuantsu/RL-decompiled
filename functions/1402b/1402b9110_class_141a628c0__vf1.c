/* class_141a628c0::vf1 @ 0x1402b9110
 * name: class_141a628c0::vf1 (vtable); C name class_141a628c0__vf1
 * 38 bytes, 5 blocks, 13 instructions; found by Pointer (Medium confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141a628c0 (slot 1, overrides class_141a60d68::vf1) [likely]
 * vtable slots:
 *   slot 1 of 0x141a628c0 vtable_141a628c0 [code]
 * interface:
 *   signature: i8@rax class_141a628c0__vf1(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402b9110_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1402b9110_32 * */
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b9110_1) == 12, "");

struct class_141a628c0; /* likely: a class, its layout is in types.h; fields used here: f0x18_16, f0x1a_16 */

struct s_1402b9110_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[232];
    uint8_t f0xe8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402b9110_32) == 233, "");

// 0x1402b9110 class_141a628c0__vf1 (38 bytes)
// likely: the result (heuristic)
int8_t class_141a628c0__vf1(struct class_141a628c0 *this, struct s_1402b9110_1 *a2)
{
    if ((*(uint8_t *)(a2->f0x0_64 + 232) & 3) != 0) {
        if ((a2->f0x8_16 & this->f0x1a_16) != 0) {
            if ((this->f0x18_16 & a2->f0xa_16) != 0) {
                return 1;
            }
        }
    }
    return 0;
}
