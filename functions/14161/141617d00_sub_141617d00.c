/* sub_141617d00 @ 0x141617d00
 * 1283 bytes, 126 blocks, 360 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141617d36 sub_141543270
 *   0x141617d68 sub_141543270
 *   0x141617d9a sub_141543270
 *   0x141617dcc sub_141543270
 *   0x141617dfe sub_141543270
 *   0x141617e30 sub_141543270
 *   0x141617e62 sub_141543270
 *   0x141617e94 sub_141543270
 *   0x141617ec6 sub_141543270
 *   0x141617ef8 sub_141543270
 *   0x141617f2a sub_141543270
 *   0x141617f5c sub_141543270
 *   0x141617f8e sub_141543270
 *   0x141617fc0 sub_141543270
 *   0x141617ff2 sub_141543270
 *   0x141618024 sub_141543270
 *   0x141618056 sub_141543270
 *   0x141618088 sub_141543270
 *   0x1416180ba sub_141543270
 *   0x1416180ec sub_141543270
 *   0x14161811e sub_141543270
 *   0x141618150 sub_141543270
 *   0x141618182 sub_141543270
 *   0x1416181b4 sub_141543270
 *   0x1416181f1 sub_141543270
 * tail calls:
 *   class_142051eb8::class_142051eb8 (2)
 *   class_142051eb8::class_142051eb8 (2)
 * structure: 75 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141617d00(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141617d00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[736];
    uint64_t f0x2e0_64; /* struct s_141617d00_56 * */
    uint64_t f0x2e8_64; /* struct s_141617d00_55 * */
    uint64_t f0x2f0_64; /* struct s_141617d00_54 * */
    uint64_t f0x2f8_64; /* struct s_141617d00_53 * */
    uint64_t f0x300_64; /* struct s_141617d00_52 * */
    uint64_t f0x308_64; /* struct s_141617d00_51 * */
    uint64_t f0x310_64; /* struct s_141617d00_50 * */
    uint64_t f0x318_64; /* struct s_141617d00_49 * */
    uint64_t f0x320_64; /* struct s_141617d00_48 * */
    uint64_t f0x328_64; /* struct s_141617d00_47 * */
    uint64_t f0x330_64; /* struct s_141617d00_46 * */
    uint64_t f0x338_64; /* struct s_141617d00_45 * */
    uint64_t f0x340_64; /* struct s_141617d00_44 * */
    uint64_t f0x348_64; /* struct s_141617d00_43 * */
    uint64_t f0x350_64; /* struct s_141617d00_42 * */
    uint64_t f0x358_64; /* struct s_141617d00_41 * */
    uint64_t f0x360_64; /* struct s_141617d00_40 * */
    uint64_t f0x368_64; /* struct s_141617d00_39 * */
    uint64_t f0x370_64; /* struct s_141617d00_38 * */
    uint64_t f0x378_64; /* struct s_141617d00_37 * */
    uint64_t f0x380_64; /* struct s_141617d00_36 * */
    uint64_t f0x388_64; /* struct s_141617d00_35 * */
    uint64_t f0x390_64; /* struct s_141617d00_34 * */
    uint64_t f0x398_64; /* struct s_141617d00_33 * */
    uint64_t f0x3a0_64; /* struct s_141617d00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617d00_0) == 936, "");

struct s_141617d00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617d00_32) == 36, "");

struct s_141617d00_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617d00_33) == 36, "");

struct s_141617d00_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617d00_34) == 36, "");

struct s_141617d00_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617d00_35) == 36, "");

struct s_141617d00_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617d00_36) == 36, "");

struct s_141617d00_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617d00_37) == 36, "");

struct s_141617d00_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617d00_38) == 36, "");

struct s_141617d00_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617d00_39) == 36, "");

struct s_141617d00_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617d00_40) == 36, "");

struct s_141617d00_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617d00_41) == 36, "");

struct s_141617d00_42 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617d00_42) == 36, "");

struct s_141617d00_43 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617d00_43) == 36, "");

struct s_141617d00_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617d00_44) == 36, "");

struct s_141617d00_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617d00_45) == 36, "");

struct s_141617d00_46 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617d00_46) == 36, "");

struct s_141617d00_47 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617d00_47) == 36, "");

struct s_141617d00_48 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617d00_48) == 36, "");

struct s_141617d00_49 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617d00_49) == 36, "");

struct s_141617d00_50 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617d00_50) == 36, "");

struct s_141617d00_51 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617d00_51) == 36, "");

struct s_141617d00_52 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617d00_52) == 36, "");

struct s_141617d00_53 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617d00_53) == 36, "");

struct s_141617d00_54 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617d00_54) == 36, "");

struct s_141617d00_55 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617d00_55) == 36, "");

struct s_141617d00_56 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141617d00_56) == 36, "");

// 0x141617d00 sub_141617d00 (1283 bytes)
// likely: that there is no result (heuristic)
void sub_141617d00(struct s_141617d00_0 *a1)
{
    struct s_141617d00_32 *v1;
    uint32_t v2, v4, v6, v8, v10, v12, v14, v16, v18, v20, v22, v24, v26, v28, v30, v32, v34, v36, v38,
        v40, v42, v44, v46, v48, v50;
    struct s_141617d00_33 *v3;
    struct s_141617d00_34 *v5;
    struct s_141617d00_35 *v7;
    struct s_141617d00_36 *v9;
    struct s_141617d00_37 *v11;
    struct s_141617d00_38 *v13;
    struct s_141617d00_39 *v15;
    struct s_141617d00_40 *v17;
    struct s_141617d00_41 *v19;
    struct s_141617d00_42 *v21;
    struct s_141617d00_43 *v23;
    struct s_141617d00_44 *v25;
    struct s_141617d00_45 *v27;
    struct s_141617d00_46 *v29;
    struct s_141617d00_47 *v31;
    struct s_141617d00_48 *v33;
    struct s_141617d00_49 *v35;
    struct s_141617d00_50 *v37;
    struct s_141617d00_51 *v39;
    struct s_141617d00_52 *v41;
    struct s_141617d00_53 *v43;
    struct s_141617d00_54 *v45;
    struct s_141617d00_55 *v47;
    struct s_141617d00_56 *v49;

    v1 = (struct s_141617d00_32 *)a1->f0x3a0_64;
    if (v1 != NULL) {
        if (((uint8_t)(uint64_t)v1 & 1) == 0) {
            v2 = v1->f0x20_32;
            if ((v2 & 0x3fffff) != 0) {
                v1->f0x20_32 = v2 - 1;
                sub_141543270(v1);
            }
        } else {
            a1->f0x3a0_64 = (uint64_t)v1 - 1;
        }
    }
    v3 = (struct s_141617d00_33 *)a1->f0x398_64;
    if (v3 != NULL) {
        if (((uint8_t)(uint64_t)v3 & 1) == 0) {
            v4 = v3->f0x20_32;
            if ((v4 & 0x3fffff) != 0) {
                v3->f0x20_32 = v4 - 1;
                sub_141543270(v3);
            }
        } else {
            a1->f0x398_64 = (uint64_t)v3 - 1;
        }
    }
    v5 = (struct s_141617d00_34 *)a1->f0x390_64;
    if (v5 != NULL) {
        if (((uint8_t)(uint64_t)v5 & 1) == 0) {
            v6 = v5->f0x20_32;
            if ((v6 & 0x3fffff) != 0) {
                v5->f0x20_32 = v6 - 1;
                sub_141543270(v5);
            }
        } else {
            a1->f0x390_64 = (uint64_t)v5 - 1;
        }
    }
    v7 = (struct s_141617d00_35 *)a1->f0x388_64;
    if (v7 != NULL) {
        if (((uint8_t)(uint64_t)v7 & 1) == 0) {
            v8 = v7->f0x20_32;
            if ((v8 & 0x3fffff) != 0) {
                v7->f0x20_32 = v8 - 1;
                sub_141543270(v7);
            }
        } else {
            a1->f0x388_64 = (uint64_t)v7 - 1;
        }
    }
    v9 = (struct s_141617d00_36 *)a1->f0x380_64;
    if (v9 != NULL) {
        if (((uint8_t)(uint64_t)v9 & 1) == 0) {
            v10 = v9->f0x20_32;
            if ((v10 & 0x3fffff) != 0) {
                v9->f0x20_32 = v10 - 1;
                sub_141543270(v9);
            }
        } else {
            a1->f0x380_64 = (uint64_t)v9 - 1;
        }
    }
    v11 = (struct s_141617d00_37 *)a1->f0x378_64;
    if (v11 != NULL) {
        if (((uint8_t)(uint64_t)v11 & 1) == 0) {
            v12 = v11->f0x20_32;
            if ((v12 & 0x3fffff) != 0) {
                v11->f0x20_32 = v12 - 1;
                sub_141543270(v11);
            }
        } else {
            a1->f0x378_64 = (uint64_t)v11 - 1;
        }
    }
    v13 = (struct s_141617d00_38 *)a1->f0x370_64;
    if (v13 != NULL) {
        if (((uint8_t)(uint64_t)v13 & 1) == 0) {
            v14 = v13->f0x20_32;
            if ((v14 & 0x3fffff) != 0) {
                v13->f0x20_32 = v14 - 1;
                sub_141543270(v13);
            }
        } else {
            a1->f0x370_64 = (uint64_t)v13 - 1;
        }
    }
    v15 = (struct s_141617d00_39 *)a1->f0x368_64;
    if (v15 != NULL) {
        if (((uint8_t)(uint64_t)v15 & 1) == 0) {
            v16 = v15->f0x20_32;
            if ((v16 & 0x3fffff) != 0) {
                v15->f0x20_32 = v16 - 1;
                sub_141543270(v15);
            }
        } else {
            a1->f0x368_64 = (uint64_t)v15 - 1;
        }
    }
    v17 = (struct s_141617d00_40 *)a1->f0x360_64;
    if (v17 != NULL) {
        if (((uint8_t)(uint64_t)v17 & 1) == 0) {
            v18 = v17->f0x20_32;
            if ((v18 & 0x3fffff) != 0) {
                v17->f0x20_32 = v18 - 1;
                sub_141543270(v17);
            }
        } else {
            a1->f0x360_64 = (uint64_t)v17 - 1;
        }
    }
    v19 = (struct s_141617d00_41 *)a1->f0x358_64;
    if (v19 != NULL) {
        if (((uint8_t)(uint64_t)v19 & 1) == 0) {
            v20 = v19->f0x20_32;
            if ((v20 & 0x3fffff) != 0) {
                v19->f0x20_32 = v20 - 1;
                sub_141543270(v19);
            }
        } else {
            a1->f0x358_64 = (uint64_t)v19 - 1;
        }
    }
    v21 = (struct s_141617d00_42 *)a1->f0x350_64;
    if (v21 != NULL) {
        if (((uint8_t)(uint64_t)v21 & 1) == 0) {
            v22 = v21->f0x20_32;
            if ((v22 & 0x3fffff) != 0) {
                v21->f0x20_32 = v22 - 1;
                sub_141543270(v21);
            }
        } else {
            a1->f0x350_64 = (uint64_t)v21 - 1;
        }
    }
    v23 = (struct s_141617d00_43 *)a1->f0x348_64;
    if (v23 != NULL) {
        if (((uint8_t)(uint64_t)v23 & 1) == 0) {
            v24 = v23->f0x20_32;
            if ((v24 & 0x3fffff) != 0) {
                v23->f0x20_32 = v24 - 1;
                sub_141543270(v23);
            }
        } else {
            a1->f0x348_64 = (uint64_t)v23 - 1;
        }
    }
    v25 = (struct s_141617d00_44 *)a1->f0x340_64;
    if (v25 != NULL) {
        if (((uint8_t)(uint64_t)v25 & 1) == 0) {
            v26 = v25->f0x20_32;
            if ((v26 & 0x3fffff) != 0) {
                v25->f0x20_32 = v26 - 1;
                sub_141543270(v25);
            }
        } else {
            a1->f0x340_64 = (uint64_t)v25 - 1;
        }
    }
    v27 = (struct s_141617d00_45 *)a1->f0x338_64;
    if (v27 != NULL) {
        if (((uint8_t)(uint64_t)v27 & 1) == 0) {
            v28 = v27->f0x20_32;
            if ((v28 & 0x3fffff) != 0) {
                v27->f0x20_32 = v28 - 1;
                sub_141543270(v27);
            }
        } else {
            a1->f0x338_64 = (uint64_t)v27 - 1;
        }
    }
    v29 = (struct s_141617d00_46 *)a1->f0x330_64;
    if (v29 != NULL) {
        if (((uint8_t)(uint64_t)v29 & 1) == 0) {
            v30 = v29->f0x20_32;
            if ((v30 & 0x3fffff) != 0) {
                v29->f0x20_32 = v30 - 1;
                sub_141543270(v29);
            }
        } else {
            a1->f0x330_64 = (uint64_t)v29 - 1;
        }
    }
    v31 = (struct s_141617d00_47 *)a1->f0x328_64;
    if (v31 != NULL) {
        if (((uint8_t)(uint64_t)v31 & 1) == 0) {
            v32 = v31->f0x20_32;
            if ((v32 & 0x3fffff) != 0) {
                v31->f0x20_32 = v32 - 1;
                sub_141543270(v31);
            }
        } else {
            a1->f0x328_64 = (uint64_t)v31 - 1;
        }
    }
    v33 = (struct s_141617d00_48 *)a1->f0x320_64;
    if (v33 != NULL) {
        if (((uint8_t)(uint64_t)v33 & 1) == 0) {
            v34 = v33->f0x20_32;
            if ((v34 & 0x3fffff) != 0) {
                v33->f0x20_32 = v34 - 1;
                sub_141543270(v33);
            }
        } else {
            a1->f0x320_64 = (uint64_t)v33 - 1;
        }
    }
    v35 = (struct s_141617d00_49 *)a1->f0x318_64;
    if (v35 != NULL) {
        if (((uint8_t)(uint64_t)v35 & 1) == 0) {
            v36 = v35->f0x20_32;
            if ((v36 & 0x3fffff) != 0) {
                v35->f0x20_32 = v36 - 1;
                sub_141543270(v35);
            }
        } else {
            a1->f0x318_64 = (uint64_t)v35 - 1;
        }
    }
    v37 = (struct s_141617d00_50 *)a1->f0x310_64;
    if (v37 != NULL) {
        if (((uint8_t)(uint64_t)v37 & 1) == 0) {
            v38 = v37->f0x20_32;
            if ((v38 & 0x3fffff) != 0) {
                v37->f0x20_32 = v38 - 1;
                sub_141543270(v37);
            }
        } else {
            a1->f0x310_64 = (uint64_t)v37 - 1;
        }
    }
    v39 = (struct s_141617d00_51 *)a1->f0x308_64;
    if (v39 != NULL) {
        if (((uint8_t)(uint64_t)v39 & 1) == 0) {
            v40 = v39->f0x20_32;
            if ((v40 & 0x3fffff) != 0) {
                v39->f0x20_32 = v40 - 1;
                sub_141543270(v39);
            }
        } else {
            a1->f0x308_64 = (uint64_t)v39 - 1;
        }
    }
    v41 = (struct s_141617d00_52 *)a1->f0x300_64;
    if (v41 != NULL) {
        if (((uint8_t)(uint64_t)v41 & 1) == 0) {
            v42 = v41->f0x20_32;
            if ((v42 & 0x3fffff) != 0) {
                v41->f0x20_32 = v42 - 1;
                sub_141543270(v41);
            }
        } else {
            a1->f0x300_64 = (uint64_t)v41 - 1;
        }
    }
    v43 = (struct s_141617d00_53 *)a1->f0x2f8_64;
    if (v43 != NULL) {
        if (((uint8_t)(uint64_t)v43 & 1) == 0) {
            v44 = v43->f0x20_32;
            if ((v44 & 0x3fffff) != 0) {
                v43->f0x20_32 = v44 - 1;
                sub_141543270(v43);
            }
        } else {
            a1->f0x2f8_64 = (uint64_t)v43 - 1;
        }
    }
    v45 = (struct s_141617d00_54 *)a1->f0x2f0_64;
    if (v45 != NULL) {
        if (((uint8_t)(uint64_t)v45 & 1) == 0) {
            v46 = v45->f0x20_32;
            if ((v46 & 0x3fffff) != 0) {
                v45->f0x20_32 = v46 - 1;
                sub_141543270(v45);
            }
        } else {
            a1->f0x2f0_64 = (uint64_t)v45 - 1;
        }
    }
    v47 = (struct s_141617d00_55 *)a1->f0x2e8_64;
    if (v47 != NULL) {
        if (((uint8_t)(uint64_t)v47 & 1) == 0) {
            v48 = v47->f0x20_32;
            if ((v48 & 0x3fffff) != 0) {
                v47->f0x20_32 = v48 - 1;
                sub_141543270(v47);
            }
        } else {
            a1->f0x2e8_64 = (uint64_t)v47 - 1;
        }
    }
    v49 = (struct s_141617d00_56 *)a1->f0x2e0_64;
    if (v49 == NULL) {
        class_142051eb8__ctor_2((struct class_142051eb8 *)a1); return;
    }
    if (((uint8_t)(uint64_t)v49 & 1) != 0) {
        a1->f0x2e0_64 = (uint64_t)v49 - 1;
        class_142051eb8__ctor_2((struct class_142051eb8 *)a1); return;
    }
    v50 = v49->f0x20_32;
    if ((v50 & 0x3fffff) != 0) {
        v49->f0x20_32 = v50 - 1;
        sub_141543270(v49);
    }
    class_142051eb8__ctor_2((struct class_142051eb8 *)a1); return;
}
