/* sub_1416ce110 @ 0x1416ce110
 * 559 bytes, 54 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * structure: 24 ifs, 1 switches, 1 loops, 3 gotos, 2 labels
 * interface:
 *   signature: i32@rax sub_1416ce110(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1416ce110_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416ce110_3) == 25, "");

// 0x1416ce110 sub_1416ce110 (559 bytes)
// likely: the result (heuristic)
int32_t sub_1416ce110(void *a1, void *a2, int32_t a3, struct s_1416ce110_3 *a4)
{
    int64_t v1, v4;
    void *v2, *v5;
    uint32_t v3, v6, v7, v9;
    uint8_t v8, v11;
    bool v10;

    v1 = a3;
    v2 = a2 + 1;
    v3 = 1;
    v4 = 0;
    v5 = a2 + 2;
    v6 = 0;
    v7 = 0;
    for (;;) {
        v8 = *(uint8_t *)v2;
        v9 = (uint32_t)*(uint8_t *)(a1 + v8 + 144) - 3;
        if (v9 <= 26) {
            switch ((int64_t)(int32_t)v9) {
            case 6: case 7:
                if (v3 == 1) {
                    v2 = v2 + 1;
                    v3 = 0;
                    v5 = v5 + 1;
                    continue;
                }
                if (v3 != 2) break;
            case 0:
                if (v4 < v1) {
                    a4->f0x18_8 = 0;
                    v2 = v2 + 1;
                    v5 = v5 + 1;
                    continue;
                }
                break;
            case 1: case 5: case 11: case 12: case 13: case 15: case 16: case 17: case 20: case 22: case 23: case 24: case 25:
                break;
            case 2:
                if (v3 == 0) {
                    if (v4 < v1) {
                        a4->f0x0_64 = (uint64_t)v2;
                        a4->f0x18_8 = 1;
                    }
                    v3 = 1;
                }
                v2 = v2 + 2;
                v5 = v5 + 2;
                continue;
            case 3:
                if (v3 == 0) {
                    if (v4 < v1) {
                        a4->f0x0_64 = (uint64_t)v2;
                        a4->f0x18_8 = 1;
                    }
                    v3 = 1;
                }
                v2 = v2 + 3;
                v5 = v5 + 3;
                continue;
            case 4:
                if (v3 == 0) {
                    if (v4 < v1) {
                        a4->f0x0_64 = (uint64_t)v2;
                        a4->f0x18_8 = 1;
                    }
                    v3 = 1;
                }
                v2 = v2 + 4;
                v5 = v5 + 4;
                continue;
            case 8: case 14:
                if (v3 != 2) {
                    return v7;
                }
                break;
            case 9:
                if (v3 == 2) {
                    v10 = v6 == 12;
                    goto L_b27;
                }
                if (v4 < v1) {
                    a4->f0x8_64 = (uint64_t)v5;
                }
                v2 = v2 + 1;
                v3 = 2;
                v5 = v5 + 1;
                v6 = 12;
                continue;
            case 10:
                if (v3 == 2) {
                    v10 = v6 == 13;
                    goto L_b27;
                }
                if (v4 < v1) {
                    a4->f0x8_64 = (uint64_t)v5;
                }
                v2 = v2 + 1;
                v3 = 2;
                v5 = v5 + 1;
                v6 = 13;
                continue;
            case 18:
                if (v3 == 1) {
                    v2 = v2 + 1;
                    v3 = 0;
                    v5 = v5 + 1;
                    continue;
                }
                if (v3 == 2 && v4 < v1) {
                    if (a4->f0x18_8 != 0) {
                        if ((uint64_t)v2 != a4->f0x8_64 && v8 == 32) {
                            v11 = *(uint8_t *)v5;
                            if (v11 != v8 && *(uint8_t *)(a1 + v11 + 144) != v6) break;
                        }
                        a4->f0x18_8 = 0;
                        v2 = v2 + 1;
                        v5 = v5 + 1;
                        continue;
                    }
                }
                break;
            case 19: case 21: case 26:
                if (v3 == 0) {
                    if (v4 < v1) {
                        a4->f0x0_64 = (uint64_t)v2;
                        a4->f0x18_8 = 1;
                    }
                    v2 = v2 + 1;
                    v3 = 1;
                    v5 = v5 + 1;
                    continue;
                }
                break;
            default:
                __unreachable();
            }
        }
    L_1416ce319:
        v2 = v2 + 1;
        v5 = v5 + 1;
        continue;
    L_b27:
        if (!v10) goto L_1416ce319;
        if (v4 < v1) {
            a4->f0x10_64 = (uint64_t)v2;
        }
        v2 = v2 + 1;
        v3 = 0;
        v4 = v4 + 1;
        a4 = (void *)a4 + 32;
        v5 = v5 + 1;
        v7 = v7 + 1;
    }
}
