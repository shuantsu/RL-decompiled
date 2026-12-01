/* class_141f1a2b0::vf13 @ 0x140fd0520
 * name: class_141f1a2b0::vf13 (vtable); C name class_141f1a2b0__vf13
 * 32 bytes, 1 blocks, 8 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141f1a2b0 (slot 13, overrides _purecall) [likely]
 * vtable slots:
 *   slot 13 of 0x141f1a2b0 vtable_141f1a2b0 [code]
 * interface:
 *   signature: i32@rax class_141f1a2b0__vf13(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141f1a2b0; /* likely: a class, its layout is in types.h; fields used here: f0x10_64 */

struct s_140fd0520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd0520_32) == 84, "");

// 0x140fd0520 class_141f1a2b0__vf13 (32 bytes)
// likely: the result (heuristic)
int32_t class_141f1a2b0__vf13(struct class_141f1a2b0 *this, void *a2, void *a3)
{
    *(uint32_u *)a2 = *(uint32_u *)(this->f0x10_64 + 80);
    *(uint128_u *)a3 = *(uint128_u *)(this->f0x10_64 + 128);
    return 1;
}
