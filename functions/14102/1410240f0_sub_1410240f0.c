/* sub_1410240f0 @ 0x1410240f0
 * 996 bytes, 64 blocks, 273 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14102412a (indirect)
 *   0x14102417f (indirect)
 *   0x14102419e (indirect)
 *   0x141024215 sub_141025f80
 *   0x14102425e (indirect)
 *   0x1410242d5 sub_141025f80
 *   0x141024322 (indirect)
 *   0x141024395 sub_141025f80
 *   0x1410243d4 (indirect)
 *   0x14102444a sub_141025f80
 * structure: 40 ifs, 0 switches, 9 loops, 4 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: i8@rax sub_1410240f0(i64 a0@rcx, i16 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1410240f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_1410240f0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410240f0_0) == 96, "");

struct s_1410240f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410240f0_32) == 33, "");

struct s_1410240f0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t f0x2_8;
            uint8_t _pad_0x3[5];
            uint32_t f0x8_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1410240f0_33 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410240f0_33) == 12, "");

struct s_1410240f0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410240f0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410240f0_34) == 16, "");

struct s_1410240f0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410240f0_35 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410240f0_35) == 68, "");

struct s_1410240f0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410240f0_37 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410240f0_36) == 16, "");

struct s_1410240f0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410240f0_37 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410240f0_37) == 68, "");

struct s_1410240f0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410240f0_39 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410240f0_38) == 16, "");

struct s_1410240f0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410240f0_39 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410240f0_39) == 68, "");

struct s_1410240f0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1410240f0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410240f0_40) == 16, "");

struct s_1410240f0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1410240f0_41 * */
    uint8_t _pad_0x18[24];
    uint64_t f0x30_64; /* pointer */
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410240f0_41) == 68, "");

