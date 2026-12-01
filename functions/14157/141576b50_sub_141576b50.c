/* sub_141576b50 @ 0x141576b50
 * 80 bytes, 3 blocks, 24 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141576b66 sub_141576ad0
 *   0x141576b92 sub_141549ef0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141576b50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1415606e0_0 (likely: the first parameter of 22 functions, structs.tsv)
 */
struct s_141576b50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[24];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141576b50_0) == 104, "");

struct s_141576ad0_1; /* likely: accessed elsewhere (types.h) */

// 0x141576b50 sub_141576b50 (80 bytes)
// likely: that there is no result (heuristic)
void sub_141576b50(struct s_141576b50_0 *a1, struct s_141576ad0_1 *a2)
{
    uint64_t v1;
    void *v2;
    uint64_t local_18;
    uint64_t local_10;

    v1 = a1->f0x0_64;
    if (v1 != a1->f0x40_64) {
        local_10 = (uint64_t)a2;
        a1->f0x10_64 = v1;
        v2 = (void *)a1->f0x60_64;
        local_18 = (uint64_t)&a1->f0x10_64;
        sub_141549ef0((void *)a1 + 88, v2, &local_18);
        a1->f0x0_64 = a1->f0x0_64 + 1;
        return;
    }
    sub_141576ad0((void *)a1 + 56, a2);
    a1->f0x0_64 = a1->f0x0_64 + 1;
    return;
}
