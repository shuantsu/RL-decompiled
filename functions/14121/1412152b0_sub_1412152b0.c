/* sub_1412152b0 @ 0x1412152b0
 * 79 bytes, 1 blocks, 17 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412152b5 __chkstk
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_1412152b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, gs_base}; writes {rax, xmm0}; preserves {rcx, rdx, r8, r9, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412152b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412152b0_0) == 40, "");

// 0x1412152b0 sub_1412152b0 (79 bytes)
// likely: the result (heuristic)
struct s_1412152b0_0 *sub_1412152b0(struct s_1412152b0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint128_t v1, v2;
    uint8_t local_38[16];
    uint8_t local_28[16];

    __chkstk();
    *(uint64_u *)local_38 = a2;
    *(uint32_u *)&local_38[8] = 2;
    v1 = *(uint128_u *)local_38;
    *(uint64_u *)local_28 = a3;
    *(uint64_u *)&local_28[8] = a4;
    v2 = *(uint128_u *)local_28;
    *(uint128_u *)a1 = v1;
    *(uint128_u *)((void *)a1 + 16) = v2;
    a1->f0x20_64 = 0xffffffffffffffff;
    return a1;
}
