/* sub_141496b30 @ 0x141496b30
 * 705 bytes, 47 blocks, 199 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141496b73 sub_141496450
 *   0x141496baf sub_141373c80
 *   0x141496bb9 sub_141373be0
 *   0x141496bd4 sub_141496450
 *   0x141496c63 (indirect)
 *   0x141496cb6 sub_14148d880
 *   0x141496ce0 sub_14148d880
 *   0x141496d43 sub_14148d880
 *   0x141496d6e sub_14148d880
 *   0x141496d9c sub_1414985b0
 *   0x141496db8 (indirect)
 * structure: 27 ifs, 0 switches, 0 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_141496b30(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141496b30_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint8_t _pad_0x8[8];
            uint64_t f0x10_64; /* struct s_141496b30_33 * */
            uint8_t _pad_0x18[24];
            uint64_t f0x30_64; /* struct s_141496b30_32 * */
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint8_t _pad_0x48[88];
            uint8_t f0xa0_8;
            uint8_t _pad_0xa1[1];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[160];
            uint16_t f0xa0_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141496b30_0) == 162, "");

struct s_141496b30_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141496b30_32) == 16, "");

struct s_141496b30_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_141496b30_34 * */
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[257];
    uint8_t f0x149_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141496b30_33) == 330, "");

struct s_141496b30_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141496b30_34) == 65, "");

// 0x141496b30 sub_141496b30 (705 bytes)
// likely: the result (heuristic)
int8_t sub_141496b30(struct s_141496b30_0 *a1, uint32_t a2)
{
    uint16_t v1;
    struct s_141496b30_32 *v2, *v9;
    uint64_t v3, v5, v6, v10, v12, v13, v16, v17, v18, v19, v20, v25, v26;
    uint8_t v4, v11, v14, v22, v24;
    uint32_t v7, v8;
    struct s_141496b30_33 *v15, *v21, *v27, *v28;
    struct s_141496b30_34 *v23;
    void *v29;
    uint64_t local_48;
    uint8_t local_40[8];
    uint16_t local_38;

    v1 = a2;
    if (a2 == 0) {
        return 0;
    }
    if (((a1->f0xa0_8 >> 5) & 1) != 0) {
        return 0;
    }
    v2 = (struct s_141496b30_32 *)a1->f0x30_64;
    if (v2 != NULL) {
        v3 = sub_141496450(v2, (uint16_t)a2);
        if (v3 == -1) {
            v4 = 1;
        } else {
            if ((int64_t)v3 > -1) {
                v5 = v2->f0x8_64;
                if (v3 >= v5) {
                    v3 = v5 - 1;
                }
                if ((int64_t)v3 < 0) {
                    v4 = 1;
                    goto L_b11;
                }
            } else {
                v3 = 0;
            }
            if (v3 < v2->f0x8_64) {
                v4 = 0;
            } else {
                v4 = 1;
            }
        }
    L_b11:
        if (v4 != 0) {
            v6 = sub_141373c80((uint16_t)a2);
            v7 = (uint32_t)sub_141373be0((uint16_t)a2);
            v8 = a2 != (uint32_t)v6 ? (uint32_t)v6 : v7;
            v9 = (struct s_141496b30_32 *)a1->f0x30_64;
            if (v9 == NULL) {
                v1 = v8;
            } else {
                v10 = sub_141496450(v9, (uint16_t)v8);
                if (v10 == -1) {
                    v11 = 1;
                } else {
                    if ((int64_t)v10 > -1) {
                        v12 = v9->f0x8_64;
                        if (v10 >= v12) {
                            v10 = v12 - 1;
                        }
                        if ((int64_t)v10 < 0) {
                            v11 = 1;
                            goto L_b21;
                        }
                    } else {
                        v10 = 0;
                    }
                    if (v10 < v9->f0x8_64) {
                        v11 = 0;
                    } else {
                        v11 = 1;
                    }
                }
            L_b21:
                if (v11 != 0) {
                    return 0;
                }
                v1 = v8;
            }
        }
    }
    v13 = a1->f0x40_64;
    v14 = 0;
    v15 = (struct s_141496b30_33 *)a1->f0x10_64;
    v16 = v15->f0x38_64;
    v17 = v15->f0x40_64;
    v18 = v15->f0x40_64;
    v19 = v16 < v17 ? v16 : v17;
    v20 = v18 < v16 ? v16 : v18;
    if ((uint8_t)VCALL(a1, 2)(a1) /* likely */ != 0) {
        return v14;
    }
    if (v1 == 13) {
        v21 = (struct s_141496b30_33 *)a1->f0x10_64;
        if ((v21->f0x149_8 & 4) == 0) {
            v22 = 0;
        } else {
            a1->f0xa0_16 = a1->f0xa0_16 & 0xffbf;
            v23 = (struct s_141496b30_34 *)v21->f0x10_64;
            if (v19 != v20) {
                v24 = v23->f0x40_8 & 2;
                local_48 = v19;
                *(uint64_u *)local_40 = v20;
                local_38 = v24 != 0 ? 13 : 10;
                sub_14148d880(v21, 5, &local_48);
                v25 = v19 < v20 ? v19 : v20;
                v13 = v25 + 1;
                v22 = 1;
            } else {
                v26 = a1->f0x40_64;
                *(uint16_u *)local_40 = (v23->f0x40_8 & 2) != 0 ? 13 : 10;
                local_48 = v26;
                sub_14148d880(v21, 0, &local_48);
                v13 = v13 + 1;
                v22 = 1;
            }
        }
    } else {
        if (v1 < 32) {
            return v14;
        }
        if (v19 == v20) {
            if (a1->f0xa0_8 >> 7 != 0) {
                v20 = v20 + 1;
            }
            if (v19 == v20) {
                v27 = (struct s_141496b30_33 *)a1->f0x10_64;
                local_48 = a1->f0x40_64;
                *(uint16_u *)local_40 = v1;
                v13 = v13 + sub_14148d880(v27, 0, &local_48);
                v22 = 1;
                goto L_b38;
            }
        }
        v28 = (struct s_141496b30_33 *)a1->f0x10_64;
        local_48 = v19;
        *(uint64_u *)local_40 = v20;
        local_38 = v1;
        v13 = sub_14148d880(v28, 5, &local_48) + (v19 < v20 ? v19 : v20);
        v22 = 1;
    }
L_b38:
    if (a1->f0x40_64 != v13 || v19 != v13 || v20 != v13) {
        sub_1414985b0(a1, v13, 0);
        v14 = 1;
    }
    if (v22 != 0) {
        v29 = (void *)v15->f0x20_64;
        if (v29 != NULL) {
            VCALL(v29, 8)(v29, a1) /* likely */;
        }
    }
    return v14;
}
