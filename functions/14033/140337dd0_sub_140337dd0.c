/* sub_140337dd0 @ 0x140337dd0
 * 1901 bytes, 130 blocks, 531 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140337f98 sub_1403ad960
 *   0x140337fdb sub_140324c10
 *   0x140337ffc memcpy (import)
 *   0x14033803d sub_1403a8380
 *   0x14033804e sub_1403ad960
 *   0x14033806a sub_1403ab3f0
 *   0x140338099 sub_140396550
 *   0x1403380ae sub_140324820
 *   0x1403380c4 sub_140324820
 *   0x1403380da sub_140324820
 *   0x1403380ee (indirect)
 *   0x140338103 (indirect)
 *   0x140338149 sub_140347010
 *   0x140338178 sub_140347050
 *   0x1403381a9 (indirect)
 *   0x1403381b8 (indirect)
 *   0x1403381e2 GetOutermost
 *   0x14033823c sub_140307700
 *   0x14033826b sub_140301160
 *   0x140338288 sub_140337d50
 *   0x1403382b8 sub_1403a6150
 *   0x1403382cf sub_140337d50
 *   0x140338386 sub_1403a6150
 *   0x14033839c sub_1403ada40
 *   0x1403383cf sub_1403b9410
 *   0x140338415 (indirect)
 *   0x140338422 sub_140337d50
 *   0x14033846c sub_140337d50
 *   0x140338494 sub_140301160
 *   0x140338510 sub_140315e20
 * structure: 73 ifs, 0 switches, 12 loops, 8 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b5b9f0 u"Fixing archeytpe for component '%s'.  Current:%s  New:%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b0de8 g_1423b0de8 read 4
 *   0x1423b8e00 g_1423b8e00 read 4
 *   0x1423b8e1c g_1423b8e1c read 4
 *   0x1423b8e2c g_1423b8e2c read 4
 *   0x1423b8e30 g_1423b8e30 read 4
 *   0x1423b8e68 g_1423b8e68 read 8
 * interface:
 *   signature: i64@rax sub_140337dd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140337dd0_3 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140337dd0_3) == 96, "");

struct s_140337dd0_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[36];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint64_t f0x40_64; /* struct s_140337dd0_1 * */
            uint64_t f0x48_64;
            uint64_t f0x50_64; /* struct s_140337dd0_36 * */
            uint64_t f0x58_64; /* struct s_140337dd0_32 * */
            uint64_t f0x60_64;
            uint64_t f0x68_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140337dd0_1) == 112, "");

struct s_140337dd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140337dd0_33 * */
    uint64_t f0x8_64;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[4];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[80];
    uint64_t f0x78_64; /* pointer */
    uint8_t _pad_0x80[56];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140337dd0_0) == 196, "");

struct s_140337dd0_32 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[44];
            uint64_t f0x40_64; /* struct s_140337dd0_32 * */
            uint8_t _pad_0x48[8];
            uint64_t f0x50_64; /* pointer */
            uint64_t f0x58_64; /* struct s_140337dd0_32 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140337dd0_32) == 96, "");

struct s_140337dd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_140337dd0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140337dd0_33) == 72, "");

struct s_140337dd0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140337dd0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140337dd0_34) == 88, "");

struct s_140337dd0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140337dd0_35) == 404, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140337dd0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140337dd0_36 * */
    uint8_t _pad_0x88[360];
    uint64_t f0x1f0_64; /* struct s_140337dd0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140337dd0_36) == 504, "");

struct s_140337dd0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[296];
    uint32_t f0x128_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140337dd0_37) == 300, "");

struct s_140337dd0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140337dd0_38) == 8, "");

struct s_140337dd0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140337dd0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140337dd0_39) == 136, "");

struct s_140337dd0_40 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140337dd0_40) == 8, "");

struct s_140337dd0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[44];
    uint64_t f0x40_64; /* struct s_140337dd0_41 * */
    uint8_t _pad_0x48[32];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140337dd0_41) == 112, "");

