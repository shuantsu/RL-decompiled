/* sub_1407d2f40 @ 0x1407d2f40
 * 102 bytes, 6 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407d2f4d sub_1407d48c0
 *   0x1407d2f78 sub_1407d48c0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1407d2f40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14051dfc0_0 (likely: the first parameter of 85 functions, structs.tsv)
 */
struct s_1407d2f40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[704];
    uint64_t f0x2c0_64; /* struct s_1407d2f40_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d2f40_0) == 712, "");

struct s_1407d2f40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[928];
    uint64_t f0x3a0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407d2f40_32) == 936, "");

// 0x1407d2f40 sub_1407d2f40 (102 bytes)
// likely: the result; the types of 1 variable (heuristic)
void *sub_1407d2f40(struct s_1407d2f40_0 *a1)
{
    void *v1;

    if (sub_1407d48c0(a1) != 0 && *(uint64_u *)(a1->f0x2c0_64 + 928) == (uint64_t)a1) {
        return (void *)a1;
    }
    v1 = (void *)sub_1407d48c0(a1);
    if (v1 == NULL) {
        return v1;
    }
    return *(ptr_u *)(a1->f0x2c0_64 + 928);
}
