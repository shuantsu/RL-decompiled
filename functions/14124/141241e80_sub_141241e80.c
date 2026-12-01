/* sub_141241e80 @ 0x141241e80
 * 288 bytes, 17 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141241e90 __chkstk
 *   0x141241ec8 sub_1411ec540
 *   0x141241ed6 sub_1411ec790
 *   0x141241ef1 memcmp (import)
 *   0x141241eff sub_1411ec540
 *   0x141241f0f sub_14121efa0
 *   0x141241f2a sub_14121efa0
 *   0x141241f40 sub_1411f0e60
 *   0x141241f58 sub_141237fc0
 *   0x141241f67 sub_1411ec620
 *   0x141241f84 sub_14121f720
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f89010 g_141f89010 arg
 *   0x141f89080 g_141f89080 arg
 * interface:
 *   signature: i64@rax sub_141241e80(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

struct s_141241e80_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241e80_32) == 16, "");

struct s_141241e80_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141242fc0_0 * */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141241e80_33) == 16, "");

struct s_141242fc0_0; /* likely: accessed elsewhere (types.h) */

// 0x141241e80 sub_141241e80 (288 bytes)
// likely: the result (heuristic)
void *sub_141241e80(struct s_1411ec620_0 *a1, uint16_t a2, void *a3)
{
    uint32_t v1, v2;
    void *v3;
    struct s_141241e80_32 *v4;
    int32_t v5;
    uint64_t v6;
    struct s_141242fc0_0 *v7;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint8_t shadow_1_1; // in the caller's frame: entry sp + 17
    uint8_t shadow_1_2; // in the caller's frame: entry sp + 18

    __chkstk();
    shadow_1_1 = a2;
    shadow_1 = (uint8_t)(a2 >> 8);
    if (a3 != NULL) {
        shadow_1_2 = *(uint8_t *)a3;
    }
    v1 = (uint32_t)(a3 != NULL) + 2;
    if ((int32_t)sub_1411ec540(a1) >= 1) {
        v2 = 0;
        for (;;) {
            v3 = (void *)sub_1411ec790(a1, v2);
            v4 = *(ptr_u *)v3;
            if (v4->f0x0_32 != v1) goto continue_b5;
            if ((uint32_t)memcmp(v4->f0x8_64, &shadow_1, v1) /* likely */ == 0) {
                return v3;
            }
        continue_b5:
            v5 = v2 + 1;
            if (v5 < (int32_t)sub_1411ec540(a1)) {
                v2 = v5;
            } else {
                break;
            }
        }
    }
    v3 = (void *)sub_14121efa0(&g_141f89080);
    if (v3 == NULL) {
        sub_14121f720(v3, &g_141f89080);
        return NULL;
    }
    if (*(uint64_u *)(v3 + 8) == 0) {
        v6 = sub_14121efa0(&g_141f89010);
        *(uint64_u *)(v3 + 8) = v6;
        if (v6 == 0) {
            sub_14121f720(v3, &g_141f89080);
            return NULL;
        }
    }
    v7 = *(ptr_u *)v3;
    if (v7 == NULL) {
        v7 = (struct s_141242fc0_0 *)sub_1411f0e60();
        *(ptr_u *)v3 = v7;
        if (v7 == NULL) {
            sub_14121f720(v3, &g_141f89080);
            return NULL;
        }
    }
    if ((uint32_t)sub_141237fc0(v7, &shadow_1, v1) != 0) {
        if ((uint32_t)sub_1411ec620(a1, v3) != 0) {
            return v3;
        }
    }
    sub_14121f720(v3, &g_141f89080);
    return NULL;
}
