/* sub_1407861a0 @ 0x1407861a0
 * 159 bytes, 5 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1407861b0 sub_1407909d0
 *   0x1407861df sub_1405aa480
 *   0x14078621b sub_14077ffc0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1407861a0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14077e3b0_0 (likely: the first parameter of 43 functions, structs.tsv)
 */
struct s_1407861a0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407861a0_1) == 12, "");

struct s_1407861a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407861a0_0) == 124, "");

// 0x1407861a0 sub_1407861a0 (159 bytes)
// likely: the result (heuristic)
struct s_1407861a0_1 *sub_1407861a0(struct s_1407861a0_0 *a1, struct s_1407861a0_1 *a2)
{
    uint32_t v1;
    uint64_t local_18;
    uint32_t local_10;

    if ((uint32_t)sub_1407909d0(a1) == 0) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = 0;
        return a2;
    }
    if ((int32_t)a1->f0x78_32 > 0) {
        local_18 = 0;
        local_10 = 0;
        sub_14077ffc0(a1, 0, &local_18, 0.0, 0, 0);
        v1 = local_10;
        a2->f0x0_64 = local_18;
        a2->f0x8_32 = v1;
        return a2;
    }
    sub_1405aa480((void *)a1 + 152, a2);
    return a2;
}
