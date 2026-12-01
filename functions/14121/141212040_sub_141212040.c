/* sub_141212040 @ 0x141212040
 * 587 bytes, 38 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14121205b __chkstk
 *   0x14121206d sub_1411ec540
 *   0x14121207e sub_1411ec790
 *   0x1412120a2 sub_141202f20
 *   0x1412120cd sub_1411ec790
 *   0x1412120f4 sub_1411ec790
 *   0x14121210f (indirect)
 *   0x141212170 sub_141202fe0
 *   0x141212195 (indirect)
 *   0x1412121a3 sub_141200540
 *   0x1412121d0 sub_141230de0
 *   0x1412121f2 sub_1411ec790
 *   0x14121220d (indirect)
 *   0x14121221d sub_1412122a0
 *   0x141212242 (indirect)
 *   0x14121225a sub_1411ec790
 * structure: 20 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_141212040(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402fe560_0 (likely: the first parameter of 23 functions, structs.tsv)
 */
struct s_141212040_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_141212040_33 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[88];
    uint64_t f0x98_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64; /* struct s_141212040_32 * */
    uint64_t f0xc0_64; /* struct s_141212040_32 * */
    uint8_t _pad_0xc8[48];
    uint32_t f0xf8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141212040_0) == 252, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_141212040_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[216];
            uint8_t f0xd8_8;
            uint8_t _pad_0xd9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[216];
            uint32_t f0xd8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141212040_32) == 220, "");

struct s_141212040_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141212040_33) == 24, "");

// 0x141212040 sub_141212040 (587 bytes)
// likely: the result (heuristic)
int32_t sub_141212040(struct s_141212040_0 *a1)
{
    uint32_t v1, v2, v4, v8, v11;
    struct s_141212040_32 *v3, *v5, *v6, *v13, *v15;
    struct s_1411ec790_0 *v7;
    bool v9;
    int32_t v10, v14;
    uint64_t v12;

    __chkstk();
    v1 = (uint32_t)(sub_1411ec540(a1->f0x98_64) - 1);
    v2 = v1;
    v3 = (struct s_141212040_32 *)sub_1411ec790(a1->f0x98_64, v1);
    v4 = a1->f0xf8_32;
    a1->f0xac_32 = v1;
    if (v4 == 0) {
        if ((uint32_t)sub_141202f20(v3, v3) == 0 || (*(uint32_u *)(a1->f0x20_64 + 20) & 0x80000) != 0) {
            v5 = v3;
        } else if ((int32_t)v1 < 1) {
            a1->f0xac_32 = 0;
            if (v3 == NULL) {
                v6 = (struct s_141212040_32 *)sub_1411ec790(a1->f0x98_64, 0);
            } else {
                v6 = v3;
            }
            a1->f0xb8_64 = (uint64_t)v6;
            a1->f0xb0_32 = 21;
            if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) {
                return 0;
            }
            v5 = v3;
        } else {
            v7 = (struct s_1411ec790_0 *)a1->f0x98_64;
            v8 = v1 - 1;
            a1->f0xac_32 = v8;
            v5 = (struct s_141212040_32 *)sub_1411ec790(v7, v8);
            v2 = v8;
        }
    } else {
        v5 = v3;
        v3 = NULL;
    }
    if ((int32_t)v2 < 0) {
        return 1;
    }
    for (;;) {
        if (v3 != NULL) {
            v9 = v5 != v3;
            if (v9 || ((*(uint32_u *)(a1->f0x20_64 + 20) & 0x4000) != 0 && (v3->f0xd8_32 & 0x2000) != 0)) {
                v10 = v9 + v2;
                if (v9 || (v3->f0xd8_8 & 0x10) != 0) {
                    v11 = (uint32_t)sub_141202fe0(v3, v5);
                    if (v11 != 0) {
                        if (v10 >= 0) {
                            a1->f0xac_32 = v10;
                        }
                        a1->f0xb8_64 = (uint64_t)v3;
                        a1->f0xb0_32 = v11;
                        if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) {
                            return 0;
                        }
                    }
                }
                v12 = sub_141200540(v3);
                if (v12 != 0) {
                    if ((int32_t)sub_141230de0(v5, v12) > 0) goto L_b31;
                    a1->f0xac_32 = v2;
                    if (v5 == NULL) {
                        v13 = (struct s_141212040_32 *)sub_1411ec790(a1->f0x98_64, v2);
                    } else {
                        v13 = v5;
                    }
                    a1->f0xb8_64 = (uint64_t)v13;
                    a1->f0xb0_32 = 7;
                } else {
                    if (v10 >= 0) {
                        a1->f0xac_32 = v10;
                    }
                    a1->f0xb8_64 = (uint64_t)v3;
                    a1->f0xb0_32 = 6;
                }
                if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) {
                    return 0;
                }
            }
        }
    L_b31:
        if ((uint32_t)sub_1412122a0(a1, v5, v2) == 0) {
            return 0;
        }
        a1->f0xc0_64 = (uint64_t)v3;
        a1->f0xb8_64 = (uint64_t)v5;
        a1->f0xac_32 = v2;
        if ((uint32_t)((fn_t)a1->f0x38_64)(1, a1) /* likely */ == 0) {
            return 0;
        }
        v14 = v2 - 1;
        if (v14 < 0) break;
        v15 = (struct s_141212040_32 *)sub_1411ec790(a1->f0x98_64, (uint32_t)v14);
        v3 = v5;
        v5 = v15;
        v2 = v14;
    }
    return 1;
}
