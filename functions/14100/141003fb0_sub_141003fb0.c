/* sub_141003fb0 @ 0x141003fb0
 * 32 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141003fbd sub_141003fb0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_141003fb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fbb960_0 (likely: the first parameter of 25 functions, structs.tsv)
 */
struct s_141003fb0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141003fb0_0) == 120, "");

// 0x141003fb0 sub_141003fb0 (32 bytes)
// likely: the result (heuristic)
int32_t sub_141003fb0(struct s_141003fb0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = a1->f0x70_64;
    if (v1 == 0) {
        return 0;
    }
    v2 = (uint32_t)sub_141003fb0(v1) /* likely */ + 1;
    return v2;
}
