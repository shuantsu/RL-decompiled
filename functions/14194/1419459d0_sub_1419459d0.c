/* sub_1419459d0 @ 0x1419459d0
 * 143 bytes, 4 blocks, 36 instructions; found by CallTarget (High confidence); state ok
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1419459d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {rcx, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1419459d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1419459d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1419459d0_0) == 16, "");

// 0x1419459d0 sub_1419459d0 (143 bytes)
// likely: the result (heuristic)
uint64_t sub_1419459d0(struct s_1419459d0_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v4, v5, v6;
    void *v3;

    v1 = a1->f0x8_64;
    if (a3 < v1) {
        v2 = a3 - (uint64_t)a2;
        v3 = a2 + 20;
        do {
            v4 = v2 + (uint64_t)v3;
            *(uint32_u *)(v3 - 20) = *(uint32_u *)(v4 - 20);
            *(uint32_u *)(v3 - 16) = *(uint32_u *)(v4 - 16);
            *(uint32_u *)(v3 - 12) = *(uint32_u *)(v4 - 12);
            *(uint32_u *)(v3 - 8) = *(uint32_u *)(v4 - 8);
            *(uint32_u *)(v3 - 4) = *(uint32_u *)(v4 - 4);
            *(uint32_u *)v3 = *(uint32_u *)v4;
            v3 = v3 + 24;
        } while (v2 - 20 + (uint64_t)v3 != v1);
    }
    v5 = (int64_t)mulhi_s64(a3 - (uint64_t)a2, 0xd555555555555555) >> 2;
    v6 = (v5 + (v5 >> 63)) * 24;
    a1->f0x8_64 = a1->f0x8_64 + v6;
    return v6;
}
