/* sub_140542fd0 @ 0x140542fd0
 * 166 bytes, 10 blocks, 45 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140542fd0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rdx, r8}; writes {rax, xmm0}; preserves {rdx, r8, r10, r11, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140542fd0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140542fd0_1) == 12, "");

// 0x140542fd0 sub_140542fd0 (166 bytes)
// likely: the result (heuristic)
uint64_t sub_140542fd0(uint64_t a1, struct s_140542fd0_1 *a2, void *a3)
{
    uint64_t v1, v3, v5;
    uint128_t v2, v4;
    uint8_t local_18[16];

    v1 = a2->f0x0_64;
    *(uint64_u *)&local_18[8] = a2->f0x8_32 & 0x1000000;
    *(uint64_u *)local_18 = 0;
    v2 = *(uint128_u *)local_18;
    v3 = (uint64_t)v2 | (uint64_t)v_shuffle8x16(v2, v2, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    if (v3 == 0) {
        return v3;
    }
    *(uint64_u *)&local_18[8] = 0;
    *(uint64_u *)local_18 = v1 & 0x20000000000;
    v4 = *(uint128_u *)local_18;
    v5 = (uint64_t)v4 | (uint64_t)v_shuffle8x16(v4, v4, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1);
    v3 = -v5;
    if (v5 != 0) {
        *(uint32_u *)a3 = *(uint32_u *)a3 | 0x80;
        return v3;
    }
    if (v5 == 0) {
        *(uint32_u *)a3 = *(uint32_u *)a3 | 0x100;
        return v3;
    }
    return v3;
}
