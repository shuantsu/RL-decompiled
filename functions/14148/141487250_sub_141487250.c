/* sub_141487250 @ 0x141487250
 * 115 bytes, 4 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141487292 sub_141487950
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141487250(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141486cc0_0 (likely: the first parameter of 16 functions, structs.tsv; of this one by the objects its callers pass)
 */
struct s_141487250_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141487250_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487250_1) == 32, "");

struct s_141487250_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_141487250_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487250_32) == 88, "");

struct s_141487250_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64; /* struct s_141487250_16 * */
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* struct s_141487250_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141487250_16) == 32, "");

// 0x141487250 sub_141487250 (115 bytes)
// likely: the result (heuristic)
struct s_141487250_16 *sub_141487250(void *a1, struct s_141487250_1 *a2, void *a3)
{
    struct s_141487250_32 *v1;
    struct s_141487250_16 *v2, *v3;
    uint64_t v4;

    v1 = (struct s_141487250_32 *)a2->f0x18_64;
    v2 = (struct s_141487250_16 *)v1->f0x50_64;
    if ((void *)v2 == &v1->f0x50_64 || (uint64_t)a3 != v2->f0x10_64) {
        v3 = (struct s_141487250_16 *)sub_141487950(a1 + 280);
        v3->f0x18_64 = (uint64_t)v1;
        v3->f0x10_64 = (uint64_t)a3;
        v4 = v1->f0x50_64;
        v3->f0x8_64 = (uint64_t)&v1->f0x50_64;
        v3->f0x0_64 = v4;
        *(ptr_u *)(v1->f0x50_64 + 8) = v3;
        v1->f0x50_64 = (uint64_t)v3;
        return v3;
    }
    return NULL;
}
