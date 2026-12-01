/* class_14200fd78::vf18 @ 0x1413bb850
 * name: class_14200fd78::vf18 (vtable); C name class_14200fd78__vf18
 * 9 bytes, 1 blocks, 3 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_14200fd78 (slot 18, introduced)
 * vtable slots:
 *   slot 18 of 0x14200fd78 vtable_14200fd78 [code]
 * interface:
 *   signature: i64@rax class_14200fd78__vf18(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_14200fd78; /* likely: a class, its layout is in types.h; fields used here: f0x38_64 */

struct s_1413bb850_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413bb850_32) == 24, "");

// 0x1413bb850 class_14200fd78__vf18 (9 bytes)
// likely: the result (heuristic)
uint64_t class_14200fd78__vf18(struct class_14200fd78 *this)
{
    return *(uint64_u *)(this->f0x38_64 + 16);
}
