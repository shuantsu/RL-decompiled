/* sub_1413b4bf0 @ 0x1413b4bf0
 * 359 bytes, 26 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413b4c47 sub_1413b3f00
 *   0x1413b4c95 sub_14138d930
 *   0x1413b4cec sub_14138d930
 *   0x1413b4d0a sub_141375160
 *   0x1413b4d18 sub_141375000
 *   0x1413b4d31 (indirect)
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i8@rax sub_1413b4bf0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d32a0_0 (likely: the first parameter of 36 functions, structs.tsv)
 */
struct s_1413b4bf0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[41];
    uint8_t f0x29_8;
    uint8_t _pad_0x2a[34];
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[12];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413b4bf0_0) == 104, "");

struct s_141375000_0; /* likely: accessed elsewhere (types.h) */

// 0x1413b4bf0 sub_1413b4bf0 (359 bytes)
// likely: the result (heuristic)
int8_t sub_1413b4bf0(struct s_1413b4bf0_0 *a1, struct s_141375000_0 *a2)
{
    uint64_t v1, v2, v6, v8, v9, v10, v12, v13, v14;
    void *v3, *v11;
    int32_t v4;
    uint32_t v5;
    uint8_t v7;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;

    a1->f0x29_8 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    v1 = 0;
    v2 = 0;
    v3 = NULL;
    for (;;) {
        v4 = a1->f0x50_32 - a1->f0x4c_32;
        a1->f0x29_8 = 0;
        if (v4 <= 0) {
            sub_1413b3f00(a1, 1);
        }
        v5 = a1->f0x4c_32;
        v6 = v1 + 1;
        v7 = *(uint8_t *)(v5 + a1->f0x60_64);
        a1->f0x4c_32 = v5 + 1;
        if (v7 == 0) {
            if (v6 >= v1) {
                if (v6 > v2) {
                    v8 = (v6 >> 2) + v6;
                    sub_14138d930(&local_38, &local_38, v8);
                    v3 = (void *)local_38;
                }
            } else if (v6 < v2 >> 1) {
                v9 = v6;
                sub_14138d930(&local_38, &local_38, v9);
                v3 = (void *)local_38;
            }
            v10 = v1 + (uint64_t)v3;
            if (v10 != 0) {
                *(uint8_t *)v10 = 0;
            }
            if (v1 != -1) {
                sub_141375000(a2, v3, v1);
                v6 = (v6 & 0xffffffffffffff00) | 1;
            } else {
                sub_141375160(a2);
            }
            if (v3 != NULL) {
                v11 = *(ptr_u *)&g_14251f348;
                VCALL(v11, 12)(v11, v3) /* likely */;
            }
            return v6;
        }
        if (v6 >= v1) {
            if (v6 > v2) {
                v12 = (v6 >> 2) + v6;
                sub_14138d930(&local_38, &local_38, v12);
                v3 = (void *)local_38;
                v2 = local_28;
            }
        } else if (v6 < v2 >> 1) {
            v13 = v6;
            sub_14138d930(&local_38, &local_38, v13);
            v3 = (void *)local_38;
            v2 = local_28;
        }
        local_30 = v6;
        v14 = v1 + (uint64_t)v3;
        if (v14 == 0) {
            v1 = v6;
        } else {
            *(uint8_t *)v14 = v7;
            v1 = v6;
        }
    }
}
