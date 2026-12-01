/* sub_140e46d60 @ 0x140e46d60
 * 184 bytes, 12 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_140e46d60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e46d60_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e46d60_2) == 12, "");

// 0x140e46d60 sub_140e46d60 (184 bytes)
// likely: the result (heuristic)
int32_t sub_140e46d60(void *a1, void *a2, struct s_140e46d60_2 *a3)
{
    int32_t v1, v2, v3, v4, v5, v6, v7, v8;

    v1 = *(uint32_u *)(a1 + 16);
    if (v1 >= 1) {
        v2 = 0;
        do {
            v3 = *(uint32_u *)a1;
            if (v3 >= 0 && v3 < (int32_t)a3->f0x8_32 && ((*(uint8_t *)((int64_t)v3 * 272 + a3->f0x0_64 + 184) + 1) & 0xfe) != 0) {
                return 0;
            }
            v4 = v2 + 1;
            a1 = a1 + 4;
            v2 = v4;
        } while (v2 < v1);
    }
    v5 = *(uint32_u *)(a2 + 16);
    if (v5 < 1) {
        return 1;
    }
    v6 = 0;
    do {
        v7 = *(uint32_u *)a2;
        if (v7 >= 0 && v7 < (int32_t)a3->f0x8_32 && ((*(uint8_t *)((int64_t)v7 * 272 + a3->f0x0_64 + 184) + 1) & 0xfd) != 0) {
            return 0;
        }
        v8 = v6 + 1;
        a2 = a2 + 4;
        v6 = v8;
    } while (v6 < v5);
    return 1;
}
