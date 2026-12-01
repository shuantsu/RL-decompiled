/* sub_140a45a50 @ 0x140a45a50
 * 253 bytes, 7 blocks, 62 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140a45a50(i64 a0@rcx)  [parameters proven; result likely]
 *   summary: reads {rcx}; writes {rax, xmm0}; preserves {r9, r10, r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a45a50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a45a50_0) == 16, "");

// 0x140a45a50 sub_140a45a50 (253 bytes)
// likely: the result (heuristic)
int32_t sub_140a45a50(struct s_140a45a50_0 *a1)
{
    uint64_t v1;
    uint32_t v2;
    uint128_t v3, v4, v5, v6, v7;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = (uint32_t)v1 & 0x20;
    *(uint64_u *)&local_18[8] = 0;
    v3 = *(uint128_u *)local_18;
    if (((uint64_t)v3 | (uint64_t)v_shuffle8x16(v3, v3, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
        return 0;
    }
    *(uint64_u *)&local_18[8] = 0;
    *(uint64_u *)local_18 = v1 & 0x200000000000;
    v4 = *(uint128_u *)local_18;
    if (((uint64_t)v4 | (uint64_t)v_shuffle8x16(v4, v4, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) != 0) {
        *(uint64_u *)local_18 = 0;
        *(uint64_u *)&local_18[8] = v2 & 0x4000;
        v5 = *(uint128_u *)local_18;
        if (((uint64_t)v5 | (uint64_t)v_shuffle8x16(v5, v5, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
            *(uint64_u *)local_18 = 0;
            *(uint64_u *)&local_18[8] = v2 & 0x8000;
            v6 = *(uint128_u *)local_18;
            if (((uint64_t)v6 | (uint64_t)v_shuffle8x16(v6, v6, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                *(uint64_u *)local_18 = 0;
                *(uint64_u *)&local_18[8] = v2 & 0x10000;
                v7 = *(uint128_u *)local_18;
                if (((uint64_t)v7 | (uint64_t)v_shuffle8x16(v7, v7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, -1, -1)) == 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
