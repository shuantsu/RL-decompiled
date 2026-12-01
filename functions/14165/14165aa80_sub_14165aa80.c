/* sub_14165aa80 @ 0x14165aa80
 * 666 bytes, 41 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14165aacb (indirect)
 *   0x14165aad4 sub_141388700
 *   0x14165aae4 (indirect)
 *   0x14165aaf3 sub_1413c7750
 *   0x14165ab63 (indirect)
 *   0x14165ab7f (indirect)
 *   0x14165ab8e sub_141648050
 *   0x14165ac00 sub_1413cc2a0
 *   0x14165ac27 (indirect)
 *   0x14165ac30 sub_1413cc2a0
 *   0x14165ac3e sub_1413cc2a0
 *   0x14165ac49 sub_141384840
 *   0x14165ac6e (indirect)
 *   0x14165ac7d sub_141648050
 *   0x14165acaf (indirect)
 *   0x14165acbd (indirect)
 *   0x14165acd9 (indirect)
 *   0x14165ace5 sub_141384840
 *   0x14165acf9 sub_1413793c0
 * structure: 24 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14165aa80(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1416568e0_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14165aa80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14165aa80_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165aa80_0) == 32, "");

struct s_14165aa80_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[58];
    uint16_t f0x6a_16;
    uint8_t _pad_0x6c[1];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165aa80_32) == 110, "");

struct s_1413c7750_0; /* likely: accessed elsewhere (types.h) */

struct s_14165aa80_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint64_t f0x38_64; /* struct s_14165aa80_34 * */
            uint8_t _pad_0x40[42];
            uint16_t f0x6a_16;
            uint8_t _pad_0x6c[1];
            uint8_t f0x6d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[107];
            uint8_t f0x6b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165aa80_33) == 110, "");

struct s_14165aa80_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[109];
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165aa80_34) == 110, "");

struct s_141648050_0; /* likely: accessed elsewhere (types.h) */

struct s_14165aa80_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[56];
            uint64_t f0x38_64; /* struct s_14165aa80_32 * */
            uint8_t _pad_0x40[42];
            uint16_t f0x6a_16;
            uint8_t _pad_0x6c[1];
            uint8_t f0x6d_8;
            uint8_t _pad_0x6e[106];
            uint64_t f0xd8_64; /* pointer */
            uint64_t f0xe0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[107];
            uint8_t f0x6b_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165aa80_35) == 232, "");

struct s_14165aa80_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165aa80_36) == 16, "");

struct s_14165aa80_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165aa80_37) == 40, "");

struct s_14165aa80_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165aa80_38) == 40, "");

struct s_1413c6f80_2; /* likely: accessed elsewhere (types.h) */

struct s_14165aa80_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[98];
    uint16_t f0x6a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14165aa80_39) == 108, "");

struct s_1413c6f80_0; /* likely: accessed elsewhere (types.h) */

