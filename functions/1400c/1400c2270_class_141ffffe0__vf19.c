/* class_141ffffe0::vf19 @ 0x1400c2270
 * name: class_141ffffe0::vf19 (vtable); C name class_141ffffe0__vf19
 * 30 bytes, 2 blocks, 6 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * class: class_141ffffe0 (slot 19, introduced)
 * vtable slots:
 *   slot 19 of 0x141ffffe0 vtable_141ffffe0 [code]
 * interface:
 *   signature: v128@xmm0 class_141ffffe0__vf19(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {xmm0}; preserves {rax, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141ffffe0; /* likely: a class, its layout is in types.h; fields used here: f0xc8_64 */

struct s_1400c2270_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c2270_32) == 20, "");

// 0x1400c2270 class_141ffffe0__vf19 (30 bytes)
// likely: the result (heuristic)
uint128_t class_141ffffe0__vf19(struct class_141ffffe0 *this)
{
    struct s_1400c2270_32 *v1;

    v1 = (struct s_1400c2270_32 *)this->f0xc8_64;
    *(uint64_u *)v1 = 0xefcdab8967452301;
    *(uint64_u *)((void *)v1 + 8) = 0x1032547698badcfe;
    v1->f0x10_32 = 0xc3d2e1f0;
    return u128(0x1032547698badcfe, 0xefcdab8967452301);
}
