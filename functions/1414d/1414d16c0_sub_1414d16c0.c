/* sub_1414d16c0 @ 0x1414d16c0
 * 86 bytes, 3 blocks, 22 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1414d16c0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1414d16c0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d16c0_1) == 81, "");

struct s_1414d16c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d16c0_0) == 81, "");

struct s_1414d16c0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t f0x4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414d16c0_32) == 5, "");

// 0x1414d16c0 sub_1414d16c0 (86 bytes)
// likely: the result (heuristic)
struct s_1414d16c0_0 *sub_1414d16c0(struct s_1414d16c0_0 *a1, struct s_1414d16c0_1 *a2)
{
    struct s_1414d16c0_32 *v1;
    uint64_t v2, v3;

    v1 = (void *)a1 + 8;
    v2 = 5;
    do {
        v3 = (uint64_t)a2 - (uint64_t)a1 + (uint64_t)v1;
        *(uint32_u *)((void *)v1 - 8) = *(uint32_u *)(v3 - 8);
        *(uint32_u *)((void *)v1 - 4) = *(uint32_u *)(v3 - 4);
        v1->f0x0_32 = *(uint32_u *)v3;
        v1->f0x4_8 = *(uint8_t *)(v3 + 4);
        v1 = (void *)v1 + 16;
        v2 = v2 - 1;
    } while (v2 != 0);
    a1->f0x50_8 = a2->f0x50_8;
    return a1;
}
