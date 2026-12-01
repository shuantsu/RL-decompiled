/* sub_141469910 @ 0x141469910
 * 40 bytes, 3 blocks, 11 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141469910(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141469910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64; /* struct s_141469910_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141469910_0) == 232, "");

struct s_141469910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_141469910_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141469910_32) == 224, "");

struct s_141469910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141469910_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141469910_33) == 24, "");

struct s_141469910_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141469910_34) == 72, "");

// 0x141469910 sub_141469910 (40 bytes)
// likely: the result (heuristic)
uint64_t sub_141469910(struct s_141469910_0 *a1)
{
    struct s_141469910_33 *v1;
    struct s_141469910_34 *v2;
    uint64_t v3;

    v1 = *(ptr_u *)(a1->f0xe0_64 + 216);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_141469910_34 *)v1->f0x10_64;
    v3 = v2->f0x40_64;
    return v2->f0x38_64 < v3 ? v2->f0x38_64 : v3;
}
