/* sub_14173d5f0 @ 0x14173d5f0
 * 44 bytes, 1 blocks, 14 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14173d602 sub_14173d620
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14173d5f0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rax, rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14173d350_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14173d5f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[24];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint64_t f0x64_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14173d5f0_0) == 108, "");

// 0x14173d5f0 sub_14173d5f0 (44 bytes)
// likely: the result (heuristic)
int8_t sub_14173d5f0(struct s_14173d5f0_0 *a1)
{
    uint64_t v1;
    uint32_t v2;

    v1 = sub_14173d620((void *)a1 + 32, 1);
    v2 = a1->f0x40_32;
    a1->f0x5c_32 = 0;
    a1->f0x64_64 = 0;
    a1->f0x60_32 = v2;
    return v1;
}
