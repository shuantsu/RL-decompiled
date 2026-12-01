/* class_1420a5f80::vf7 @ 0x141975f00
 * name: class_1420a5f80::vf7 (vtable); C name class_1420a5f80__vf7
 * 68 bytes, 3 blocks, 20 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a5f80 (slot 7, introduced)
 * vtable slots:
 *   slot 7 of 0x1420a5f80 vtable_1420a5f80 [code]
 * interface:
 *   signature: i64@rax class_1420a5f80__vf7(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {rdx, r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5f80; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x14_32, f0x18_64 */

struct s_141975f00_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141975f00_1) == 12, "");

struct s_141975f00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141975f00_32) == 96, "");

struct s_141975f00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[60];
    uint64_t f0x3c_64;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141975f00_33) == 72, "");

// 0x141975f00 class_1420a5f80__vf7 (68 bytes)
// likely: the result (heuristic)
struct s_141975f00_1 *class_1420a5f80__vf7(struct class_1420a5f80 *this, struct s_141975f00_1 *a2)
{
    int32_t v1;
    struct s_141975f00_33 *v2;
    uint32_t v3, v5;
    uint64_t v4;

    v1 = this->f0x14_32;
    if (v1 < 0) {
        v2 = (struct s_141975f00_33 *)this->f0x18_64;
        v3 = v2->f0x44_32;
        a2->f0x0_64 = v2->f0x3c_64;
        a2->f0x8_32 = v3;
        return a2;
    }
    v4 = *(uint64_u *)(this->f0x8_64 + 88) + (uint64_t)(uint32_t)v1 * 144;
    v5 = *(uint32_u *)(v4 + 64);
    a2->f0x0_64 = *(uint64_u *)(v4 + 56);
    a2->f0x8_32 = v5;
    return a2;
}
