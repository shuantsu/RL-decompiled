/* sub_1400ffb50 @ 0x1400ffb50
 * 101 bytes, 5 blocks, 27 instructions; found by UnwindHint (High confidence); state ok
 * funclets: catch sub_1400ffbc0, unwind sub_1400ffbe0
 * calls:
 *   0x1400ffb94 sub_1400fccc0
 *   0x1400ffba6 sub_14038f780
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1400ffb50(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400fccc0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_1400ffb50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ffb50_0) == 57, "");

// 0x1400ffb50 sub_1400ffb50 (101 bytes)
// likely: the result (heuristic)
struct s_1400ffb50_0 *sub_1400ffb50(struct s_1400ffb50_0 *a1, uint32_t a2)
{
    uint64_t local_28;
    uint32_t local_1c;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    local_1c = a2;
    *(uint64_u *)a1 = 0x142006420;
    *(uint64_u *)((void *)a1 + 8) = 0x142006590;
    local_28 = (uint64_t)a1;
    if (a1->f0x38_8 == 0) {
        sub_1400fccc0(a1);
    }
    if (a2 != 0) {
        sub_14038f780();
    }
    return a1;
}
