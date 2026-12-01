/* sub_140f814a0 @ 0x140f814a0
 * 134 bytes, 8 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f814be sub_14038f5c0
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140f814a0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140f814a0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140f814a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* struct s_140f814a0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f814a0_0) == 64, "");

struct s_140f814a0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint64_t f0x4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f814a0_16) == 12, "");

// 0x140f814a0 sub_140f814a0 (134 bytes)
// likely: the result (heuristic)
void *sub_140f814a0(struct s_140f814a0_0 *a1)
{
    struct s_140f814a0_16 *v1, *v2, *v4, *v5, *v6;
    void *v3;

    v1 = (struct s_140f814a0_16 *)a1->f0x38_64;
    if (v1 != NULL && v1->f0x4_64 != 0) {
        v2 = (struct s_140f814a0_16 *)a1->f0x38_64;
        a1->f0x38_64 = v2->f0x4_64;
        return (void *)v2;
    }
    v3 = (void *)sub_14038f5c0(0x6008) /* likely */;
    if (v3 == NULL) {
        return v3;
    }
    *(uint64_u *)v3 = 0;
    *(uint64_u *)v3 = a1->f0x30_64;
    v4 = (struct s_140f814a0_16 *)a1->f0x38_64;
    a1->f0x30_64 = (uint64_t)v3;
    v5 = v3 + 0x6008;
    do {
        v6 = (void *)v5 - 12;
        *(ptr_u *)((void *)v5 - 8) = v4;
        v5 = v6;
        v4 = v6;
    } while ((uint64_t)v5 != (uint64_t)v3 + 8);
    a1->f0x38_64 = (uint64_t)v6;
    v2 = (struct s_140f814a0_16 *)a1->f0x38_64;
    a1->f0x38_64 = v2->f0x4_64;
    return (void *)v2;
}
