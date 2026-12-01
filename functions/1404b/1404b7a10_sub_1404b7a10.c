/* sub_1404b7a10 @ 0x1404b7a10
 * 63 bytes, 3 blocks, 19 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b7a30 sub_1404a5050
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1404b7a10(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404a52f0_2 (likely: the first parameter of 10 functions, structs.tsv)
 */
struct s_1404b7a10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b7a10_0) == 72, "");

// 0x1404b7a10 sub_1404b7a10 (63 bytes)
// likely: the result (heuristic)
int8_t sub_1404b7a10(struct s_1404b7a10_0 *a1)
{
    void *v1;

    if (a1->f0x38_64 + 16 > a1->f0x40_64) {
        sub_1404a5050((void *)a1 + 32, 1);
    }
    v1 = (void *)a1->f0x38_64;
    a1->f0x38_64 = (uint64_t)v1 + 16;
    *(uint128_u *)v1 = 0;
    return 1;
}
