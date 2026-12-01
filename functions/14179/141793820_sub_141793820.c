/* sub_141793820 @ 0x141793820
 * 58 bytes, 4 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141793832 sub_141793c20
 *   0x141793841 sub_14038f780
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141793820(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417937f0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_141793820_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141793820_0) == 28, "");

// 0x141793820 sub_141793820 (58 bytes)
// likely: the result (heuristic)
int32_t sub_141793820(struct s_141793820_0 *a1)
{
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    sub_141793c20(a1);
    if (a1->f0x10_64 != 0) {
        sub_14038f780();
        a1->f0x10_64 = 0;
    }
    a1->f0x18_32 = 0;
    return 0;
}
