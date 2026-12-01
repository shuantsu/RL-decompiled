/* class_1420153b0::vf6 @ 0x141458e70
 * name: class_1420153b0::vf6 (vtable); C name class_1420153b0__vf6
 * 112 bytes, 11 blocks, 37 instructions; found by Pointer (Medium confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * class: class_1420153b0 (slot 6, introduced)
 * vtable slots:
 *   slot 6 of 0x1420153b0 vtable_1420153b0 [code]
 * interface:
 *   signature: i8@rax class_1420153b0__vf6(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8}; writes {rax}; preserves {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_1420153b0; /* likely: a class, its layout is in types.h */

struct s_141458e70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141458e70_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141458e70_2) == 16, "");

struct s_141458e70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_141458e70_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141458e70_1) == 48, "");

struct s_141458e70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_141458e70_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141458e70_32) == 48, "");

struct s_141458e70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141458e70_33) == 40, "");

struct s_141458e70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141458e70_34) == 40, "");

// 0x141458e70 class_1420153b0__vf6 (112 bytes)
// likely: the result (heuristic)
int8_t class_1420153b0__vf6(struct class_1420153b0 *this, struct s_141458e70_1 *a2, struct s_141458e70_2 *a3)
{
    struct s_141458e70_32 *v1;
    uint64_t v2, v3;
    uint8_t v4;
    bool v5;

    if ((uint64_t)this != a3->f0x0_64) {
        return 0;
    }
    v1 = (struct s_141458e70_32 *)a3->f0x8_64;
    if (a2->f0x10_64 != v1->f0x10_64 || a2->f0x18_64 != v1->f0x18_64) {
        return 0;
    }
    if (a2->f0x20_64 != v1->f0x20_64) {
        return 0;
    }
    v2 = (*(uint64_u *)(a2->f0x28_64 + 32) & 0xfffffffffffffffc) + 12;
    v3 = (*(uint64_u *)(v1->f0x28_64 + 32) & 0xfffffffffffffffc) + 12 - v2;
    do {
        v4 = *(uint8_t *)(v2 + v3);
        v5 = *(uint8_t *)v2 != v4;
        if (v5) break;
        v2 = v2 + 1;
    } while (v4 != 0);
    if (!v5) {
        return 1;
    }
    return 0;
}
