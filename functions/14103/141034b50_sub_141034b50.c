/* sub_141034b50 @ 0x141034b50
 * 125 bytes, 11 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141034bbd sub_1410336e0
 * tail calls:
 *   sub_1410336e0
 * structure: 6 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141034b50(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters proven; result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {r8, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141034260_0 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_141034b50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141034b50_33 * */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* struct s_141034b50_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034b50_0) == 24, "");

struct s_141034b50_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034b50_32) == 12, "");

struct s_141034b50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141034b50_33) == 16, "");

// 0x141034b50 sub_141034b50 (125 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_141034b50(struct s_141034b50_0 *a1, uint8_t a2, uint64_t a3)
{
    struct s_141034b50_32 *v1;
    void *v2, *v5, *v6, *v7;
    uint64_t v3, v4;

    v1 = (struct s_141034b50_32 *)a1->f0x10_64;
    if (v1 != NULL) {
        v2 = (void *)v1->f0x0_64;
        v3 = ((uint64_t)v1->f0x8_32 << 4) + (uint64_t)v2;
        for (; (uint64_t)v2 != v3; v2 = (uint64_t)v2 + 16) {
            if (*(uint64_u *)v2 == a3) break;
        }
        v4 = (uint64_t)v2 == v3 ? 0 : (uint64_t)v2 + 8;
        if (v4 != 0) {
            v5 = *(ptr_u *)v4;
            return sub_141033640(v5 + 32, a2);
        }
    }
    v5 = (void *)a1->f0x8_64;
    if (v5 != NULL) {
        return sub_141033640(v5 + 32, a2);
    }
    v6 = *(ptr_u *)(a1->f0x0_64 + 8);
    if (v6 == NULL) {
        v7 = NULL;
    } else {
        v7 = (void *)sub_141033640(v6 + 8, a2);
    }
    return v7;
}
