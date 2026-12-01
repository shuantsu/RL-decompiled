/* sub_14120f520 @ 0x14120f520
 * 426 bytes, 25 blocks, 117 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120f53d __chkstk
 *   0x14120f54f sub_1411ec540
 *   0x14120f589 sub_1411ec790
 *   0x14120f598 sub_141200540
 *   0x14120f5b7 sub_1411fb180
 *   0x14120f5df sub_1411ec790
 *   0x14120f5fa (indirect)
 *   0x14120f63d sub_1411e81e0
 *   0x14120f674 sub_1411ec790
 *   0x14120f692 (indirect)
 * structure: 15 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f833ac g_141f833ac read|addr|indexed 4
 * interface:
 *   signature: i32@rax sub_14120f520(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402fe560_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_14120f520_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14120f520_32 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[88];
    uint64_t f0x98_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64; /* struct s_1411e81e0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120f520_0) == 192, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14120f520_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120f520_32) == 40, "");

struct s_1411e81e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fb180_0; /* likely: accessed elsewhere (types.h) */

// 0x14120f520 sub_14120f520 (426 bytes)
// likely: the result (heuristic)
int32_t sub_14120f520(struct s_14120f520_0 *a1)
{
    int32_t v1, v5, v9, v11;
    uint32_t v2;
    struct s_1411e81e0_0 *v3, *v7;
    struct s_1411fb180_0 *v4;
    int64_t v6, v10;
    struct s_14120f520_32 *v8;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    __chkstk();
    v1 = (uint32_t)sub_1411ec540(a1->f0x98_64);
    if (*(int32_u *)(a1->f0x20_64 + 36) < 1) {
        return 1;
    }
    if (v1 < 1) {
        return 1;
    }
    v2 = 0;
    for (;;) {
        v3 = (struct s_1411e81e0_0 *)sub_1411ec790(a1->f0x98_64, v2);
        if ((int32_t)v2 >= 1) {
            v4 = (struct s_1411fb180_0 *)sub_141200540(v3);
            v5 = *(uint32_u *)(a1->f0x20_64 + 36);
            if (v5 >= 1) {
                if (v4 != NULL) {
                    v6 = sub_1411fb180(v4);
                    if ((int32_t)v6 >= *(int32_u *)(g_141f833ac + ((int64_t)(v5 > 5 ? 5 : v5) << 2))) goto L_b11;
                }
                a1->f0xac_32 = v2;
                if (v3 == NULL) {
                    v7 = (struct s_1411e81e0_0 *)sub_1411ec790(a1->f0x98_64, v2);
                } else {
                    v7 = v3;
                }
                a1->f0xb8_64 = (uint64_t)v7;
                a1->f0xb0_32 = 67;
                if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) break;
            }
        }
    L_b11:
        if ((int32_t)v2 >= v1 - 1) goto continue_b21;
        v8 = (struct s_14120f520_32 *)a1->f0x20_64;
        shadow_0 = 0xffffffff;
        v9 = v8->f0x24_32;
        if (v9 < 1) goto continue_b21;
        if ((uint32_t)sub_1411e81e0(v3, 0, 0, &shadow_0, 0) != 0 && (int32_t)shadow_0 >= *(int32_u *)(g_141f833ac + ((int64_t)(v9 > 5 ? 5 : v9) << 2))) goto continue_b21;
        if ((int32_t)v2 > -1) {
            a1->f0xac_32 = v2;
            v10 = v2;
        } else {
            v10 = a1->f0xac_32;
        }
        if (v3 == NULL) {
            v3 = (struct s_1411e81e0_0 *)sub_1411ec790(a1->f0x98_64, v10);
        }
        a1->f0xb8_64 = (uint64_t)v3;
        a1->f0xb0_32 = 68;
        if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) break;
    continue_b21:
        v11 = v2 + 1;
        if (v11 >= v1) {
            return 1;
        }
        v2 = v11;
    }
    return 0;
}
