/* sub_140e3c390 @ 0x140e3c390
 * 926 bytes, 79 blocks, 233 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3c3be sub_14053b0c0
 *   0x140e3c3ca sub_14053e3c0
 *   0x140e3c41e sub_14053b0c0
 *   0x140e3c42a sub_14053e3c0
 *   0x140e3c4a4 (indirect)
 *   0x140e3c4af (indirect)
 *   0x140e3c4d7 sub_1408db2a0
 *   0x140e3c4e3 sub_1408ddd90
 *   0x140e3c52a sub_1408db2a0
 *   0x140e3c536 sub_1408ddd90
 *   0x140e3c5a2 sub_140afc070
 *   0x140e3c5ae sub_140afe170
 *   0x140e3c5f5 sub_140afc070
 *   0x140e3c601 sub_140afe170
 *   0x140e3c691 sub_140b4b2f0
 *   0x140e3c69d sub_140b4f060
 *   0x140e3c6ee sub_140b4b2f0
 *   0x140e3c6fa sub_140b4f060
 * structure: 53 ifs, 0 switches, 8 loops, 13 gotos, 7 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 * globals:
 *   0x1424f66a0 g_1424f66a0 read|write 8
 *   0x1424ff820 g_1424ff820 read|write 8
 *   0x142508d60 g_142508d60 read|write 8
 *   0x142509248 g_142509248 read|write 8
 * interface:
 *   signature: i32@rax sub_140e3c390(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e3c390_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140e3c390_33 * */
    uint8_t _pad_0x58[520];
    uint64_t f0x260_64;
    uint8_t _pad_0x268[24];
    uint64_t f0x280_64;
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3c390_2) == 656, "");

struct s_140e3c390_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140e3c390_32 * */
    uint8_t _pad_0x58[520];
    uint64_t f0x260_64;
    uint8_t _pad_0x268[24];
    uint64_t f0x280_64;
    uint64_t f0x288_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3c390_1) == 656, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e3c390_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e3c390_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3c390_32) == 136, "");

struct s_140e3c390_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e3c390_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3c390_33) == 136, "");

