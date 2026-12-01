/* class_142051bb8::vf8 @ 0x14163a890
 * name: class_142051bb8::vf8 (vtable); C name class_142051bb8__vf8
 * 82 bytes, 4 blocks, 18 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x1423a5ef0 g_1423a5ef0 read 1
 * class: class_142051bb8 (slot 8, introduced; also inherited by 119 classes) [likely]
 * vtable slots:
 *   slot 8 of 0x142025148 vtable_142025148 [code]
 *   slot 8 of 0x142025318 vtable_142025318 [code]
 *   slot 8 of 0x142025438 vtable_142025438 [code]
 *   slot 8 of 0x142027710 vtable_142027710 [code]
 *   slot 8 of 0x142027b40 vtable_142027b40 [code]
 *   slot 8 of 0x142027bc0 vtable_142027bc0 [code]
 *   slot 8 of 0x142027c40 vtable_142027c40 [code]
 *   slot 8 of 0x142027d70 vtable_142027d70 [code]
 *   slot 8 of 0x142027e10 vtable_142027e10 [code]
 *   slot 8 of 0x142027e90 vtable_142027e90 [code]
 *   slot 8 of 0x142028088 vtable_142028088 [code]
 *   slot 8 of 0x1420281c8 vtable_1420281c8 [code]
 *   slot 8 of 0x1420283c0 vtable_1420283c0 [code]
 *   slot 8 of 0x142028518 vtable_142028518 [code]
 *   slot 8 of 0x142028648 vtable_142028648 [code]
 *   slot 8 of 0x142028778 vtable_142028778 [code]
 * interface:
 *   signature: i64@rax class_142051bb8__vf8(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_142051c98::vf14 at 0x14165a6b0, through class_142051c98::vf8
 */
struct class_142051bb8; /* likely: a class, its layout is in types.h; fields used here: f0x80_64 */

struct s_14163a890_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[16];
    uint64_t f0x110_64; /* pointer */
    uint8_t _pad_0x118[144];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163a890_32) == 432, "");

struct s_14163a890_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14163a890_33) == 56, "");

// 0x14163a890 class_142051bb8__vf8 (82 bytes)
// likely: the result (heuristic)
uint64_t class_142051bb8__vf8(struct class_142051bb8 *this)
{
    struct s_14163a890_32 *v1;
    uint64_t v2;

    v1 = (struct s_14163a890_32 *)this->f0x80_64;
    if (v1->f0xf8_64 == 0 || *(uint8_t *)&g_1423a5ef0 == 0) {
        return v1->f0x1a8_64;
    }
    v2 = v1->f0xf8_64 - 1;
    return *(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v1->f0x110_64 + (v2 >> 6 << 3)) + (uint64_t)((uint32_t)v2 & 0x3f) * 136 + 40) + 48);
}
