/* sub_14140cdb0 @ 0x14140cdb0
 * 160 bytes, 11 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_14140cdb0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14140cdb0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14140cdb0_32) == 24, "");

// 0x14140cdb0 sub_14140cdb0 (160 bytes)
// likely: the result (heuristic)
uint64_t sub_14140cdb0(void *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v3, v4, v5;
    struct s_14140cdb0_32 *v2;
    uint8_t v6, v7;

    v1 = *(uint64_u *)a1 + 16;
    v2 = (struct s_14140cdb0_32 *)(v1 + (a3 << 5));
    if (v2->f0x0_64 == -2 || v2->f0x8_64 != a3) {
        return 0xffffffffffffffff;
    }
    v3 = a3;
    for (;;) {
        if (v2->f0x8_64 == a3) {
            v4 = (v2->f0x10_64 & 0xfffffffffffffffc) + 12;
            v5 = (*(uint64_u *)*(uint64_u *)a2 & 0xfffffffffffffffc) + 12 - v4;
            do {
                v6 = *(uint8_t *)v4;
                v7 = *(uint8_t *)(v4 + v5);
                if (v6 != v7) break;
                v4 = v4 + 1;
            } while (v7 != 0);
            if (v6 == v7) {
                return v3;
            }
        }
        v3 = v2->f0x0_64;
        if (v3 == -1) break;
        v2 = (struct s_14140cdb0_32 *)(v1 + (v3 << 5));
    }
    return 0xffffffffffffffff;
}