// 0x140e3c390 sub_140e3c390 (926 bytes)
// likely: the result (heuristic)
int32_t sub_140e3c390(uint64_t a1, struct s_140e3c390_1 *a2, struct s_140e3c390_2 *a3)
{
    void *v1, *v10, *v15, *v20;
    bool v2, v5;
    struct s_140e3c390_1 *v3, *v11, *v16;
    struct s_140e3c390_32 *v4, *v12, *v17, *v21;
    struct s_140e3c390_2 *v6, *v13, *v18;
    struct s_140e3c390_33 *v7, *v14, *v19, *v22;
    uint64_t v8, v9;

    v1 = *(ptr_u *)&g_1424f66a0;
    v2 = a2 == NULL;
    if (v2) {
        v3 = NULL;
    } else {
        if (v1 == NULL) {
            *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
            sub_14053e3c0();
            v1 = *(ptr_u *)&g_1424f66a0;
            if (v1 == NULL) {
                v3 = a2;
                goto L_b8;
            }
        }
        v4 = (struct s_140e3c390_32 *)a2->f0x50_64;
        if (v4 == NULL) {
            v3 = NULL;
        } else {
            while (v4 != v1) {
                v4 = (struct s_140e3c390_32 *)v4->f0x80_64;
                if (v4 == NULL) {
                    v3 = NULL;
                    goto L_b8;
                }
            }
            v3 = a2;
        }
    }
L_b8:
    v5 = a3 == NULL;
    if (v5) {
        v6 = NULL;
    } else {
        if (v1 == NULL) {
            *(uint64_u *)&g_1424f66a0 = sub_14053b0c0(u"Engine");
            sub_14053e3c0();
            v1 = *(ptr_u *)&g_1424f66a0;
            if (v1 == NULL) {
                v6 = a3;
                goto L_b16;
            }
        }
        v7 = (struct s_140e3c390_33 *)a3->f0x50_64;
        if (v7 == NULL) {
            v6 = NULL;
        } else {
            while (v7 != v1) {
                v7 = (struct s_140e3c390_33 *)v7->f0x80_64;
                if (v7 == NULL) {
                    v6 = NULL;
                    goto L_b16;
                }
            }
            v6 = a3;
        }
    }
L_b16:
    if (v3 != NULL && v6 != NULL) {
        if (v3->f0x288_64 == v6->f0x288_64) {
            return 1;
        }
        v8 = *(uint64_u *)(v6->f0x0_64 + 1344);
        v9 = VCALL(v3, 168)(v3, 0) /* likely */;
        if (v9 == ((fn_t)v8)(v6, 0) /* likely */) {
            return 1;
        }
    }
    v10 = *(ptr_u *)&g_1424ff820;
    if (v2) {
        v11 = NULL;
    } else {
        if (v10 == NULL) {
            *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
            sub_1408ddd90();
            v10 = *(ptr_u *)&g_1424ff820;
            if (v10 == NULL) {
                v11 = a2;
                goto L_b27;
            }
        }
        v12 = (struct s_140e3c390_32 *)a2->f0x50_64;
        if (v12 == NULL) {
            v11 = NULL;
        } else {
            while (v12 != v10) {
                v12 = (struct s_140e3c390_32 *)v12->f0x80_64;
                if (v12 == NULL) {
                    v11 = NULL;
                    goto L_b27;
                }
            }
            v11 = a2;
        }
    }
L_b27:
    if (v5) {
        v13 = NULL;
    } else {
        if (v10 == NULL) {
            *(uint64_u *)&g_1424ff820 = sub_1408db2a0(u"Engine");
            sub_1408ddd90();
            v10 = *(ptr_u *)&g_1424ff820;
            if (v10 == NULL) {
                v13 = a3;
                goto L_b34;
            }
        }
        v14 = (struct s_140e3c390_33 *)a3->f0x50_64;
        if (v14 == NULL) {
            v13 = NULL;
        } else {
            while (v14 != v10) {
                v14 = (struct s_140e3c390_33 *)v14->f0x80_64;
                if (v14 == NULL) {
                    v13 = NULL;
                    goto L_b34;
                }
            }
            v13 = a3;
        }
    }
L_b34:
    if (v11 != NULL && v13 != NULL && v11->f0x280_64 == v13->f0x280_64) {
        return 1;
    }
    v15 = *(ptr_u *)&g_142508d60;
    if (v2) {
        v16 = NULL;
    } else {
        if (v15 == NULL) {
            *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
            sub_140afe170();
            v15 = *(ptr_u *)&g_142508d60;
            if (v15 == NULL) {
                v16 = a2;
                goto L_b45;
            }
        }
        v17 = (struct s_140e3c390_32 *)a2->f0x50_64;
        if (v17 == NULL) {
            v16 = NULL;
        } else {
            while (v17 != v15) {
                v17 = (struct s_140e3c390_32 *)v17->f0x80_64;
                if (v17 == NULL) {
                    v16 = NULL;
                    goto L_b45;
                }
            }
            v16 = a2;
        }
    }
L_b45:
    if (v5) {
        v18 = NULL;
    } else {
        if (v15 == NULL) {
            *(uint64_u *)&g_142508d60 = sub_140afc070(u"Engine");
            sub_140afe170();
            v15 = *(ptr_u *)&g_142508d60;
            if (v15 == NULL) {
                v18 = a3;
                goto L_b59;
            }
        }
        v19 = (struct s_140e3c390_33 *)a3->f0x50_64;
        if (v19 == NULL) {
            v18 = NULL;
        } else {
            while (v19 != v15) {
                v19 = (struct s_140e3c390_33 *)v19->f0x80_64;
                if (v19 == NULL) {
                    v18 = NULL;
                    goto L_b59;
                }
            }
            v18 = a3;
        }
    }
L_b59:
    if (v16 != NULL && v18 != NULL && v16->f0x260_64 == v18->f0x260_64) {
        return 1;
    }
    if (v2) {
        return 0;
    }
    v20 = *(ptr_u *)&g_142509248;
    if (v20 == NULL) {
        *(uint64_u *)&g_142509248 = sub_140b4b2f0(u"Engine");
        sub_140b4f060();
        v20 = *(ptr_u *)&g_142509248;
        if (v20 == NULL) goto L_b70;
    }
    v21 = (struct s_140e3c390_32 *)a2->f0x50_64;
    if (v21 == NULL) {
        return 0;
    }
    while (v21 != v20) {
        v21 = (struct s_140e3c390_32 *)v21->f0x80_64;
        if (v21 == NULL) {
            return 0;
        }
    }
L_b70:
    if (v5) {
        return 0;
    }
    if (v20 == NULL) {
        *(uint64_u *)&g_142509248 = sub_140b4b2f0(u"Engine");
        sub_140b4f060();
        v20 = *(ptr_u *)&g_142509248;
        if (v20 == NULL) {
            return 1;
        }
    }
    v22 = (struct s_140e3c390_33 *)a3->f0x50_64;
    while (v22 != NULL) {
        if (v22 == v20) {
            return 1;
        }
        v22 = (struct s_140e3c390_33 *)v22->f0x80_64;
    }
    return 0;
}
