/* sub_1410672b0 @ 0x1410672b0
 * 300 bytes, 24 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141067336 sub_141066e80
 *   0x14106736d memmove (import)
 *   0x141067393 sub_141066e80
 * structure: 14 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1410672b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1405a7a60_0 (likely: the first parameter of 52 functions, structs.tsv)
 */
struct s_1410672b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410672b0_0) == 16, "");

// 0x1410672b0 sub_1410672b0 (300 bytes)
// likely: the result (heuristic)
void *sub_1410672b0(struct s_1410672b0_0 *a1, uint64_t a2)
{
    uint32_t v1, v2, v9, v10, v11, v12;
    void *v3, *v6, *v14;
    uint64_t v4, v7, v13;
    int32_t v5;
    bool v8;

    v1 = a1->f0x8_32;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v3 = (void *)a1->f0x0_64;
        v4 = v1;
        v2 = 0;
        do {
            v5 = ((uint32_t)v4 >> 1) + v2;
            v6 = v3 + ((int64_t)v5 << 4);
            v7 = *(uint64_u *)v6;
            if (v7 == a2) {
                return v6;
            }
            v8 = v7 >= a2;
            v2 = v8 ? v2 : (uint32_t)(v5 + 1);
            v9 = (v8 ? (uint32_t)v4 : (uint32_t)(v4 - 1)) >> 1;
            v4 = v9;
        } while (v9 != 0);
    }
    v10 = a1->f0xc_32;
    if (a1->f0x0_64 + ((int64_t)(int32_t)v2 << 4) == 0) {
        if (v1 >= v10) {
            if ((uint8_t)sub_141066e80(a1) == 0) {
                v6 = NULL;
                goto L_b19;
            }
        }
        if (v1 >= a1->f0xc_32) {
            v6 = NULL;
        } else {
            v11 = a1->f0x8_32;
            a1->f0x8_32 = v11 + 1;
            v6 = (void *)(((uint64_t)v11 << 4) + a1->f0x0_64);
            if (v6 != NULL) {
                *(uint32_u *)(v6 + 8) = 0;
            }
        }
    } else {
        if (v1 >= v10) {
            if ((uint8_t)sub_141066e80(a1) == 0) {
                v6 = NULL;
                goto L_b19;
            }
        }
        if (v1 >= a1->f0xc_32) {
            v6 = NULL;
        } else {
            v12 = a1->f0x8_32;
            v13 = (uint64_t)v2 << 4;
            v14 = (void *)(a1->f0x0_64 + v13);
            if (v2 < v12) {
                memmove(v14 + 16, v14, (v12 - v2) << 4) /* likely */;
            }
            if (v14 != NULL) {
                *(uint32_u *)(v14 + 8) = 0;
            }
            a1->f0x8_32 = a1->f0x8_32 + 1;
            v6 = (void *)(a1->f0x0_64 + v13);
        }
    }
L_b19:
    if (v6 == NULL) {
        return v6;
    }
    *(uint64_u *)v6 = a2;
    return v6;
}
