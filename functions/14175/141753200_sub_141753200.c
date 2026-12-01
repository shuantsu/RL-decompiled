/* sub_141753200 @ 0x141753200
 * 223 bytes, 17 blocks, 68 instructions; found by UnwindHint (High confidence); state ok
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_141753200(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141753200_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141753200_0) == 16, "");

struct s_141753200_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141753200_1) == 12, "");

// 0x141753200 sub_141753200 (223 bytes)
// likely: the result (heuristic)
void *sub_141753200(struct s_141753200_0 *a1, struct s_141753200_1 *a2)
{
    uint64_t v1, v3, v4;
    uint32_t v2, v5, v9, v10, v11;
    void *v6, *v7, *v8;

    v1 = a1->f0x0_64;
    v2 = a2->f0x0_32;
    v3 = (uint32_t)((int64_t)(a1->f0x8_64 - v1) / 12) - 1;
    v4 = 0;
    do {
        v5 = (uint32_t)(v3 + v4) >> 1;
        v6 = (void *)(v1 + (uint64_t)v5 * 12);
        if (*(uint32_u *)v6 == v2) {
            v7 = v6 + 4;
            if (*(uint32_u *)v7 == a2->f0x4_32 && *(uint32_u *)(v6 + 8) == a2->f0x8_32) {
                if (v5 != 0) {
                    v8 = (void *)(v1 + (uint64_t)(v5 - 1) * 12);
                    if (*(uint32_u *)v8 == *(uint32_u *)v6 && *(uint32_u *)(v8 + 4) == *(uint32_u *)v7) break;
                }
                return v6;
            }
        }
        v9 = *(uint32_u *)v6;
        if (v2 < v9) {
            v3 = v5 - 1;
        } else {
            if (v2 <= v9) {
                v10 = a2->f0x4_32;
                v11 = *(uint32_u *)(v6 + 4);
                if (v10 < v11) {
                    v3 = v5 - 1;
                    continue;
                }
                if (v10 <= v11 && a2->f0x8_32 < *(uint32_u *)(v6 + 8)) {
                    v3 = v5 - 1;
                    continue;
                }
            }
            v4 = v5 + 1;
        }
    } while ((uint32_t)v4 <= (uint32_t)v3);
    return NULL;
}