// 0x14165aa80 sub_14165aa80 (666 bytes)
// likely: the result (heuristic)
uint64_t sub_14165aa80(struct s_14165aa80_0 *a1, int32_t a2)
{
    struct s_14165aa80_32 *v1, *v23, *v24;
    uint64_t v2, v6, v13, v16, v17, v27, v29, v30, v32;
    uint16_t v3;
    uint8_t v4;
    uint32_t v5, v15;
    struct s_14165aa80_33 *v7, *v8, *v9;
    struct s_14165aa80_34 *v10;
    void *v11, *v12, *v25, *v26;
    struct s_141648050_0 *v14;
    struct s_14165aa80_35 *v18, *v19, *v20;
    struct s_14165aa80_36 *v21;
    bool v22;
    struct s_141648050_0 *v28;
    struct s_14165aa80_39 *v31;

    v1 = (struct s_14165aa80_32 *)a1->f0x18_64;
    v2 = a2;
    v3 = v1->f0x6a_16;
    v4 = (uint8_t)v3 >> 4;
    if ((v4 & 1) != 0) {
        return v4;
    }
    if ((v3 & 0x1000) != 0 || (int32_t)v1->f0x2c_32 < -1) {
        return 4096;
    }
    if (sub_141388700(VCALL(v1, 70)(v1) /* likely */) != 0) {
        sub_1413c7750(VCALL(v1, 70)(v1) /* likely */, 0, 1);
    }
    v5 = 0;
    do {
        v6 = ((int64_t)(int32_t)v5 << 5) + (uint64_t)v1;
        if (*(uint64_u *)(v6 + 240) == 0) goto continue_b13;
        v7 = *(ptr_u *)*(uint64_u *)(v6 + 232);
        v8 = (v7->f0x6b_8 & 1) != 0 ? v7 : NULL;
        v9 = ((uint8_t)(v8->f0x6a_16 >> 9) & 1) != 0 ? v8 : NULL;
        if (v5 == (uint32_t)a2) goto continue_b13;
        v10 = (struct s_14165aa80_34 *)v8->f0x38_64;
        if (v10 == NULL) goto continue_b13;
        v11 = (void *)v10 + ((uint64_t)v10->f0x6d_8 << 2);
        VCALL(v11, 21)(v11, v8) /* likely */;
        v8->f0x38_64 = 0;
        if (v9 == NULL) goto continue_b13;
        v12 = (void *)v9 + ((uint64_t)v9->f0x6d_8 << 2);
        v13 = VCALL(v12, 1)(v12) /* likely */;
        if (v13 != 0) {
            v14 = (struct s_141648050_0 *)(v13 - 56);
        } else {
            v14 = NULL;
        }
        sub_141648050(v14);
    continue_b13:
        v15 = v5 + 1;
        v5 = v15;
    } while (v5 < 3);
    v16 = v2 << 5;
    v17 = v16 + (uint64_t)v1;
    if (*(uint64_u *)(v17 + 240) == 0) {
        return v16;
    }
    v18 = *(ptr_u *)*(uint64_u *)(v17 + 232);
    v19 = (v18->f0x6b_8 & 1) != 0 ? v18 : NULL;
    v20 = ((uint8_t)(v19->f0x6a_16 >> 9) & 1) != 0 ? v19 : NULL;
    v21 = *(ptr_u *)((void *)v1 + ((v2 + 7) << 5));
    v22 = v21 == NULL;
    if (!v22) {
        v21->f0x8_64 = v21->f0x8_64 + 1;
    }
    v23 = (struct s_14165aa80_32 *)v19->f0x38_64;
    if (v23 != NULL) {
        if (v23 == v1) {
            if (*(uint64_u *)(sub_1413cc2a0(v19) + 32) == (uint64_t)v21) goto L_b24;
        }
        v24 = (struct s_14165aa80_32 *)v19->f0x38_64;
        if (v24 != NULL) {
            v25 = (void *)v24 + ((uint64_t)v24->f0x6d_8 << 2);
        } else {
            v25 = NULL;
        }
        VCALL(v25, 21)(v25, v19) /* likely */;
    }
L_b24:
    if (*(uint64_u *)(sub_1413cc2a0(v19) + 32) == 0) {
        sub_141384840(v21, sub_1413cc2a0(v19));
    }
    if (v19->f0x38_64 == 0) {
        v19->f0x38_64 = (uint64_t)v1;
        if (v20 != NULL) {
            v26 = (void *)v20 + ((uint64_t)v20->f0x6d_8 << 2);
            v27 = VCALL(v26, 1)(v26) /* likely */;
            if (v27 != 0) {
                v28 = (struct s_141648050_0 *)(v27 - 56);
            } else {
                v28 = NULL;
            }
            sub_141648050(v28);
            if (v20->f0xe0_64 != 0) {
                v29 = 0;
                v30 = 0;
                do {
                    v31 = *(ptr_u *)(v29 + v20->f0xd8_64);
                    if (((uint8_t)(v31->f0x6a_16 >> 10) & 1) != 0) {
                        VCALL(v31, 111)(v31, 0) /* likely */;
                        VCALL(v31, 115)(v31, 0) /* likely */;
                    }
                    v30 = v30 + 1;
                    v29 = v29 + 16;
                } while (v30 < v20->f0xe0_64);
            }
        }
    }
    v16 = sub_141384840(VCALL(v1, 70)(v1) /* likely */, v21);
    if (!v22) {
        v32 = v21->f0x8_64;
        v21->f0x8_64 = v32 - 1;
        if (v32 == 1) {
            v16 = sub_1413793c0(v21);
        }
    }
    return v16;
}
