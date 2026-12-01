/* sub_14152d9b0 @ 0x14152d9b0
 * 50 bytes, 3 blocks, 16 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14152d9c5 sub_1414e77a0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14152d9b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414d0a60_2 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14152d9b0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[7];
    uint64_t f0x8_64; /* struct s_14152d9b0_16 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152d9b0_0) == 16, "");

struct s_14152d9b0_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14152d9b0_16) == 28, "");

// 0x14152d9b0 sub_14152d9b0 (50 bytes)
// likely: the result (heuristic)
struct s_14152d9b0_16 *sub_14152d9b0(struct s_14152d9b0_0 *a1, void *a2)
{
    struct s_14152d9b0_16 *v1;

    if (a1->f0x0_8 >= 5) {
        sub_1414e77a0(a1);
    }
    a1->f0x0_8 = 5;
    v1 = *(ptr_u *)a2;
    a1->f0x8_64 = (uint64_t)v1;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    return v1;
}
