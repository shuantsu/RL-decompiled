/* sub_141681880 @ 0x141681880
 * 122 bytes, 9 blocks, 36 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1416818cd sub_14138d9d0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141681880(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141681880_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141681880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681880_0) == 56, "");

struct s_141681880_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141681880_1) == 24, "");

// 0x141681880 sub_141681880 (122 bytes)
// likely: that there is no result (heuristic)
void sub_141681880(struct s_141681880_0 *a1, struct s_141681880_1 *a2)
{
    uint64_t v1, v2, v4, v5, v6;
    void *v3, *v7;

    v1 = a1->f0x20_64 + 1;
    v2 = a2->f0x10_64;
    v3 = (void *)a1->f0x30_64;
    if (v1 >= a1->f0x20_64) {
        if (v1 > a1->f0x28_64) {
            v4 = (v1 >> 2) + v1;
            sub_14138d9d0((void *)a1 + 24, v3, v4);
        }
    } else if (v1 < a1->f0x28_64 >> 1) {
        v5 = v1;
        sub_14138d9d0((void *)a1 + 24, v3, v5);
    }
    v6 = a1->f0x18_64 - 8;
    a1->f0x20_64 = v1;
    v7 = (void *)(v6 + (v1 << 3));
    if (v7 != NULL) {
        *(uint64_u *)v7 = v2;
    }
    return;
}
