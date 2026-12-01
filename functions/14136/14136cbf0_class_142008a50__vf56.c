/* class_142008a50::vf56 @ 0x14136cbf0
 * name: class_142008a50::vf56 (vtable); C name class_142008a50__vf56
 * 37 bytes, 3 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_142008a50 (slot 56, introduced; also inherited by 1 class) [likely]
 * vtable slots:
 *   slot 56 of 0x141dfaab0 vtable_141dfaab0 [code]
 *   slot 56 of 0x142008a50 vtable_142008a50 [code]
 * interface:
 *   signature: v128@xmm0 class_142008a50__vf56(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142008a50; /* likely: a class, its layout is in types.h; fields used here: f0x34_64, f0x3c_64, f0x44_64 */

struct s_14136cbf0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136cbf0_1) == 24, "");

// 0x14136cbf0 class_142008a50__vf56 (37 bytes)
// likely: the result (heuristic)
uint128_t class_142008a50__vf56(struct class_142008a50 *this, struct s_14136cbf0_1 *a2, uint8_t a3)
{
    uint128_t v1;

    v1 = *(uint128_u *)&this->f0x34_64;
    *(uint128_u *)a2 = v1;
    a2->f0x10_64 = this->f0x44_64;
    if (a3 != 0) {
        this->f0x44_64 = 0;
        this->f0x3c_64 = 0;
        this->f0x34_64 = 0;
    }
    return v1;
}
