/* class_141b66028::vf79 @ 0x140386170
 * name: class_141b66028::vf79 (vtable); C name class_141b66028__vf79
 * 23 bytes, 3 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141b66028 (slot 79, introduced)
 * vtable slots:
 *   slot 79 of 0x141b66028 vtable_141b66028 [code]
 * interface:
 *   signature: i32@rax class_141b66028__vf79(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140386170_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140386170_1) == 60, "");

struct class_141b66028; /* likely: a class, its layout is in types.h; fields used here: f0x288_64 */

// 0x140386170 class_141b66028__vf79 (23 bytes)
// likely: the result (heuristic)
int32_t class_141b66028__vf79(struct class_141b66028 *this, struct s_140386170_1 *a2)
{
    if (a2 == NULL) {
        return 0;
    }
    return *(uint32_u *)(this->f0x288_64 + ((int64_t)(int32_t)a2->f0x38_32 << 2));
}
