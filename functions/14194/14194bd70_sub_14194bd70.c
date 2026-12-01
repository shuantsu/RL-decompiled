/* sub_14194bd70 @ 0x14194bd70
 * 101 bytes, 4 blocks, 26 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14194bd70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14194bd70_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14194bd70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194bd70_0) == 16, "");

struct s_14194bd70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14194bd70_2) == 12, "");

// 0x14194bd70 sub_14194bd70 (101 bytes)
// likely: that there is no result (heuristic)
void sub_14194bd70(struct s_14194bd70_0 *a1, uint64_t a2, struct s_14194bd70_2 *a3)
{
    uint64_t v1, v3, v4;
    struct s_14194bd70_2 *v2;

    v1 = a1->f0x8_64;
    if ((uint64_t)a3 < v1) {
        v2 = a3;
        do {
            v3 = a2 - (uint64_t)a3 + (uint64_t)v2;
            *(uint64_u *)v3 = v2->f0x0_64;
            *(uint32_u *)(v3 + 8) = v2->f0x8_32;
            v2 = (void *)v2 + 12;
        } while ((uint64_t)v2 != v1);
    }
    v4 = (int64_t)mulhi_s64((uint64_t)a3 - a2, 0xd555555555555555) >> 1;
    a1->f0x8_64 = a1->f0x8_64 + (v4 + (v4 >> 63)) * 12;
    return;
}
