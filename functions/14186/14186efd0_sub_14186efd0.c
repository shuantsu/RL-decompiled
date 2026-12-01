/* sub_14186efd0 @ 0x14186efd0
 * 140 bytes, 3 blocks, 37 instructions; found by CallTarget (High confidence); state ok
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14186efd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r8, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14186efd0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_14186efd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[440];
    uint64_t f0x1b8_64; /* struct s_14186efd0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186efd0_0) == 448, "");

struct s_14186efd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14186efd0_32) == 72, "");

// 0x14186efd0 sub_14186efd0 (140 bytes)
// likely: the result (heuristic)
uint64_t sub_14186efd0(struct s_14186efd0_0 *a1, void *a2, void *a3, void *a4)
{
    struct s_14186efd0_32 *v1;
    int64_t v2;

    v1 = (struct s_14186efd0_32 *)a1->f0x1b8_64;
    if (v1 == NULL) {
        *(uint32_u *)a2 = 0;
        *(uint32_u *)a3 = 0;
        *(uint32_u *)a4 = 0;
        return 0;
    }
    *(uint32_u *)a2 = (int64_t)(v1->f0x20_64 - v1->f0x18_64) / 28;
    *(uint32_u *)a3 = (int64_t)(v1->f0x30_64 - v1->f0x28_64) / 20;
    v2 = v1->f0x40_64 - v1->f0x38_64;
    *(uint32_u *)a4 = v2 / 12;
    return (uint64_t)((int64_t)mulhi_s64((uint64_t)v2, 0x2aaaaaaaaaaaaaab) >> 1) >> 63;
}
