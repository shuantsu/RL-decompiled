/* sub_14027d9e0 @ 0x14027d9e0
 * 81 bytes, 3 blocks, 20 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14027da1d sub_1402815a0
 *   0x14027da27 sub_140281d80
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14027d9e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14027d9e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14027d9e0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[68];
    uint32_t f0x44_32;
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14027d9e0_0) == 73, "");

struct s_1402815a0_2; /* likely: accessed elsewhere (types.h) */

struct s_1402815a0_3; /* likely: accessed elsewhere (types.h) */

// 0x14027d9e0 sub_14027d9e0 (81 bytes)
// likely: that there is no result (heuristic)
void sub_14027d9e0(struct s_14027d9e0_0 *a1, void *a2, struct s_1402815a0_2 *a3, struct s_1402815a0_3 *a4)
{
    uint8_t v1;
    uint32_t v2;
    uint128_t local_28;
    uint128_t local_18;

    v1 = a1->f0x48_8;
    v2 = a1->f0x44_32;
    local_28 = 0;
    local_18 = 0;
    if (v1 == 0) {
        sub_140281d80(a1, a2, a3, a4, &local_18, &local_28, 0, v2) /* likely */;
        return;
    }
    sub_1402815a0(a1, a2, a3, a4, &local_18, &local_28, 0, v2);
    return;
}
