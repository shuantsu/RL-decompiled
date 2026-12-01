/* sub_14148cf80 @ 0x14148cf80
 * 293 bytes, 23 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148cf96 sub_14148e920
 *   0x14148d08d sub_141493770
 * structure: 11 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14148cf80(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141368590_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_14148cf80_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148cf80_1) == 49, "");

struct s_14148cf80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148cf80_0) == 16, "");

// 0x14148cf80 sub_14148cf80 (293 bytes)
// likely: that there is no result (heuristic)
void sub_14148cf80(struct s_14148cf80_0 *a1, struct s_14148cf80_1 *a2)
{
    int64_t v1, v5;
    uint8_t v2, v8;
    uint64_t v3, v6, v7, v11, v12, v16;
    void *v4, *v10;
    uint32_t v9;
    uint16_t v13, v14;
    bool v15;

    if (sub_14148e920(a1, a2, a2->f0x30_8, 0) != 0) {
        return;
    }
    v1 = a1->f0x8_64;
    v2 = a2->f0x30_8;
    if (v1 < 1) {
        v3 = 0;
        sub_141493770(a1, v3, a2);
        return;
    }
    v4 = (void *)a1->f0x0_64;
    v3 = 0;
    do {
        v5 = v1 >> 1;
        v6 = v5 + v3;
        v7 = v6 * 56 + (uint64_t)v4;
        v8 = *(uint8_t *)(v7 + 48);
        if (v2 == 0) {
            v9 = -(uint32_t)v8;
        } else {
            v10 = (void *)v7;
            v11 = v2;
            v12 = v8;
            for (;;) {
                v13 = *(uint16_u *)((void *)a2 - v7 + (uint64_t)v10);
                v14 = *(uint16_u *)v10;
                v15 = v11 == 1;
                if (v15 || v13 == 0) break;
                if (v13 != v14) {
                    v9 = v13 - (uint32_t)v14;
                    goto L_b15;
                }
                v16 = v12 - 1;
                if (v12 == 1) {
                    v12 = v16;
                    break;
                }
                v10 = v10 + 2;
                v11 = v11 - 1;
                v12 = v16;
            }
            if (v13 != v14) {
                v9 = v13 - (uint32_t)v14;
            } else if (v12 == 0) {
                v9 = v13 - (uint32_t)v14;
            } else if (v15) {
                v9 = v13 - (uint32_t)v14;
            } else {
                v9 = v2 - (uint32_t)v8;
            }
        }
    L_b15:
        if ((int32_t)-v9 > -1) {
            v1 = v5;
        } else {
            v1 = v1 + (-1 - v5);
            v3 = v6 + 1;
        }
    } while (v1 > 0);
    sub_141493770(a1, v3, a2);
    return;
}
