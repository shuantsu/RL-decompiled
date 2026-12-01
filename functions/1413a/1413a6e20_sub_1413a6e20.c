/* sub_1413a6e20 @ 0x1413a6e20
 * 210 bytes, 15 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * structure: 8 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * interface:
 *   signature: i64@rax sub_1413a6e20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1413a6e20_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6e20_1) == 24, "");

struct s_1413a6e20_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_1413a6e20_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6e20_32) == 24, "");

struct s_1413a6e20_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[52];
    uint32_t f0x34_32;
    uint64_t f0x38_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413a6e20_33) == 64, "");

// 0x1413a6e20 sub_1413a6e20 (210 bytes)
// likely: the result (heuristic)
uint64_t sub_1413a6e20(void *a1, struct s_1413a6e20_1 *a2, uint64_t a3)
{
    uint64_t v1, v3, v6, v9;
    struct s_1413a6e20_32 *v2;
    struct s_1413a6e20_33 *v4;
    uint32_t v5, v10;
    void *v7, *v8;

    v1 = *(uint64_u *)a1 + 16;
    v2 = (struct s_1413a6e20_32 *)(v1 + a3 * 24);
    if (v2->f0x0_64 == -2) {
        return 0xffffffffffffffff;
    }
    if (v2->f0x8_64 != a3) {
        return 0xffffffffffffffff;
    }
    v3 = a3;
    for (;;) {
        if (v2->f0x8_64 == a3) {
            v4 = (struct s_1413a6e20_33 *)v2->f0x10_64;
            v5 = v4->f0x34_32;
            if (v5 == a2->f0x8_32) {
                if (v5 != 0) {
                    v6 = a2->f0x10_64;
                    v7 = (void *)a2->f0x0_64;
                    v8 = (void *)v4->f0x38_64;
                    v9 = 0;
                    do {
                        if (*(uint64_u *)(v8 + (v9 << 3)) != *(uint64_u *)(v7 + v6 * (uint32_t)v9)) goto L_1413a6ec4;
                        v10 = (uint32_t)v9 + 1;
                        v9 = v10;
                    } while (v10 < v5);
                }
                return v3;
            }
        }
    L_1413a6ec4:
        v3 = v2->f0x0_64;
        if (v3 == -1) break;
        v2 = (struct s_1413a6e20_32 *)(v1 + v3 * 24);
    }
    return v3;
}
