/* sub_141576ba0 @ 0x141576ba0
 * 79 bytes, 5 blocks, 23 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1416202b0
 *   sub_141620270
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141576ba0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142054688; /* likely: a class, its layout is in types.h; fields used here: f0x28_64 */

struct s_141576ba0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576ba0_1) == 16, "");

struct s_141576ba0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_141576ba0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576ba0_32) == 136, "");

struct s_141576ba0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64; /* struct s_141576ba0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576ba0_33) == 80, "");

struct s_141576ba0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576ba0_34) == 48, "");

// 0x141576ba0 sub_141576ba0 (79 bytes)
// likely: that there is no result (heuristic)
void sub_141576ba0(struct class_142054688 *a1, struct s_141576ba0_1 *a2)
{
    uint64_t v1;
    struct s_141576ba0_34 *v2;
    uint32_t v3;

    v1 = *(uint64_u *)(a1->f0x28_64 + 128) + 72;
    v2 = *(ptr_u *)v1;
    *(ptr_u *)v1 = (void *)v2 + 32;
    if ((uint64_t)v2 == 0xffffffffffffffe0) {
        return;
    }
    v2->f0x20_32 = a2->f0x0_32;
    v2->f0x28_64 = a2->f0x8_64;
    *(uint128_u *)((void *)v2 + 48) = *(uint128_u *)((void *)a2 + 16);
    v3 = a2->f0x0_32;
    if ((uint8_t)(v3 & 0x1f) >= 10) {
        if (((uint8_t)(v3 >> 9) & 1) != 0) {
            sub_1416202b0(a2); return;
        }
        sub_141620270(a2); return;
    }
    return;
}