// 0x140337dd0 sub_140337dd0 (1901 bytes)
// likely: the result (heuristic)
uint64_t sub_140337dd0(struct s_140337dd0_0 *a1, struct s_140337dd0_1 *a2, struct s_140337dd0_1 *a3, struct s_140337dd0_3 *a4)
{
    bool v1, v54, v56;
    struct s_140337dd0_32 *v2, *v22, *v43, *v45, *v49;
    struct s_140337dd0_33 *v3, *v53, *v58;
    struct s_140337dd0_1 *v4, *v20, *v30, *v41, *v52, *v59;
    int32_t v5, v17, v25;
    struct s_140337dd0_34 *v6;
    uint32_t v7, v8, v9, v10, v11, v12, v13, v15, v19, v23, v36, v37, v38, v39, v55, v57;
    uint64_t v14, v21, v24, v26, v27, v28, v29, v31, v33, v35, v44, v46;
    void *v16, *v18, *v42, *v50;
    struct s_140337dd0_36 *v32, *v34, *v47;
    struct s_140337dd0_37 *v40;
    struct s_140337dd0_39 *v48, *v51;
    struct s_140337dd0_41 *v60;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    if (a2 == NULL || a3 == NULL) {
        a3 = (struct s_140337dd0_1 *)0xffffffffffffffff;
        return (uint64_t)a3;
    }
    if (a1->f0x1c_32 == 0) {
        a3 = (struct s_140337dd0_1 *)0xffffffffffffffff;
        return (uint64_t)a3;
    }
    v1 = a1->f0x18_32 != 0;
    if (!v1 && a3 != a2) {
        v2 = (struct s_140337dd0_32 *)a2->f0x58_64;
        if (v2 != NULL) {
            while ((void *)a3 != v2) {
                v2 = (struct s_140337dd0_32 *)v2->f0x58_64;
                if (v2 == NULL) goto L_b10;
            }
            a3 = a2;
        }
    }
L_b10:
    v3 = (struct s_140337dd0_33 *)a1->f0x0_64;
    v4 = (struct s_140337dd0_1 *)a2->f0x40_64;
    while (v4 != NULL) {
        if ((void *)v4 == v3) goto L_b16;
        v4 = (struct s_140337dd0_1 *)v4->f0x40_64;
    }
    if ((v3 == NULL || a3->f0x40_64 != a4->f0x58_64) && v3 != NULL) {
        a3 = (struct s_140337dd0_1 *)0xffffffffffffffff;
        return (uint64_t)a3;
    }
L_b16:
    v5 = a1->f0xc0_32;
    if (v5 == 0) {
        v6 = NULL;
    } else {
        v7 = ((uint32_t)(uint64_t)a2 << 8) ^ (0x9e3779b9 - (uint32_t)(uint64_t)a2);
        v8 = -(uint32_t)((uint64_t)a2 + v7) ^ (v7 >> 13);
        v9 = ((uint32_t)(uint64_t)a2 - v8 - v7) ^ (v8 >> 12);
        v10 = (v7 - v9 - v8) ^ (v9 << 16);
        v11 = (v8 - v10 - v9) ^ (v10 >> 5);
        v12 = (v9 - v11 - v10) ^ (v11 >> 3);
        v13 = (v12 << 10) ^ (v10 - v12 - v11);
        v14 = a1->f0xb8_64;
        v15 = *(uint32_u *)(((v14 == 0 ? (uint64_t)a1 + 176 : 0) | v14) + ((((int32_t)(v11 - v13 - v12) ^ ((uint64_t)v13 >> 15)) & ((int64_t)v5 - 1)) << 2));
        if (v15 == -1) {
            v6 = NULL;
        } else {
            v16 = (void *)a1->f0x78_64;
            v17 = v15;
            for (;;) {
                v18 = v16 + (int64_t)v17 * 24;
                if (*(uint64_u *)v18 == (uint64_t)a2) break;
                v19 = *(uint32_u *)(v18 + 16);
                if (v19 == -1) {
                    v6 = NULL;
                    goto L_b22;
                }
                v17 = v19;
            }
            if (v18 == NULL) {
                v6 = NULL;
            } else {
                v6 = *(ptr_u *)(v18 + 8);
                if (v6 != NULL) {
                    if (a1->f0x24_32 == 0 || (*(uint32_u *)(v6->f0x50_64 + 400) & 0x800000) == 0) {
                        a3 = (struct s_140337dd0_1 *)v6;
                        return (uint64_t)a3;
                    }
                    sub_1403a8380(v6, a1);
                    a3 = (struct s_140337dd0_1 *)v6;
                    return (uint64_t)a3;
                }
            }
        }
    }
L_b22:
    if (a3 != a2) {
        v20 = (struct s_140337dd0_1 *)a3->f0x40_64;
        if ((void *)v20 == a4 && !v1) {
            if (a3->f0x68_64 == 0) {
                return (uint64_t)a3;
            }
            if (((uint8_t)~(uint32_t)((uint64_t)v20->f0x10_32 >> 9) & 1) == 0) {
                return (uint64_t)a3;
            }
            sub_1403ad960(a2, &local_38, 0);
            v21 = *(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0;
            v22 = (struct s_140337dd0_32 *)a3->f0x58_64;
            if (v22 != NULL) {
                sub_1403ad960(v22, &local_58, 0);
                v23 = *(uint32_u *)local_50;
            } else {
                local_58 = 0;
                *(uint32_u *)local_50 = 5;
                *(uint32_u *)&local_50[4] = 5;
                v24 = sub_140324c10(v22, 10, 8) /* likely */;
                local_58 = v24;
                v25 = *(uint32_u *)local_50;
                if (v25 == 0) {
                    v23 = v25;
                } else {
                    memcpy(v24, u"None", (int64_t)v25 << 1) /* likely */;
                    v23 = *(uint32_u *)local_50;
                }
            }
            v26 = v23 != 0 ? local_58 : (uint64_t)&g_141a682c0;
            sub_1403ab3f0(a3, &local_48, 0);
            sub_140396550(*(uint64_u *)&g_1422b1420, 799, u"Fixing archeytpe for component '%s'.  Current:%s  New:%s", *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, v26, v21) /* likely */;
            *(uint64_u *)local_40 = 0;
            v27 = local_48;
            if (v27 != 0) {
                sub_140324820(v27) /* likely */;
                local_48 = 0;
            }
            *(uint64_u *)local_50 = 0;
            v28 = local_58;
            if (v28 != 0) {
                sub_140324820(v28) /* likely */;
                local_58 = 0;
            }
            *(uint64_u *)local_30 = 0;
            v29 = local_38;
            if (v29 != 0) {
                sub_140324820(v29) /* likely */;
            }
            VCALL(a3, 58)(a3, 1, 0) /* likely */;
            VCALL(a3, 65)(a3, a2, 0, 0) /* likely */;
            v30 = (struct s_140337dd0_1 *)a2->f0x40_64;
            if ((v30->f0x10_32 >> 9) & 1) {
                a3->f0x60_64 = v30->f0x50_64;
                a3->f0x68_64 = a2->f0x68_64;
                return (uint64_t)a3;
            }
            a3->f0x60_64 = a2->f0x60_64;
            a3->f0x68_64 = a2->f0x68_64;
            return (uint64_t)a3;
        }
    }
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        v31 = sub_140347010();
        if (v31 == 0) {
            return (uint64_t)a3;
        }
        v32 = (struct s_140337dd0_36 *)a3->f0x50_64;
        while (v32 != NULL) {
            if ((uint64_t)v32 == v31) {
                return (uint64_t)a3;
            }
            v32 = (struct s_140337dd0_36 *)v32->f0x80_64;
        }
        v33 = sub_140347050();
        if (v33 == 0) {
            return (uint64_t)a3;
        }
        v34 = (struct s_140337dd0_36 *)a3->f0x50_64;
        while (v34 != NULL) {
            if ((uint64_t)v34 == v33) {
                return (uint64_t)a3;
            }
            v34 = (struct s_140337dd0_36 *)v34->f0x80_64;
        }
    }
    v35 = VCALL(a2, 37)(a2) /* likely */;
    v36 = (uint32_t)VCALL(a2, 38)(a2) /* likely */;
    *(uint32_u *)shadow_1 = v36;
    v37 = *(uint32_u *)&g_1423b0de8 & 0x40;
    if (*(uint32_u *)&g_1423b8e00 == 0) {
        v38 = v36;
        v39 = 0;
    } else if ((uint32_t)v35 != 0) {
        v38 = v36;
        v39 = 1;
    } else if (a4 == NULL) {
        v38 = v36;
        v39 = 1;
    } else {
        v40 = (struct s_140337dd0_37 *)GetOutermost(a4);
        v38 = *(uint32_u *)shadow_1;
        if ((v40->f0x128_32 & 0x100000) != 0) {
            v39 = 0;
        } else {
            v39 = 1;
        }
    }
    if (v37 != 0 || ((*(uint32_u *)&g_1423b8e2c == v37 || (uint32_t)v35 == 0) && (*(uint32_u *)&g_1423b8e30 == 0 || v38 == 0) && v39 == 0)) {
        a3 = (struct s_140337dd0_1 *)v6;
        return (uint64_t)a3;
    }
    v41 = (struct s_140337dd0_1 *)a2->f0x40_64;
    v42 = (void *)a1 + 40;
    v43 = (struct s_140337dd0_32 *)sub_140307700(v42, v41);
    if (v43 == NULL && a1->f0x18_32 == 1) {
        v43 = (struct s_140337dd0_32 *)v41->f0x58_64;
        local_38 = (uint64_t)v41;
        *(ptr_u *)local_30 = v43;
        sub_140301160(v42, shadow_1, &local_38, 0);
    }
    *(uint64_u *)shadow_1 = 0;
    if (a1->f0x18_32 == 0) {
        if (a1->f0x14_32 == 0) {
            if (*(uint32_u *)&g_1423b8e1c != 1) {
                v44 = *(uint64_u *)shadow_1;
            } else if (v43 == NULL) {
                v44 = *(uint64_u *)shadow_1;
            } else {
                v45 = v43;
                while (!((v45->f0x10_32 >> 9) & 1)) {
                    v45 = (struct s_140337dd0_32 *)v45->f0x40_64;
                    if (v45 == NULL) {
                        v44 = *(uint64_u *)shadow_1;
                        goto L_b85;
                    }
                }
                if (a2->f0x38_32 == -1) {
                    v44 = *(uint64_u *)sub_1403a6150(&local_58, u"<uninitialized>", 1);
                } else {
                    v44 = a2->f0x48_64;
                }
            }
        } else {
            v44 = *(uint64_u *)sub_140337d50(a2, shadow_1);
        }
    } else if (a3 != a2) {
        if (a3->f0x38_32 == -1) {
            v44 = *(uint64_u *)sub_1403a6150(shadow_1, u"<uninitialized>", 1);
        } else {
            v44 = a3->f0x48_64;
        }
    } else {
        v44 = *(uint64_u *)sub_140337d50(a2, shadow_1);
    }
L_b85:
    v46 = v43->f0x10_64 & 0x502000400;
    local_58 = a3->f0x58_64;
    *(uint64_u *)shadow_1 = a1->f0x8_64;
    v47 = (struct s_140337dd0_36 *)a2->f0x50_64;
    v48 = (struct s_140337dd0_39 *)v47->f0x1f0_64;
    if (v48 != NULL) {
        v49 = v43;
        do {
            v50 = (void *)v49->f0x50_64;
            v51 = v48;
            do {
                if (v51 == v50) {
                    v43 = v49;
                    goto L_b96;
                }
                v51 = (struct s_140337dd0_39 *)v51->f0x80_64;
            } while (v51 != NULL);
            v49 = (struct s_140337dd0_32 *)v49->f0x40_64;
        } while (v49 != NULL);
    }
L_b96:
    if ((uint64_t)v43 == 0xffffffffffffffff) {
        v43 = (struct s_140337dd0_32 *)sub_1403ada40();
    }
    a3 = (struct s_140337dd0_1 *)sub_1403b9410(v47, v43, v44, v46, a2, *(uint64_u *)&g_1423b8e68, *(uint64_u *)shadow_1, a1);
    if (a1->f0x14_32 == 0 || a1->f0x24_32 != 0) {
        if (a2->f0x68_64 == 0 || ((uint8_t)~(uint32_t)((uint64_t)*(uint32_u *)(a2->f0x40_64 + 16) >> 9) & 1) == 0) {
            v52 = a2;
            while (!((v52->f0x10_32 >> 10) & 1)) {
                v52 = (struct s_140337dd0_1 *)v52->f0x40_64;
                if (v52 == NULL) goto L_b112;
            }
            a3->f0x68_64 = *(uint64_u *)sub_140337d50(a2, shadow_1);
        }
    } else {
        v53 = (struct s_140337dd0_33 *)a1->f0x0_64;
        if (!((v53->f0x10_32 >> 25) & 1)) {
            while (((uint64_t)v53->f0x10_32 & 0x600) == 0) {
                v53 = (struct s_140337dd0_33 *)v53->f0x40_64;
                if (v53 == NULL) {
                    VCALL(a3, 65)(a3, local_58, v53, 0) /* likely */;
                    break;
                }
            }
        }
        a3->f0x68_64 = *(uint64_u *)sub_140337d50(a2, shadow_1);
    }
L_b112:
    v54 = a3 == NULL;
    if (!v54) {
        local_38 = (uint64_t)a2;
        *(ptr_u *)local_30 = a3;
        sub_140301160(v42, shadow_1, &local_38, 0);
    }
    v55 = (uint32_t)a2->f0x10_64 & 0x200;
    v56 = v55 != 0;
    if (v56 || *(uint32_u *)&g_1423b8e1c == v55) {
        v57 = v56;
    } else {
        v58 = (struct s_140337dd0_33 *)a1->f0x0_64;
        v59 = (struct s_140337dd0_1 *)a2->f0x40_64;
        while (v59 != NULL) {
            if ((void *)v59 == v58) {
                v57 = v56;
                goto L_b125;
            }
            v59 = (struct s_140337dd0_1 *)v59->f0x40_64;
        }
        if (v58 == NULL) {
            v57 = v56;
        } else if (v54) {
            v57 = 0;
        } else {
            v60 = (struct s_140337dd0_41 *)a3;
            while (!((v60->f0x10_32 >> 9) & 1)) {
                v60 = (struct s_140337dd0_41 *)v60->f0x40_64;
                if (v60 == NULL) {
                    v57 = 0;
                    goto L_b125;
                }
            }
            v57 = 1;
        }
    }
L_b125:
    if (v57 == 0) {
        local_38 = (uint64_t)a2;
        *(ptr_u *)local_30 = a3;
        sub_140315e20((void *)a1 + 120, shadow_1, &local_38, 0);
    }
    return (uint64_t)a3;
}
