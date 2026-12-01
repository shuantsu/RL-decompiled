/* sub_1412bbf00 @ 0x1412bbf00
 * source (likely, from 1 reporter call): crypto\pkcs12\p12_kiss.c:236
 * 561 bytes, 34 blocks, 153 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bbf1f __chkstk
 *   0x1412bbf33 sub_1411ec540
 *   0x1412bbf56 sub_1411ec790
 *   0x1412bbf6b sub_1412f6710
 *   0x1412bbf81 sub_1412f6710
 *   0x1412bbf92 sub_1412f6850
 *   0x1412bbfbc sub_1412f6770
 *   0x1412bbfd7 sub_1412bbf00
 *   0x1412bbfef sub_1412f6810
 *   0x1412bc002 sub_1412f67b0
 *   0x1412bc022 sub_14123c3d0
 *   0x1412bc03c sub_141245030
 *   0x1412bc050 sub_14123c2f0
 *   0x1412bc069 sub_1411e1720
 *   0x1412bc07c sub_1411ec620
 *   0x1412bc0ab sub_1412f6870
 *   0x1412bc0bb sub_141283230
 *   0x1412bc0c6 sub_141283090
 *   0x1412bc0df sub_1412f6730
 *   0x1412bc0e7 sub_141283230
 *   0x1412bc0fa sub_1411ec540
 *   0x1412bc128 sub_1411e7f20
 * structure: 21 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc3930 "crypto\\pkcs12\\p12_kiss.c"
 * interface:
 *   signature: i32@rax sub_1412bbf00(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec620_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f6710_0; /* likely: accessed elsewhere (types.h) */

struct s_1412bbf00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_141245030_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bbf00_32) == 16, "");

struct s_141245030_1; /* likely: accessed elsewhere (types.h) */

struct s_1412bbf00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1412bbf00_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bbf00_33) == 16, "");

struct s_1412bbf00_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* struct s_141242ee0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bbf00_34) == 16, "");

struct s_14123c2f0_0; /* likely: accessed elsewhere (types.h) */

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412bbf00 sub_1412bbf00 (561 bytes)
// likely: the result (heuristic)
int32_t sub_1412bbf00(struct s_1411ec790_0 *a1, void *a2, uint32_t a3, void *a4, uint64_t a5)
{
    struct s_1411ec620_0 *v1;
    uint32_t v2, v3, v9;
    struct s_1412f6710_0 *v4;
    struct s_1412bbf00_32 *v5;
    struct s_141245030_1 *v6;
    struct s_1412bbf00_33 *v7;
    struct s_1412bbf00_34 *v8;
    uint64_t v10, v12, v14, v15, v16;
    bool v11;
    struct s_14123c2f0_0 *v13;
    int32_t v17;
    uint64_t local_48;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    shadow_1 = (uint64_t)a2;
    __chkstk();
    if ((int32_t)sub_1411ec540(a1) < 1) {
        return 1;
    }
    v1 = (struct s_1411ec620_0 *)a5;
    v2 = 0;
    v3 = a3;
    for (;;) {
        v4 = (struct s_1412f6710_0 *)sub_1411ec790(a1, v2);
        v5 = (struct s_1412bbf00_32 *)sub_1412f6710(v4, 156);
        if (v5 == NULL) {
            v6 = NULL;
        } else {
            v6 = (struct s_141245030_1 *)v5->f0x8_64;
        }
        v7 = (struct s_1412bbf00_33 *)sub_1412f6710(v4, 157);
        if (v7 == NULL) {
            v8 = NULL;
        } else {
            v8 = (struct s_1412bbf00_34 *)v7->f0x8_64;
        }
        v9 = (uint32_t)sub_1412f6850(v4);
        if (v9 == 150) {
            if (a4 == NULL || *(uint64_u *)a4 != 0) goto continue_b29;
            v10 = sub_141283230(sub_1412f6730(v4));
            *(uint64_u *)a4 = v10;
            v11 = v10 == 0;
        } else if (v9 == 151) {
            if (a4 == NULL || *(uint64_u *)a4 != 0) goto continue_b29;
            v12 = sub_1412f6870(v4, shadow_1, v3);
            if (v12 == 0) break;
            *(uint64_u *)a4 = sub_141283230(v12);
            sub_141283090(v12);
            v11 = *(uint64_u *)a4 == 0;
        } else {
            if (v9 == 152) {
                if (v1 == NULL) goto continue_b29;
                if ((uint32_t)sub_1412f6810(v4) != 158) goto continue_b29;
                v13 = (struct s_14123c2f0_0 *)sub_1412f67b0(v4);
                if (v13 == NULL) break;
                if (v8 != NULL) {
                    if ((uint32_t)sub_14123c3d0(v13, v8->f0x8_64, v8->f0x0_32) == 0) {
                        sub_1411e7f20(v13);
                        return 0;
                    }
                }
                if (v6 != NULL) {
                    v14 = sub_141245030(&local_48, v6);
                    if ((int32_t)v14 >= 0) {
                        v15 = sub_14123c2f0(v13, local_48, (uint32_t)v14);
                        sub_1411e1720();
                        if ((uint32_t)v15 == 0) {
                            sub_1411e7f20(v13);
                            return 0;
                        }
                    }
                }
                if ((uint32_t)sub_1411ec620(v1, v13) == 0) {
                    sub_1411e7f20(v13);
                    return 0;
                }
                v3 = shadow_2;
                goto continue_b29;
            }
            if (v9 != 155) goto continue_b29;
            v16 = sub_1412f6770(v4);
            v11 = (uint32_t)sub_1412bbf00(v16, shadow_1, v3, a4, v1) /* likely */ == 0;
        }
        if (v11) break;
    continue_b29:
        v17 = v2 + 1;
        if (v17 >= (int32_t)sub_1411ec540(a1)) {
            return 1;
        }
        v2 = v17;
    }
    return 0;
}
