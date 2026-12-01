/* class_141c4b858::vf24 @ 0x14063feb0
 * name: class_141c4b858::vf24 (vtable); C name class_141c4b858__vf24
 * 59 bytes, 7 blocks, 16 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1422c207c g_1422c207c read 4
 * class: class_141c4b858 (slot 24, overrides _purecall) [likely]
 * vtable slots:
 *   slot 24 of 0x141c4b858 vtable_141c4b858 [code]
 * interface:
 *   signature: i32@rax class_141c4b858__vf24(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14063feb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[244];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[168];
    uint8_t f0x204_8;
    uint8_t _pad_0x205[99];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14063feb0_1) == 620, "");

struct class_141c4b858; /* likely: a class, its layout is in types.h; fields used here: f0x108_32 */

// 0x14063feb0 class_141c4b858__vf24 (59 bytes)
// likely: the result (heuristic)
int32_t class_141c4b858__vf24(struct class_141c4b858 *this, struct s_14063feb0_1 *a2)
{
    int32_t v1;

    v1 = a2->f0x268_32;
    if (v1 < 0 || v1 >= (int32_t)this->f0x108_32 || (a2->f0x204_8 & 2) == 0 || (a2->f0x60_32 & 0x100) != 0 || (int32_t)a2->f0x158_32 <= *(int32_u *)&g_1422c207c) {
        return 0;
    }
    return 1;
}
