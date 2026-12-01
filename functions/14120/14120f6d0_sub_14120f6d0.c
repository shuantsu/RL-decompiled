/* sub_14120f6d0 @ 0x14120f6d0
 * 925 bytes, 50 blocks, 230 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120f6e6 __chkstk
 *   0x14120f701 sub_1411ec540
 *   0x14120f722 sub_1411ec790
 *   0x14120f72e sub_1411ec790
 *   0x14120f73f (indirect)
 *   0x14120f755 (indirect)
 *   0x14120f798 (indirect)
 *   0x14120f7bb (indirect)
 *   0x14120f7e0 memset (import)
 *   0x14120f806 X509_STORE_CTX_init
 *   0x14120f825 sub_1411e5650
 *   0x14120f845 X509_verify_cert
 *   0x14120f86a sub_1411ec540
 *   0x14120f875 sub_1411ec790
 *   0x14120f880 sub_1411ec540
 *   0x14120f88b sub_1411ec790
 *   0x14120f896 sub_141200450
 *   0x14120f8af sub_14120df30
 *   0x14120f8c7 (indirect)
 *   0x14120f8eb (indirect)
 *   0x14120f92a sub_1403cd130
 *   0x14120f935 sub_14120e510
 *   0x14120f94d (indirect)
 *   0x14120f96a (indirect)
 *   0x14120f978 sub_1403cd120
 *   0x14120f985 sub_1403cd120
 *   0x14120f990 sub_14120e510
 *   0x14120f9a8 (indirect)
 *   0x14120f9ce (indirect)
 *   0x14120f9e3 sub_141200540
 *   0x14120fa0a sub_1411ffa30
 *   0x14120fa1e (indirect)
 *   0x14120fa2b sub_1412368a0
 *   0x14120fa43 (indirect)
 * structure: 35 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14120f6d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14120f6d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14120e060_1 * */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_14120f6d0_33 * */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[72];
    uint64_t f0x98_64; /* struct s_1411ec790_0 * */
    uint8_t _pad_0xa0[12];
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint8_t _pad_0xb4[12];
    uint64_t f0xc0_64; /* struct s_14120f6d0_32 * */
    uint64_t f0xc8_64; /* struct s_14120f6d0_1 * */
    uint8_t f0xd0_8;
    uint8_t _pad_0xd1[7];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120f6d0_0) == 224, "");

struct s_14120f6d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
    uint8_t _pad_0x91[15];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120f6d0_1) == 168, "");

struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_14120f6d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint8_t f0xd8_8;
    uint8_t _pad_0xd9[3];
    uint8_t f0xdc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120f6d0_32) == 221, "");

struct s_14120e060_1; /* likely: accessed elsewhere (types.h) */

struct s_1411e5650_0; /* likely: accessed elsewhere (types.h) */

struct s_141200450_0; /* likely: accessed elsewhere (types.h) */

struct s_141200450_1; /* likely: accessed elsewhere (types.h) */

struct s_14120f6d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120f6d0_33) == 24, "");

struct s_14120e510_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fb200_0; /* likely: accessed elsewhere (types.h) */

