/* class_141c1f360::vf238 @ 0x14064ff20
 * name: class_141c1f360::vf238 (vtable); C name class_141c1f360__vf238
 * 32 bytes, 1 blocks, 7 instructions; found by Pointer (Medium confidence); state ok
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_141c1f360 (slot 238, introduced; also inherited by 4 classes)
 * vtable slots:
 *   slot 238 of 0x141c1f360 vtable_141c1f360 [code]
 *   slot 238 of 0x141c1fbb0 vtable_141c1fbb0 [code]
 *   slot 238 of 0x141e70d08 vtable_141e70d08 [code]
 *   slot 238 of 0x141ecc8e0 vtable_141ecc8e0 [code]
 *   slot 238 of 0x141ecd168 vtable_141ecd168 [code]
 * interface:
 *   signature: i64@rax class_141c1f360__vf238(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * virtual caller (likely): class_141c1f360::vf234 at 0x14065c409, through class_141c1f360::vf238
 * virtual caller (likely): class_141c1f360::vf234 at 0x14065c5a6, through class_141c1f360::vf238
 */
struct class_141c1f360; /* likely: a class, its layout is in types.h; fields used here: f0x280_64 */

struct s_14064ff20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064ff20_1) == 12, "");

struct s_14064ff20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
    uint32_t f0x1b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14064ff20_32) == 436, "");

// 0x14064ff20 class_141c1f360__vf238 (32 bytes)
// likely: the result (heuristic)
struct s_14064ff20_1 *class_141c1f360__vf238(struct class_141c1f360 *this, struct s_14064ff20_1 *a2)
{
    struct s_14064ff20_32 *v1;
    uint32_t v2;

    v1 = (struct s_14064ff20_32 *)this->f0x280_64;
    v2 = v1->f0x1b0_32;
    a2->f0x0_64 = v1->f0x1a8_64;
    a2->f0x8_32 = v2;
    return a2;
}
