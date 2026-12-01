/* sub_141493770 @ 0x141493770
 * 226 bytes, 13 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414937a1 sub_141494140
 *   0x1414937f6 memmove (import)
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141493770(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141368590_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_141493770_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493770_0) == 16, "");

struct s_141493770_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* struct s_141493770_32 * */
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493770_2) == 49, "");

struct s_141493770_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141493770_32) == 12, "");

// 0x141493770 sub_141493770 (226 bytes)
// likely: that there is no result (heuristic)
void sub_141493770(struct s_141493770_0 *a1, uint64_t a2, struct s_141493770_2 *a3)
{
    uint64_t v1, v2, v4, v5, v6, v7;
    void *v3;
    struct s_141493770_32 *v8;

    v1 = a1->f0x8_64;
    v2 = v1 + 1;
    sub_141494140(a1, a1, v2);
    if (v2 > v1) {
        v3 = (void *)(v1 * 56 + a1->f0x0_64);
        if (v2 != v1) {
            v4 = 1;
            do {
                if (v3 != NULL) {
                    *(uint64_u *)(v3 + 40) = 0;
                }
                v3 = v3 + 56;
                v4 = v4 - 1;
            } while (v4 != 0);
        }
    }
    v5 = a1->f0x8_64;
    if (a2 < v5 - 1) {
        v6 = a2 * 56 + a1->f0x0_64;
        memmove(v6 + 56, v6, (v5 - a2) * 56 - 56) /* likely */;
    }
    v7 = a2 * 56 + a1->f0x0_64;
    if (v7 != 0) {
        *(uint128_u *)v7 = *(uint128_u *)a3;
        *(uint128_u *)(v7 + 16) = *(uint128_u *)((void *)a3 + 16);
        *(uint64_u *)(v7 + 32) = a3->f0x20_64;
        v8 = (struct s_141493770_32 *)a3->f0x28_64;
        if (v8 != NULL) {
            v8->f0x8_32 = v8->f0x8_32 + 1;
        }
        *(uint64_u *)(v7 + 40) = a3->f0x28_64;
        *(uint8_t *)(v7 + 48) = a3->f0x30_8;
    }
    return;
}
