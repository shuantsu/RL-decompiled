/* sub_140e36440 @ 0x140e36440
 * 143 bytes, 9 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * structure: 5 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_140e36440(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0}; preserves {xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e36440_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64; /* struct s_140e36440_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e36440_2) == 224, "");

struct s_140e36440_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e36440_0) == 108, "");

// 0x140e36440 sub_140e36440 (143 bytes)
// likely: the result (heuristic)
void *sub_140e36440(struct s_140e36440_0 *a1, void *a2, struct s_140e36440_2 *a3)
{
    int32_t v1, v5;
    int64_t v2, v6;
    void *v3, *v4;

    if (a3 == NULL) {
        *(uint128_u *)a2 = 0;
        return a2;
    }
    v1 = a1->f0x68_32;
    v2 = (int64_t)v1 - 1;
    do {
        if (v2 < 0) goto continue_140e36492;
        v3 = (void *)a1->f0x60_64;
        v4 = v3 + (v2 << 4);
        v5 = v1 - 1;
        v6 = v2;
        do {
            if (*(uint64_u *)v4 == (uint64_t)a3) {
                *(uint128_u *)a2 = *(uint128_u *)(v3 + ((int64_t)v5 << 4));
                return a2;
            }
            v6 = v6 - 1;
            v4 = v4 - 16;
            v5 = v5 - 1;
        } while (v6 > -1);
    continue_140e36492:
        a3 = (struct s_140e36440_2 *)a3->f0xd8_64;
    } while (a3 != NULL);
    *(uint128_u *)a2 = 0;
    return a2;
}
