/* sub_1411e9c30 @ 0x1411e9c30
 * 264 bytes, 15 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e9c4b __chkstk
 *   0x1411e9c6a sub_1411ec540
 *   0x1411e9c86 sub_1411ec790
 *   0x1411e9cf9 sub_141246020
 *   0x1411e9d07 sub_1411ec540
 * structure: 7 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1411e9c30(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141245ec0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141245ec0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e9c30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e9c30_32) == 24, "");

// 0x1411e9c30 sub_1411e9c30 (264 bytes)
// likely: the result (heuristic)
int32_t sub_1411e9c30(struct s_141245ec0_0 *a1, struct s_1411ec790_0 *a2, uint32_t a3)
{
    uint32_t v1;
    struct s_1411e9c30_32 *v2;
    uint64_t v3, v5;
    uint8_t v4, v8;
    void *v6, *v7;
    int32_t v9;

    __chkstk();
    if (a1 == NULL) {
        return 0;
    }
    if ((int32_t)sub_1411ec540(a2) < 1) {
        return 1;
    }
    v1 = 0;
    for (;;) {
        v2 = (struct s_1411e9c30_32 *)sub_1411ec790(a2, v1);
        v3 = v2->f0x8_64;
        v4 = *(uint8_t *)v3;
        if (v4 != 0) {
            v5 = v4;
            v6 = (void *)v3;
            do {
                if ((uint8_t)v5 <= 58 && ((uint64_t)0x400500000000000 >> (v5 & 0x3f)) & 1) {
                    v7 = v6 + 1;
                    v3 = *(uint8_t *)v7 != 0 ? (uint64_t)v7 : v3;
                    goto L_b10;
                }
                v6 = v6 + 1;
                v8 = *(uint8_t *)v6;
                v5 = v8;
            } while (v8 != 0);
        }
    L_b10:
        if ((uint32_t)sub_141246020(a1, *(uint8_t *)v3 != 43 ? v3 : v3 + 1, a3, v2->f0x10_64, 0xffffffff, 0xffffffff, (uint32_t)(*(uint8_t *)v3 != 43) - 1) == 0) {
            return 0;
        }
        v9 = v1 + 1;
        if (v9 < (int32_t)sub_1411ec540(a2)) {
            v1 = v9;
        } else {
            break;
        }
    }
    return 1;
}
