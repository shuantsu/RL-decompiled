/* sub_14077bbe0 @ 0x14077bbe0
 * 83 bytes, 3 blocks, 18 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14077bc29 sub_14078f9f0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14077bbe0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_14077bbe0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14077bbe0_1) == 156, "");

struct s_14078f9f0_0; /* likely: accessed elsewhere (types.h) */

// 0x14077bbe0 sub_14077bbe0 (83 bytes)
// likely: the result (heuristic)
int32_t sub_14077bbe0(struct s_14078f9f0_0 *a1, struct s_14077bbe0_1 *a2)
{
    uint32_t v1;
    uint64_t local_28;
    uint32_t local_20;
    uint64_t local_18;
    uint32_t local_10;

    if (a2 != NULL) {
        v1 = a2->f0x98_32;
        local_18 = a2->f0x90_64;
        local_28 = 0;
        local_20 = 0;
        local_10 = v1;
        return sub_14078f9f0(a1, &local_18, &local_28, 1);
    }
    return 0;
}