// 0x14120f6d0 sub_14120f6d0 (925 bytes)
// likely: the result (heuristic)
uint64_t sub_14120f6d0(struct s_14120f6d0_0 *a1, struct s_14120f6d0_1 *a2)
{
    int32_t v1, v4, v8, v9;
    uint64_t v2, v7, v18, v19, v20;
    struct s_14120f6d0_32 *v3;
    struct s_1411ec790_0 *v5, *v10;
    struct s_1411e5650_0 *v6;
    struct s_1411ec790_0 *v11;
    uint32_t v12, v14, v16, v22;
    struct s_141200450_0 *v13;
    struct s_14120f6d0_33 *v15;
    void *v17;
    struct s_1411fb200_0 *v21;
    uint8_t local_118[24];
    uint64_t local_100;
    uint64_t local_f8;
    uint64_t local_e0;
    uint64_t local_80;
    uint64_t local_40;

    __chkstk();
    v1 = a1->f0xac_32;
    v2 = sub_1411ec540(a1->f0x98_64);
    v3 = (struct s_14120f6d0_32 *)a1->f0xc0_64;
    v4 = (uint32_t)v2 - 1;
    if (v3 == NULL) {
        v5 = (struct s_1411ec790_0 *)a1->f0x98_64;
        if (v1 >= v4) {
            v3 = (struct s_14120f6d0_32 *)sub_1411ec790(v5, (uint32_t)v4);
            if ((uint32_t)((fn_t)a1->f0x48_64)(a1, v3) /* likely */ == 0) {
                a1->f0xb0_32 = 33;
                if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) {
                    return 0;
                }
            }
        } else {
            v3 = (struct s_14120f6d0_32 *)sub_1411ec790(v5, (uint32_t)(v1 + 1));
        }
        if (v3 == NULL) {
            return 1;
        }
    }
    if (a2->f0xa0_64 == 0) {
        if ((v3->f0xd8_8 & 2) != 0 && (v3->f0xdc_8 & 2) == 0) {
            a1->f0xb0_32 = 35;
            if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) {
                return 0;
            }
        }
        if ((int8_t)a1->f0xd0_8 >= 0) {
            a1->f0xb0_32 = 44;
            if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) {
                return 0;
            }
        }
        if ((a1->f0xd0_8 & 8) == 0) {
            memset(local_118, 0, 272) /* likely */;
            if (a1->f0xd8_64 == 0) {
                if ((uint32_t)X509_STORE_CTX_init(local_118, a1->f0x0_64, a1->f0xc0_64, a1->f0x10_64) != 0) {
                    v6 = (struct s_1411e5650_0 *)local_f8;
                    v7 = a1->f0x20_64;
                    local_100 = a1->f0x18_64;
                    sub_1411e5650(v6);
                    local_e0 = a1->f0x38_64;
                    local_f8 = v7;
                    local_40 = (uint64_t)a1;
                    v8 = (uint32_t)X509_verify_cert(local_118);
                    if (v8 < 1) {
                        v9 = v8;
                    } else {
                        v10 = (struct s_1411ec790_0 *)a1->f0x98_64;
                        v11 = (struct s_1411ec790_0 *)local_80;
                        v12 = (uint32_t)(sub_1411ec540(v10) - 1);
                        v13 = (struct s_141200450_0 *)sub_1411ec790(v10, v12);
                        v14 = (uint32_t)(sub_1411ec540(v11) - 1);
                        v9 = (uint32_t)sub_141200450(v13, sub_1411ec790(v11, v14)) == 0;
                    }
                    sub_14120df30(local_118);
                    if (v9 > 0) goto L_b19;
                }
            }
            a1->f0xb0_32 = 54;
            if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) {
                return 0;
            }
        }
    L_b19:
        if ((a2->f0x90_8 & 2) != 0) {
            a1->f0xb0_32 = 41;
            if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) {
                return 0;
            }
        }
    }
    if ((a1->f0xd0_8 & 0x40) == 0) {
        v15 = (struct s_14120f6d0_33 *)a1->f0x20_64;
        a1->f0xc8_64 = (uint64_t)a2;
        v16 = v15->f0x14_32;
        if (((uint8_t)v16 & 2) == 0) {
            if ((v16 >> 21) & 1) goto L_b39;
            v17 = NULL;
        } else {
            v17 = (void *)v15 + 8;
        }
        v18 = sub_14120e510(sub_1403cd130(a2), v17);
        if ((uint32_t)v18 != 0) {
            if (!(((uint32_t)v18 == 0) | ((v18 >> 31) & 1))) {
                a1->f0xb0_32 = 11;
                if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) {
                    return 0;
                }
            }
        } else {
            a1->f0xb0_32 = 15;
            v19 = ((fn_t)a1->f0x38_64)(0, a1) /* likely */;
            if ((uint32_t)v19 == 0) {
                return v19;
            }
        }
        if (sub_1403cd120(a2) != 0) {
            v20 = sub_14120e510(sub_1403cd120(a2), v17);
            if ((uint32_t)v20 != 0) {
                if ((v20 >> 31) & 1 && (a1->f0xd0_8 & 2) == 0) {
                    a1->f0xb0_32 = 12;
                    if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) {
                        return 0;
                    }
                }
            } else {
                a1->f0xb0_32 = 16;
                v19 = ((fn_t)a1->f0x38_64)(0, a1) /* likely */;
                if ((uint32_t)v19 == 0) {
                    return v19;
                }
            }
        }
        a1->f0xc8_64 = 0;
    }
L_b39:
    v21 = (struct s_1411fb200_0 *)sub_141200540(v3);
    if (v21 != NULL) {
        v22 = (uint32_t)sub_1411ffa30(a2, v21, *(uint32_u *)(a1->f0x20_64 + 20));
        if (v22 != 0) {
            a1->f0xb0_32 = v22;
            if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ == 0) {
                return 0;
            }
        }
        if ((int32_t)sub_1412368a0(a2, v21) /* likely */ > 0) {
            return 1;
        }
        a1->f0xb0_32 = 8;
    } else {
        a1->f0xb0_32 = 6;
    }
    if ((uint32_t)((fn_t)a1->f0x38_64)(0, a1) /* likely */ != 0) {
        return 1;
    }
    return 0;
}
