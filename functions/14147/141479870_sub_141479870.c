/* sub_141479870 @ 0x141479870
 * 47 bytes, 6 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141479870(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414782a0_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_141479870_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479870_0) == 36, "");

struct s_141479870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479870_32) == 20, "");

struct s_141479870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141479870_33) == 20, "");

// 0x141479870 sub_141479870 (47 bytes)
// likely: the result (heuristic)
int32_t sub_141479870(struct s_141479870_0 *a1)
{
    int32_t v1;
    uint64_t v2;
    void *v3;

    v1 = a1->f0x20_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = a1->f0x8_64;
    if ((uint32_t)v1 < v2 && v1 >= 0 && v2 != 0) {
        v3 = (void *)a1->f0x0_64;
        return *(uint32_u *)(*(uint64_u *)(v3 + ((uint64_t)(uint32_t)v1 << 3)) + 16) - *(uint32_u *)(*(uint64_u *)v3 + 16);
    }
    return 0;
}
