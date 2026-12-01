/* sub_14178c120 @ 0x14178c120
 * 150 bytes, 8 blocks, 43 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14178c183 sub_14179ebc0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14178c120(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9}; writes {rax, xmm0}; preserves {r11, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14178c120_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178c120_3) == 24, "");

struct s_14178c120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14178c120_0) == 88, "");

// 0x14178c120 sub_14178c120 (150 bytes)
// likely: the result (heuristic)
int8_t sub_14178c120(struct s_14178c120_0 *a1, void *a2, uint64_t a3, struct s_14178c120_3 *a4)
{
    uint64_t v1, v3;
    void *v2;

    if (a2 == NULL) {
        return 0;
    }
    if ((uint32_t)a3 == 0) {
        return 0;
    }
    v1 = a1->f0x50_64 + (uint64_t)*(uint32_u *)a2 * 24;
    *(uint128_u *)a4 = *(uint128_u *)v1;
    a4->f0x10_64 = *(uint64_u *)(v1 + 16);
    if ((uint32_t)a3 >= 2) {
        v2 = a2 + 4;
        v3 = (uint32_t)(a3 - 1);
        do {
            sub_14179ebc0(a4, a1->f0x50_64 + (uint64_t)*(uint32_u *)v2 * 24);
            v2 = v2 + 4;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    return 1;
}
