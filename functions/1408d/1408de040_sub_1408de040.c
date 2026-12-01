/* sub_1408de040 @ 0x1408de040
 * 300 bytes, 19 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408de0a5 sub_1402d7bd0
 *   0x1408de0c1 sub_140324c10
 *   0x1408de0f1 sub_1402d7bd0
 *   0x1408de110 sub_140324c10
 *   0x1408de12c memmove (import)
 * structure: 9 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1408de040(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5360_0 (likely: the first parameter of 15 functions, structs.tsv)
 */
struct s_1408de040_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408de040_1) == 12, "");

struct s_1408de040_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408de040_0) == 16, "");

// 0x1408de040 sub_1408de040 (300 bytes)
// likely: that there is no result (heuristic)
void sub_1408de040(struct s_1408de040_0 *a1, struct s_1408de040_1 *a2)
{
    uint64_t v1, v2, v3, v15;
    int32_t v4, v5, v9, v10, v11, v12, v13, v14;
    uint8_t v6, v8;
    void *v7;

    if ((int32_t)a2->f0x8_32 < 1) {
        return;
    }
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = a1->f0x8_32;
        v6 = *(uint8_t *)(v1 + a2->f0x0_64);
        if ((uint32_t)v2 != (uint32_t)v5) {
            v7 = (void *)a1->f0x0_64;
            v8 = *(uint8_t *)(v7 + v3);
            if (v8 < v6) goto continue_b16;
            if (v8 != v6) {
                v9 = a1->f0xc_32;
                v10 = v5 + 1;
                a1->f0x8_32 = v10;
                if (v10 > v9) {
                    v11 = (uint32_t)sub_1402d7bd0((uint32_t)v10, (uint32_t)v9, 1);
                    a1->f0xc_32 = v11;
                    v7 = (void *)a1->f0x0_64;
                    if (v7 != NULL || v11 >= 1) {
                        v7 = (void *)sub_140324c10(v7, (uint32_t)v11, 8) /* likely */;
                        a1->f0x0_64 = (uint64_t)v7;
                    }
                }
                memmove(v7 + (int32_t)(v2 + 1), v7 + v3, (int64_t)(int32_t)(v5 - (uint32_t)v2)) /* likely */;
                *(uint8_t *)(v3 + a1->f0x0_64) = v6;
            }
        } else {
            v12 = a1->f0xc_32;
            v13 = v5 + 1;
            a1->f0x8_32 = v13;
            if (v13 > v12) {
                v14 = (uint32_t)sub_1402d7bd0((uint32_t)v13, (uint32_t)v12, 1);
                a1->f0xc_32 = v14;
                v15 = a1->f0x0_64;
                if (v15 != 0 || v14 >= 1) {
                    a1->f0x0_64 = sub_140324c10(v15, (uint32_t)v14, 8) /* likely */;
                }
            }
            *(uint8_t *)(v5 + a1->f0x0_64) = v6;
        }
        v4 = v4 + 1;
        v1 = v1 + 1;
    continue_b16:
        v2 = (uint32_t)v2 + 1;
        v3 = v3 + 1;
    } while (v4 < (int32_t)a2->f0x8_32);
    return;
}
