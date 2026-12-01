/* sub_141873390 @ 0x141873390
 * 74 bytes, 7 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i8@rax sub_141873390(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141802690_1 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141873390_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141873390_32 * */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141873390_0) == 26, "");

struct s_141873390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64; /* struct s_141873390_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141873390_32) == 176, "");

struct s_141873390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[204];
    uint32_t f0xcc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141873390_33) == 208, "");

// 0x141873390 sub_141873390 (74 bytes)
// likely: the result (heuristic)
int8_t sub_141873390(struct s_141873390_0 *a1)
{
    uint16_t v1;
    uint32_t v2;

    v1 = a1->f0x18_16;
    if (v1 != 0) {
        v2 = a1->f0x14_32;
        if (v2 != *(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 168) + 204) || v2 == a1->f0x10_32) {
            return 1;
        }
        if (v1 != 0) {
            return 0;
        }
    }
    if (a1->f0x10_32 != *(uint32_u *)(*(uint64_u *)(a1->f0x0_64 + 168) + 204)) {
        return 0;
    }
    return 1;
}
