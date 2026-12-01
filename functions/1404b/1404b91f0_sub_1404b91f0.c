/* sub_1404b91f0 @ 0x1404b91f0
 * 139 bytes, 10 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1404b91f0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404b91f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b91f0_0) == 56, "");

// 0x1404b91f0 sub_1404b91f0 (139 bytes)
// likely: the result (heuristic)
struct s_1404b91f0_0 *sub_1404b91f0(struct s_1404b91f0_0 *a1, int32_t a2, int32_t a3)
{
    uint64_t v1, v2, v3, v5, v7;
    uint32_t v4;
    int32_t v6;

    v1 = a2;
    if (a3 < 1) {
        return a1;
    }
    v2 = v1 << 3;
    v3 = a3;
    do {
        if ((int32_t)a1->f0x34_32 < 1) {
            v4 = 0xffffffff;
        } else {
            v4 = a1->f0x30_32;
        }
        *(uint32_u *)(v2 + a1->f0x0_64) = v4;
        a1->f0x34_32 = a1->f0x34_32 + 1;
        a1->f0x30_32 = v1;
        v5 = a1->f0x20_64;
        if ((int32_t)v1 > -1) {
            v6 = v1;
        } else {
            v6 = v1 + 31;
        }
        v7 = ((v5 == 0 ? (uint64_t)a1 + 16 : 0) | v5) + ((int64_t)(v6 >> 5) << 2);
        *(uint32_u *)v7 = *(uint32_u *)v7 & ~((uint32_t)1 << ((uint8_t)v1 & 0x1f));
        v2 = v2 + 8;
        v1 = (uint32_t)v1 + 1;
        v3 = v3 - 1;
    } while (v3 != 0);
    return a1;
}
