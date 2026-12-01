/* sub_1414696f0 @ 0x1414696f0
 * 206 bytes, 19 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14146971a sub_1414697c0
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1414696f0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, r8}; writes {rax}; preserves {xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1414696f0_0 (likely: the first parameter of 14 functions, structs.tsv)
 */
struct s_1414696f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1414696f0_0) == 16, "");

// 0x1414696f0 sub_1414696f0 (206 bytes)
// likely: that there is no result (heuristic)
void sub_1414696f0(struct s_1414696f0_0 *a1, int64_t a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v5, v6, v7, v9;
    int64_t v4, v8;

    v1 = a1->f0x8_64;
    if (v1 == 0) {
        return;
    }
    v2 = sub_1414697c0(a1, a2);
    if ((int64_t)v2 > -1) {
        if (v2 >= v1) {
            v2 = v1 - 1;
        }
    } else {
        v2 = 0;
    }
    if ((int64_t)v2 < (int64_t)v1) {
        v3 = (v2 << 5) + a1->f0x0_64;
        if (v3 != 0) {
            v4 = *(uint64_u *)v3;
            if (a2 >= v4) {
                v5 = *(uint64_u *)(v3 + 8);
                if (a2 <= (int64_t)(v4 - 1 + v5)) {
                    *(uint64_u *)(v3 + 8) = v5 + a3;
                    goto L_141469773;
                }
            }
            v6 = *(uint64_u *)(v3 + 8);
            if (v6 + v4 == (uint64_t)a2) {
                *(uint64_u *)(v3 + 8) = v6 + a3;
            }
        }
    }
L_141469773:
    v7 = a1->f0x8_64;
    if ((int64_t)v2 < (int64_t)v7) {
        v2 = v2 + 1;
    }
    v8 = v2 << 5;
    while (v8 >= 0 && v2 < v7) {
        v9 = v8 + a1->f0x0_64;
        *(uint64_u *)v9 = *(uint64_u *)v9 + a3;
        v7 = a1->f0x8_64;
        if ((int64_t)v2 < (int64_t)v7) {
            v8 = v8 + 32;
            v2 = v2 + 1;
        }
    }
    return;
}
