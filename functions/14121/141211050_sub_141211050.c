/* sub_141211050 @ 0x141211050
 * 663 bytes, 45 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121105f __chkstk
 *   0x14121107b sub_1411ec540
 *   0x14121109e sub_14120fa70
 *   0x1412110d9 sub_1411ec790
 *   0x1412110ee sub_1412379e0
 *   0x14121115b sub_1411ec790
 *   0x141211166 sub_1411e9000
 *   0x14121116e class_14200cf98::vf1
 *   0x141211179 (indirect)
 *   0x141211184 sub_1411e8dd0
 *   0x14121119f sub_1411ec540
 *   0x1412111b5 sub_1411ec790
 *   0x1412111c3 sub_141200450
 *   0x1412111d4 sub_1411ec540
 *   0x1412111f4 sub_1411e82c0
 *   0x14121120f sub_1411ec580
 *   0x141211235 sub_1412379e0
 *   0x141211242 sub_1411e7f20
 *   0x141211267 sub_1411ec790
 *   0x141211285 (indirect)
 *   0x1412112a3 sub_1411ec690
 *   0x1412112ab sub_1411e7f20
 *   0x1412112c0 sub_1411ec540
 * structure: 24 ifs, 0 switches, 2 loops, 3 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141211050(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402fe560_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_141211050_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141211050_33 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[56];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[20];
    uint32_t f0x94_32;
    uint64_t f0x98_64; /* struct s_1411ec690_0 * */
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64; /* struct class_3738 * */
    uint8_t _pad_0xc0[48];
    uint64_t f0xf0_64; /* struct s_141211050_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141211050_0) == 248, "");

struct s_141211050_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
    uint8_t _pad_0x10[24];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[3];
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141211050_32) == 52, "");

struct s_1411ec690_0; /* likely: accessed elsewhere (types.h) */

struct class_14200cf98; /* likely: a class, its layout is in types.h */

struct s_141211050_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141211050_33) == 32, "");

struct s_1411ec580_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e82c0_0; /* likely: accessed elsewhere (types.h) */

// 0x141211050 sub_141211050 (663 bytes)
// likely: the result (heuristic)
uint64_t sub_141211050(struct s_141211050_0 *a1, int32_t a2)
{
    struct s_141211050_32 *v1;
    int32_t v2, v10, v16;
    bool v3;
    uint64_t v4, v6, v12, v13, v15;
    struct class_14200cf98 *v5;
    struct s_1411ec580_0 *v7;
    struct s_1411e82c0_0 *v8;
    uint32_t v9, v11, v14;

    __chkstk();
    v1 = (struct s_141211050_32 *)a1->f0xf0_64;
    v2 = (uint32_t)sub_1411ec540(a1->f0x98_64);
    v3 = v1 == NULL;
    if (!v3 && (v1->f0x28_8 & 5) != 0 && a2 >= 1 && a2 < v2) {
        v4 = sub_14120fa70(a1, (uint32_t)a2);
        if ((uint32_t)v4 != 3) {
            return v4;
        }
    }
    if (a2 >= v2) {
        if (a2 != v2) {
            return 3;
        }
        if ((*(uint32_u *)(a1->f0x20_64 + 20) & 0x80000) == 0) {
            return 3;
        }
        v5 = (struct class_14200cf98 *)sub_1411ec790(a1->f0x98_64, 0);
        sub_1411e9000();
        v6 = class_14200cf98__vf1(v5);
        v7 = (struct s_1411ec580_0 *)((fn_t)a1->f0x78_64)(a1, v6) /* likely */;
        sub_1411e8dd0();
        if (v7 == NULL) {
            return 0xffffffff;
        }
        if ((int32_t)sub_1411ec540(v7) < 1) {
            v8 = NULL;
        } else {
            v9 = 0;
            for (;;) {
                v8 = (struct s_1411e82c0_0 *)sub_1411ec790(v7, v9);
                if ((uint32_t)sub_141200450(v8, v5) == 0) break;
                v10 = v9 + 1;
                if (v10 >= (int32_t)sub_1411ec540(v7)) {
                    v8 = NULL;
                    break;
                }
                v9 = v10;
            }
        }
        v11 = v8 != NULL;
        if (v8 != NULL) {
            v12 = sub_1411e82c0(v8);
            if ((uint32_t)v12 == 0) {
                v11 = v12 - 1;
                v8 = NULL;
            }
        }
        sub_1411ec580(v7, sub_1411e7f20);
        if ((int32_t)v11 <= -1) {
            return v11;
        }
        if (v8 == NULL) {
            return 3;
        }
        sub_1412379e0(v8, *(uint32_u *)(a1->f0x20_64 + 28), 0, /*out rax*/ &v13);
        if ((uint32_t)v13 != 2) {
            sub_1411ec690(a1->f0x98_64, 0, v8);
            sub_1411e7f20(v5);
            a1->f0x94_32 = 0;
            goto L_b39;
        }
        sub_1411e7f20(v8);
        v14 = 0;
    } else {
        v14 = a2;
        for (;;) {
            v5 = (struct class_14200cf98 *)sub_1411ec790(a1->f0x98_64, v14);
            sub_1412379e0(v5, *(uint32_u *)(a1->f0x20_64 + 28), 0, /*out rax*/ &v15);
            if ((uint32_t)v15 == 1) goto L_b39;
            if ((uint32_t)v15 == 2) break;
            v16 = v14 + 1;
            if (v16 >= v2) {
                if ((*(uint32_u *)(a1->f0x20_64 + 20) & 0x80000) != 0) goto L_b39;
                return 3;
            }
            v14 = v16;
        }
    }
    if ((int32_t)v14 > -1) {
        a1->f0xac_32 = v14;
    } else {
        v14 = a1->f0xac_32;
    }
    if (v5 == NULL) {
        v5 = (struct class_14200cf98 *)sub_1411ec790(a1->f0x98_64, v14);
    }
    a1->f0xb8_64 = (uint64_t)v5;
    a1->f0xb0_32 = 28;
    v4 = (uint64_t)((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ != 0) + 2;
    return v4;
L_b39:
    if (v3) {
        return 1;
    }
    if ((int32_t)sub_1411ec540(v1->f0x8_64) >= 1) {
        if ((int32_t)v1->f0x30_32 <= -1) {
            v1->f0x30_32 = a2;
        }
        if ((int32_t)v1->f0x2c_32 < 0) {
            return 3;
        }
    }
    return 1;
}
