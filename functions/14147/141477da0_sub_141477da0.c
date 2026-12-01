/* sub_141477da0 @ 0x141477da0
 * 173 bytes, 13 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141477de2 sub_141477d00
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141477da0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141477050_0 (likely: the first parameter of 9 functions, structs.tsv)
 */
struct s_141477da0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141477da0_0) == 24, "");

struct s_141477da0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141477da0_32) == 9, "");

// 0x141477da0 sub_141477da0 (173 bytes)
// likely: that there is no result (heuristic)
void sub_141477da0(struct s_141477da0_0 *a1, uint64_t a2)
{
    uint64_t v1, v2, v3, v6;
    void *v4;
    struct s_141477da0_32 *v5;

    v1 = a1->f0x8_64;
    if (a2 >= v1) {
        if (a2 > a1->f0x10_64) {
            v2 = (a2 >> 2) + a2;
            sub_141477d00(a1, a1, v2);
        }
    } else if (a2 < a1->f0x10_64 >> 1) {
        v3 = a2;
        sub_141477d00(a1, a1, v3);
    }
    a1->f0x8_64 = a2;
    if (a2 <= v1) {
        return;
    }
    v4 = (void *)((v1 << 6) + a1->f0x0_64);
    if (a2 == v1) {
        return;
    }
    v5 = v4 + 48;
    v6 = a2 - v1;
    do {
        if (v4 != NULL) {
            *(uint64_u *)v4 = 0xffffffffffffffff;
            *(uint64_u *)((void *)v5 - 40) = 0;
            *(uint64_u *)((void *)v5 - 32) = 0xffffffffffffffff;
            *(uint64_u *)((void *)v5 - 24) = 0;
            *(uint64_u *)((void *)v5 - 16) = 0;
            *(uint64_u *)((void *)v5 - 8) = 0;
            v5->f0x0_64 = 0;
            v5->f0x8_8 = 0;
        }
        v4 = v4 + 64;
        v5 = (void *)v5 + 64;
        v6 = v6 - 1;
    } while (v6 != 0);
    return;
}
