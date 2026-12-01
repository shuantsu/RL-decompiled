/* class_1420a5dd0::vf11 @ 0x1419729c0
 * name: class_1420a5dd0::vf11 (vtable); C name class_1420a5dd0__vf11
 * 85 bytes, 3 blocks, 24 instructions; found by Pointer (Medium confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * class: class_1420a5dd0 (slot 11, introduced)
 * vtable slots:
 *   slot 11 of 0x1420a5dd0 vtable_1420a5dd0 [code]
 * interface:
 *   signature: i64@rax class_1420a5dd0__vf11(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420a5dd0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x14_32 */

struct s_1419729c0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419729c0_1) == 12, "");

struct s_1419729c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1419729c0_33 * */
    uint8_t _pad_0x10[64];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419729c0_32) == 88, "");

struct s_1419729c0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419729c0_33) == 124, "");

// 0x1419729c0 class_1420a5dd0__vf11 (85 bytes)
// likely: the result (heuristic)
struct s_1419729c0_1 *class_1420a5dd0__vf11(struct class_1420a5dd0 *this, struct s_1419729c0_1 *a2)
{
    struct s_1419729c0_32 *v1;
    struct s_1419729c0_33 *v2;
    uint32_t v3;

    v1 = (struct s_1419729c0_32 *)this->f0x8_64;
    v2 = (struct s_1419729c0_33 *)v1->f0x8_64;
    a2->f0x4_64 = 0;
    if ((v2->f0x78_32 & 0x202) != 514) {
        a2->f0x0_32 = 0;
        return a2;
    }
    v3 = this->f0x14_32;
    a2->f0x0_32 = *(uint32_u *)(v1->f0x50_64 + (((v3 & 7) + ((uint64_t)v3 >> 3) * 6) << 4) + 8);
    return a2;
}
