/* sub_1414616d0 @ 0x1414616d0
 * 46 bytes, 1 blocks, 12 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414616de sub_1414611f0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414616d0(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx}; writes {rax, xmm0}; preserves {r9, r10, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413832b0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1414616d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414616d0_1) == 8, "");

struct s_1414611f0_0; /* likely: accessed elsewhere (types.h) */

// 0x1414616d0 sub_1414616d0 (46 bytes)
// likely: that there is no result (heuristic)
void sub_1414616d0(struct s_1414611f0_0 *a1, struct s_1414616d0_1 *a2)
{
    uint32_t v1;
    uint32_t local_18;
    uint32_t local_14;

    sub_1414611f0(a1, &local_18);
    v1 = local_14;
    a2->f0x0_32 = local_18;
    a2->f0x4_32 = v1;
    return;
}
