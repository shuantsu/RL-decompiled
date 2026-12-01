/* sub_1416149f0 @ 0x1416149f0
 * 184 bytes, 7 blocks, 63 instructions; found by CallTarget (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1416149f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416149f0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1416149f0_32 * */
    uint64_t f0x10_64; /* struct s_1416149f0_33 * */
    uint64_t f0x18_64; /* struct s_1416149f0_34 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416149f0_1) == 40, "");

struct s_1416149f0_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_1416149f0_32 * */
    uint64_t f0x10_64; /* struct s_1416149f0_33 * */
    uint64_t f0x18_64; /* struct s_1416149f0_34 * */
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416149f0_0) == 40, "");

struct s_1416149f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416149f0_32) == 36, "");

struct s_1416149f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416149f0_33) == 36, "");

struct s_1416149f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416149f0_34) == 36, "");

// 0x1416149f0 sub_1416149f0 (184 bytes)
// likely: the result (heuristic)
struct s_1416149f0_0 *sub_1416149f0(struct s_1416149f0_0 *a1, struct s_1416149f0_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5;
    struct s_1416149f0_32 *v6;
    struct s_1416149f0_33 *v7;
    struct s_1416149f0_34 *v8;

    a1->f0x0_32 = a1->f0x0_32 ^ ((a2->f0x0_32 ^ a1->f0x0_32) & 1);
    v1 = ((a1->f0x0_32 ^ a2->f0x0_32) & 2) ^ a1->f0x0_32;
    a1->f0x0_32 = v1;
    v2 = ((v1 ^ a2->f0x0_32) & 4) ^ v1;
    a1->f0x0_32 = v2;
    v3 = ((v2 ^ a2->f0x0_32) & 8) ^ v2;
    a1->f0x0_32 = v3;
    v4 = ((v3 ^ a2->f0x0_32) & 0x10) ^ v3;
    a1->f0x0_32 = v4;
    v5 = ((v4 ^ a2->f0x0_32) & 0x3e0) ^ v4;
    a1->f0x0_32 = v5;
    a1->f0x0_32 = ((v5 ^ a2->f0x0_32) & 0x7fffc00) ^ v5;
    v6 = (struct s_1416149f0_32 *)a2->f0x8_64;
    a1->f0x8_64 = (uint64_t)v6;
    if (v6 != NULL) {
        v6->f0x20_32 = (v6->f0x20_32 + 1) & 0x8fbfffff;
    }
    v7 = (struct s_1416149f0_33 *)a2->f0x10_64;
    a1->f0x10_64 = (uint64_t)v7;
    if (v7 != NULL) {
        v7->f0x20_32 = (v7->f0x20_32 + 1) & 0x8fbfffff;
    }
    v8 = (struct s_1416149f0_34 *)a2->f0x18_64;
    a1->f0x18_64 = (uint64_t)v8;
    if (v8 != NULL) {
        v8->f0x20_32 = (v8->f0x20_32 + 1) & 0x8fbfffff;
    }
    a1->f0x20_64 = a2->f0x20_64;
    return a1;
}
