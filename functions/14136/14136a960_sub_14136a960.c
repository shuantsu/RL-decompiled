/* sub_14136a960 @ 0x14136a960
 * 117 bytes, 6 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14136a984 sub_14136ab40
 *   0x14136a995 (indirect)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14136a960(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14136a960_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14136a960_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14136a960_0) == 32, "");

// 0x14136a960 sub_14136a960 (117 bytes)
// likely: the result (heuristic)
uint64_t sub_14136a960(struct s_14136a960_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1;

    if (a1->f0x0_64 != 0 && a3 != a1->f0x8_64) {
        sub_14136ab40(a1);
    }
    v1 = VCALL(a2, 10)(a2, a3, 0) /* likely */;
    a1->f0x0_64 = v1;
    if (v1 != 0) {
        a1->f0x8_64 = a3;
        a1->f0x18_64 = a3 >> 1;
        a1->f0x10_64 = 0;
        return (v1 & 0xffffffffffffff00) | 1;
    }
    return v1;
}
