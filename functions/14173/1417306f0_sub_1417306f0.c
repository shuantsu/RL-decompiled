/* sub_1417306f0 @ 0x1417306f0
 * 139 bytes, 14 blocks, 46 instructions; found by CallTarget (High confidence); state ok
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1417306f0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417306f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_1417306f0_16 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417306f0_0) == 28, "");

struct s_1417306f0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1417306f0_16 * */
    uint64_t f0x20_64; /* struct s_1417306f0_32 * */
    uint8_t _pad_0x28[32];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417306f0_16) == 80, "");

struct s_1417306f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417306f0_32) == 32, "");

// 0x1417306f0 sub_1417306f0 (139 bytes)
// likely: the result (heuristic)
struct s_1417306f0_16 *sub_1417306f0(struct s_1417306f0_0 *a1, uint64_t a2)
{
    struct s_1417306f0_16 *v1, *v2, *v3;
    uint64_t v4, v5;

    if (a2 > 0x400000 || a1->f0x0_64 == 0) {
        return NULL;
    }
    v1 = (struct s_1417306f0_16 *)a1->f0x0_64;
    a1->f0x0_64 = 0;
    if (v1 == NULL) {
        return NULL;
    }
    v2 = v1;
    while (v2->f0x48_64 != a2) {
        v2 = (struct s_1417306f0_16 *)v2->f0x18_64;
        if (v2 == NULL) {
            a1->f0x0_64 = (uint64_t)v1;
            return NULL;
        }
    }
    v3 = (struct s_1417306f0_16 *)v2->f0x18_64;
    v4 = v2->f0x20_64;
    if (v3 == NULL) {
        a1->f0x8_64 = v4;
    } else {
        v3->f0x20_64 = v4;
    }
    if (v2 == v1) {
        v5 = v2->f0x18_64;
        a1->f0x10_64 = a1->f0x10_64 - a2;
        a1->f0x18_32 = a1->f0x18_32 - 1;
        a1->f0x0_64 = v5;
        return v2;
    }
    *(uint64_u *)(v2->f0x20_64 + 24) = v2->f0x18_64;
    a1->f0x10_64 = a1->f0x10_64 - a2;
    a1->f0x18_32 = a1->f0x18_32 - 1;
    a1->f0x0_64 = (uint64_t)v1;
    return v2;
}
