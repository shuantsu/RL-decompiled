/* sub_141095060 @ 0x141095060
 * 78 bytes, 3 blocks, 21 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141095080 sub_141094a20
 *   0x14109508b sub_141094190
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141095060(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141094d20_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_141095060_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[8];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141095060_0) == 284, "");

// 0x141095060 sub_141095060 (78 bytes)
// likely: the result (heuristic)
uint64_t sub_141095060(struct s_141095060_0 *a1)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a1->f0x118_32 - 1;
    if (a1->f0x108_64 == 0) {
        return 0x7fffffffffffffff;
    }
    v2 = sub_141094a20(a1, v1);
    return sub_141094190((void *)a1 + 264) + v2;
}
