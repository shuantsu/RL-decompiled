/* sub_14146b590 @ 0x14146b590
 * 150 bytes, 7 blocks, 44 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146b5af sub_14146d440
 *   0x14146b5da memmove (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14146b590(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414696f0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_14146b590_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_14146b590_32 * */
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146b590_2) == 32, "");

struct s_14146b590_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146b590_0) == 16, "");

struct s_14146b590_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14146b590_32) == 12, "");

// 0x14146b590 sub_14146b590 (150 bytes)
// likely: the result (heuristic)
uint64_t sub_14146b590(struct s_14146b590_0 *a1, uint64_t a2, struct s_14146b590_2 *a3)
{
    uint64_t v1, v2, v3, v4, v5;
    struct s_14146b590_32 *v6;
    uint32_t v7;

    sub_14146d440(a1, a1->f0x8_64 + 1);
    v1 = a1->f0x8_64;
    v2 = v1 - 1;
    if (a2 < v2) {
        v3 = (a2 << 5) + a1->f0x0_64;
        v2 = memmove(v3 + 32, v3, ((v1 - a2) << 5) - 32) /* likely */;
    }
    v4 = (a2 << 5) + a1->f0x0_64;
    if (v4 != 0) {
        v5 = a3->f0x8_64;
        *(uint64_u *)v4 = a3->f0x0_64;
        *(uint64_u *)(v4 + 8) = v5;
        v6 = (struct s_14146b590_32 *)a3->f0x10_64;
        if (v6 != NULL) {
            v6->f0x8_32 = v6->f0x8_32 + 1;
        }
        *(uint64_u *)(v4 + 16) = a3->f0x10_64;
        *(uint32_u *)(v4 + 24) = a3->f0x18_32;
        v7 = a3->f0x1c_32;
        *(uint32_u *)(v4 + 28) = v7;
        v2 = v7;
    }
    return v2;
}