// 0x1410240f0 sub_1410240f0 (996 bytes)
// likely: the result (heuristic)
int8_t sub_1410240f0(struct s_1410240f0_0 *a1, uint16_t a2, void *a3)
{
    uint64_t r12; // = r12 at entry
    void *v1, *v11, *v22, *v33, *v44;
    struct s_1410240f0_33 *v2, *v3, *v52;
    struct s_1410240f0_32 *v4;
    uint8_t v5, v6;
    uint64_t v7, v12, v15, v23, v26, v34, v37, v45, v48;
    struct s_1410240f0_41 *v8;
    uint32_t v9, v13, v18, v20, v24, v29, v31, v35, v40, v42, v46, v51;
    float v10, v21, v32, v43;
    int32_t v14, v25, v36, v47;
    uint16_t v16, v27, v38, v49;
    bool v17, v28, v39, v50;
    struct s_1410240f0_39 *v19;
    struct s_1410240f0_37 *v30;
    struct s_1410240f0_35 *v41;

    v1 = (void *)(a1->f0x58_64 + 24);
    v2 = (struct s_1410240f0_33 *)VCALL(v1, 8)(v1) /* likely */;
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_1410240f0_33 *)v2->f0x0_64;
    if ((uint64_t)v3 == (uint64_t)v3 + ((uint64_t)v2->f0x8_32 << 2)) {
        return 0;
    }
    do {
        if (v3->f0x0_16 != a2) goto continue_b57;
        v4 = (struct s_1410240f0_32 *)a1->f0x58_64;
        v5 = 0;
        v6 = v3->f0x2_8;
        v7 = VCALL(&v4->f0x18_64, 18)((void *)v4 + 24) /* likely */;
        if (v6 != 3) {
            if (v6 != 5) {
                if (v6 != 4) {
                    if (v7 != 0) {
                        v8 = *(ptr_u *)(VCALL(&v4->f0x18_64, 18)((void *)v4 + 24) /* likely */ + 8);
                        if (v8 != NULL) {
                            do {
                                v9 = v8->f0x38_32;
                                if (v9 == 0) {
                                    v10 = 0.0f;
                                } else {
                                    v11 = (void *)v8->f0x30_64;
                                    v12 = v9;
                                    v13 = 0;
                                    for (;;) {
                                        v14 = ((uint32_t)v12 >> 1) + v13;
                                        v15 = ((int64_t)v14 << 4) + (uint64_t)v11;
                                        v16 = *(uint16_u *)v15;
                                        if (v16 == a2) break;
                                        v17 = v16 >= a2;
                                        v18 = (v17 ? (uint32_t)v12 : (uint32_t)(v12 - 1)) >> 1;
                                        if (v18 == 0) {
                                            v10 = 0.0f;
                                            goto continue_b54;
                                        }
                                        v12 = v18;
                                        v13 = v17 ? v13 : (uint32_t)(v14 + 1);
                                    }
                                    if (v15 == 0) {
                                        v10 = 0.0f;
                                    } else if (v4->f0x20_8 == 0) {
                                        v10 = 0.0f;
                                    } else {
                                        v10 = *(float_u *)(v15 + 4);
                                    }
                                }
                            continue_b54:
                                sub_141025f80(a1, a2, v6, v8->f0x40_32, v10);
                                *(float_u *)a3 = v10 + *(float_u *)a3;
                                v8 = (struct s_1410240f0_41 *)v8->f0x10_64;
                            } while (v8 != NULL);
                            v5 = 1;
                        }
                    }
                } else if (v7 != 0) {
                    v19 = *(ptr_u *)(VCALL(&v4->f0x18_64, 18)((void *)v4 + 24) /* likely */ + 8);
                    if (v19 != NULL) {
                        do {
                            v20 = v19->f0x38_32;
                            if (v20 == 0) {
                                v21 = 0.0f;
                            } else {
                                v22 = (void *)v19->f0x30_64;
                                v23 = v20;
                                v24 = 0;
                                for (;;) {
                                    v25 = ((uint32_t)v23 >> 1) + v24;
                                    v26 = ((int64_t)v25 << 4) + (uint64_t)v22;
                                    v27 = *(uint16_u *)v26;
                                    if (v27 == a2) break;
                                    v28 = v27 >= a2;
                                    v29 = (v28 ? (uint32_t)v23 : (uint32_t)(v23 - 1)) >> 1;
                                    if (v29 == 0) {
                                        v21 = 0.0f;
                                        goto continue_b41;
                                    }
                                    v23 = v29;
                                    v24 = v28 ? v24 : (uint32_t)(v25 + 1);
                                }
                                if (v26 == 0) {
                                    v21 = 0.0f;
                                } else if (v4->f0x20_8 == 0) {
                                    v21 = 0.0f;
                                } else {
                                    v21 = *(float_u *)(v26 + 4);
                                }
                            }
                        continue_b41:
                            sub_141025f80(a1, a2, 4, v19->f0x40_32, v21);
                            *(float_u *)a3 = v21 + *(float_u *)a3;
                            v19 = (struct s_1410240f0_39 *)v19->f0x10_64;
                        } while (v19 != NULL);
                        v5 = 1;
                    }
                }
            } else if (v7 != 0) {
                v30 = *(ptr_u *)(VCALL(&v4->f0x18_64, 18)((void *)v4 + 24) /* likely */ + 8);
                if (v30 != NULL) {
                    do {
                        v31 = v30->f0x38_32;
                        if (v31 == 0) {
                            v32 = 0.0f;
                        } else {
                            v33 = (void *)v30->f0x30_64;
                            v34 = v31;
                            v35 = 0;
                            for (;;) {
                                v36 = ((uint32_t)v34 >> 1) + v35;
                                v37 = ((int64_t)v36 << 4) + (uint64_t)v33;
                                v38 = *(uint16_u *)v37;
                                if (v38 == a2) break;
                                v39 = v38 >= a2;
                                v40 = (v39 ? (uint32_t)v34 : (uint32_t)(v34 - 1)) >> 1;
                                if (v40 == 0) {
                                    v32 = 0.0f;
                                    goto continue_b27;
                                }
                                v34 = v40;
                                v35 = v39 ? v35 : (uint32_t)(v36 + 1);
                            }
                            if (v37 == 0) {
                                v32 = 0.0f;
                            } else if (v4->f0x20_8 == 0) {
                                v32 = 0.0f;
                            } else {
                                v32 = *(float_u *)(v37 + 4);
                            }
                        }
                    continue_b27:
                        sub_141025f80(a1, a2, 5, v30->f0x40_32, v32);
                        *(float_u *)a3 = f32_max_x86(*(float_u *)a3, v32);
                        v30 = (struct s_1410240f0_37 *)v30->f0x10_64;
                    } while (v30 != NULL);
                    v5 = 1;
                }
            }
        } else if (v7 != 0) {
            v41 = *(ptr_u *)(VCALL(&v4->f0x18_64, 18)((void *)v4 + 24) /* likely */ + 8);
            if (v41 != NULL) {
                do {
                    v42 = v41->f0x38_32;
                    if (v42 == 0) {
                        v43 = 1.0f;
                    } else {
                        v44 = (void *)v41->f0x30_64;
                        v45 = v42;
                        v46 = 0;
                        for (;;) {
                            v47 = ((uint32_t)v45 >> 1) + v46;
                            v48 = ((int64_t)v47 << 4) + (uint64_t)v44;
                            v49 = *(uint16_u *)v48;
                            if (v49 == a2) break;
                            v50 = v49 >= a2;
                            v51 = (v50 ? (uint32_t)v45 : (uint32_t)(v45 - 1)) >> 1;
                            if (v51 == 0) {
                                v43 = 1.0f;
                                goto continue_b13;
                            }
                            v45 = v51;
                            v46 = v50 ? v46 : (uint32_t)(v47 + 1);
                        }
                        if (v48 == 0) {
                            v43 = 1.0f;
                        } else if (v4->f0x20_8 == 0) {
                            v43 = 1.0f;
                        } else {
                            v43 = *(float_u *)(v48 + 4);
                        }
                    }
                continue_b13:
                    sub_141025f80(a1, a2, 3, v41->f0x40_32, v43);
                    *(float_u *)a3 = v43 * *(float_u *)a3;
                    v41 = (struct s_1410240f0_35 *)v41->f0x10_64;
                } while (v41 != NULL);
                v5 = 1;
            }
        }
        if (v5 != 0) {
            return v6;
        }
        r12 = v5;
    continue_b57:
        v3 = (void *)v3 + 4;
        v52 = (struct s_1410240f0_33 *)v2->f0x0_64;
    } while ((uint64_t)v3 != (uint64_t)v52 + ((uint64_t)v2->f0x8_32 << 2));
    v2 = v52;
    return 0;
}
