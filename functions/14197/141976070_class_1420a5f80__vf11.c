/* class_1420a5f80::vf11 @ 0x141976070
 * name: class_1420a5f80::vf11 (vtable); C name class_1420a5f80__vf11
 * 187 bytes, 5 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a5f80 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x1420a5f80 vtable_1420a5f80 [code]
 * interface:
 *   signature: i64@rax class_1420a5f80__vf11(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5f80; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x14_32, f0x18_64 */

struct s_141976070_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141976070_1) == 12, "");

struct s_141976070_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141976070_33 * */
    uint8_t _pad_0x10[24];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[24];
    uint64_t f0x48_64; /* pointer */
    uint8_t _pad_0x50[8];
    uint64_t f0x58_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141976070_32) == 96, "");

struct s_141976070_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint8_t f0x78_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141976070_33) == 121, "");

// 0x141976070 class_1420a5f80__vf11 (187 bytes)
// likely: the result (heuristic)
struct s_141976070_1 *class_1420a5f80__vf11(struct class_1420a5f80 *this, struct s_141976070_1 *a2)
{
    int32_t v1;
    uint64_t v2, v5;
    uint32_t v3, v6;
    struct s_141976070_32 *v4;

    v1 = this->f0x14_32;
    if (v1 >= 0) {
        v2 = *(uint64_u *)(this->f0x8_64 + 88) + (uint64_t)(uint32_t)v1 * 144;
        v3 = *(uint32_u *)(v2 + 136);
        a2->f0x0_64 = *(uint64_u *)(v2 + 128);
        a2->f0x8_32 = v3;
        return a2;
    }
    v4 = (struct s_141976070_32 *)this->f0x8_64;
    if ((*(uint8_t *)(v4->f0x8_64 + 120) & 2) == 0) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        return a2;
    }
    v5 = v4->f0x48_64 + (uint64_t)(uint32_t)((int64_t)(this->f0x18_64 - v4->f0x28_64) / 100) * 24;
    v6 = *(uint32_u *)(v5 + 16);
    a2->f0x0_64 = *(uint64_u *)(v5 + 8);
    a2->f0x8_32 = v6;
    return a2;
}
