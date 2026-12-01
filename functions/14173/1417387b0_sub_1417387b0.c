/* sub_1417387b0 @ 0x1417387b0
 * 145 bytes, 6 blocks, 41 instructions; found by UnwindHint (High confidence); state ok
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_1417387b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {rdx, r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1417387b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417387b0_0) == 48, "");

// 0x1417387b0 sub_1417387b0 (145 bytes)
// likely: that there is no result (heuristic)
void sub_1417387b0(struct s_1417387b0_0 *a1, uint64_t a2, void *a3, int32_t a4)
{
    uint64_t v1, v3, v4;
    void *v2, *v5;

    if (a1->f0x28_64 == 0) {
        v1 = 1022 - (int64_t)a4;
        v2 = a3 + (v1 >> 6 << 3);
        *(uint64_u *)v2 = *(uint64_u *)v2 | shl64(1, (uint8_t)(63 - ((uint32_t)v1 & 0x3f)));
    }
    v3 = a1->f0x28_64 + a2;
    a1->f0x28_64 = v3;
    if (v3 == 0 && a1->f0x0_64 == 0) {
        v4 = 1022 - (int64_t)a4;
        v5 = a3 + (v4 >> 6 << 3);
        *(uint64_u *)v5 = *(uint64_u *)v5 & ~shl64(1, (uint8_t)(63 - ((uint32_t)v4 & 0x3f)));
    }
    return;
}
