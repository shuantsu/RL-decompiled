/* sub_1414e48a0 @ 0x1414e48a0
 * 54 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1414e48ae sub_141532de0
 *   0x1414e48be sub_1414e77a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414e48a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d0a60_2 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_1414e48a0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414e48a0_0) == 16, "");

struct s_141532de0_1; /* likely: accessed elsewhere (types.h) */

// 0x1414e48a0 sub_1414e48a0 (54 bytes)
// likely: that there is no result (heuristic)
void sub_1414e48a0(struct s_1414e48a0_0 *a1, struct s_141532de0_1 *a2)
{
    uint128_t v1;

    sub_141532de0(a1, a2, /*out xmm0*/ &v1);
    if (a1->f0x0_8 >= 5) {
        sub_1414e77a0(a1);
    }
    a1->f0x8_64 = v1;
    a1->f0x0_8 = 3;
    return;
}
