/* sub_141496450 @ 0x141496450
 * 234 bytes, 23 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * structure: 14 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * interface:
 *   signature: i64@rax sub_141496450(i64 a0@rcx, i64 a1@rdx)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141496450_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141496450_0) == 16, "");

// 0x141496450 sub_141496450 (234 bytes)
// likely: the result (heuristic)
uint64_t sub_141496450(struct s_141496450_0 *a1, int64_t a2)
{
    uint64_t v1, v2, v3, v4, v5, v6, v9, v11;
    int64_t v7, v12;
    uint32_t v8, v14;
    void *v10, *v13;

    v1 = a1->f0x8_64;
    v2 = v1 - 1;
    if (v1 != 1) {
        v3 = 0;
        for (;;) {
            if (v2 == -1) goto L_b13;
            v4 = v2 + v3;
            v5 = v4 >> 1;
            v6 = a1->f0x0_64 + ((v5 + (v4 & 0xfffffffffffffffe)) << 3);
            v7 = *(uint64_u *)v6;
            if (a2 < v7) {
                v8 = (uint32_t)v7 - (uint32_t)a2;
            } else {
                v9 = v7 - 1;
                v10 = (void *)(v6 + 8);
                if (a2 <= (int64_t)(v9 + *(uint64_u *)v10)) break;
                if (a2 >= v7) {
                    v8 = (uint32_t)v9 + (*(uint32_u *)v10 - (uint32_t)a2);
                } else {
                    v8 = (uint32_t)v7 - (uint32_t)a2;
                }
            }
            if (v8 == 0) break;
            if ((v8 >> 31) & 1) {
                v3 = v5 + 1;
            } else {
                v2 = v5 - 1;
            }
            if (v3 >= v2) goto L_b13;
        }
        return v5;
    }
    v3 = 0;
L_b13:
    if (v3 != v2) {
        return 0xffffffffffffffff;
    }
    v11 = a1->f0x0_64 + v3 * 24;
    v12 = *(uint64_u *)v11;
    if (a2 >= v12) {
        v13 = (void *)(v11 + 8);
        if (a2 <= (int64_t)(v12 - 1 + *(uint64_u *)v13)) {
            return v3;
        }
        if (a2 >= v12) {
            v14 = *(uint32_u *)v11 - 1 + (*(uint32_u *)v13 - (uint32_t)a2);
            if (v14 != 0) {
                return 0xffffffffffffffff;
            }
            return v3;
        }
    }
    v14 = (uint32_t)v12 - (uint32_t)a2;
    if (v14 == 0) {
        return v3;
    }
    return 0xffffffffffffffff;
}
