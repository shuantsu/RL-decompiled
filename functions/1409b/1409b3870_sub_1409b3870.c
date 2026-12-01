/* sub_1409b3870 @ 0x1409b3870
 * 639 bytes, 34 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409b38ff (indirect)
 *   0x1409b39fe (indirect)
 *   0x1409b3a19 sub_1409b3bb0
 *   0x1409b3a57 (indirect)
 *   0x1409b3a93 sub_140324820
 *   0x1409b3ac6 sub_140324c10
 * structure: 20 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1409b3870(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rax, rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1409b3870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3870_0) == 128, "");

struct s_1409b3870_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3870_32) == 249, "");

struct s_1409b3870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3870_33) == 249, "");

struct s_1409b3870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3870_34) == 249, "");

struct s_1409b3870_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[248];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3870_35) == 249, "");

struct s_1409b3870_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[240];
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b3870_36) == 249, "");

// 0x1409b3870 sub_1409b3870 (639 bytes)
// likely: that there is no result (heuristic)
void sub_1409b3870(struct s_1409b3870_0 *a1)
{
    uint64_t v1, v4, v13, v15, v17, v23, v33, v39, v40, v41, v43, v44;
    int32_t v2, v14, v30, v32, v34, v37, v38;
    void *v3, *v5, *v6, *v8, *v10, *v16, *v18, *v20, *v21, *v22, *v24, *v25, *v27, *v29, *v31, *v35, *v42;
    struct s_1409b3870_32 *v7;
    struct s_1409b3870_33 *v9;
    struct s_1409b3870_34 *v11;
    struct s_1409b3870_35 *v12;
    uint32_t v19, v26, v28;
    struct s_1409b3870_36 *v36;

    if ((int32_t)a1->f0x68_32 >= 1) {
        v1 = 0;
        v2 = 0;
        do {
            v3 = (void *)a1->f0x60_64;
            v4 = v1 + (uint64_t)v3;
            v5 = (void *)(v4 + 64);
            if (*(int32_u *)v5 < 1) goto continue_b18;
            if (*(uint32_u *)v4 != 0) {
                v6 = v3 + 8 + v1;
                v7 = *(ptr_u *)v6;
                if (v7 != NULL) {
                    if ((v7->f0xf8_8 & 0x10) == 0) {
                        v8 = v3 + 32 + v1;
                        v9 = *(ptr_u *)v8;
                        if (v9 == NULL || (v9->f0xf8_8 & 0x10) == 0) {
                            VCALL(v7, 148)(v7, v6, v8, v3 + 56 + v1) /* likely */;
                        }
                    }
                }
            }
            if (*(uint32_u *)(v4 + 4) == 0) goto continue_b18;
            v10 = (void *)(v4 + 32);
            v11 = *(ptr_u *)v10;
            if (v11 == NULL) goto continue_b18;
            v12 = *(ptr_u *)(v4 + 8);
            if ((v12 != NULL && (v12->f0xf8_8 & 0x10) != 0) || (v11->f0xf8_8 & 0x10) != 0) goto continue_b18;
            if (*(int32_u *)v5 >= 1) {
                v13 = 0;
                v14 = 0;
                do {
                    v15 = v13 + *(uint64_u *)(v4 + 56);
                    v16 = (void *)(v15 + 28);
                    v17 = *(uint64_u *)v16;
                    v18 = (void *)(v15 + 36);
                    v19 = *(uint32_u *)v18;
                    v20 = (void *)(v15 + 40);
                    *(uint64_u *)v16 = *(uint64_u *)v20;
                    v21 = (void *)(v15 + 48);
                    *(uint32_u *)v18 = *(uint32_u *)v21;
                    *(uint64_u *)v20 = v17;
                    *(uint32_u *)v21 = v19;
                    v22 = (void *)(v15 + 56);
                    v23 = *(uint64_u *)v22;
                    v24 = (void *)(v15 + 64);
                    *(uint64_u *)v22 = *(uint64_u *)v24;
                    *(uint64_u *)v24 = v23;
                    v25 = (void *)(v15 + 20);
                    v26 = (uint128_t)*(uint32_u *)v25 ^ 0x80000000;
                    v27 = (void *)(v15 + 16);
                    v28 = (uint128_t)*(uint32_u *)v27 ^ 0x80000000;
                    v29 = (void *)(v15 + 12);
                    *(uint32_u *)v29 = (uint128_t)*(uint32_u *)v29 ^ 0x80000000;
                    *(uint32_u *)v27 = v28;
                    *(uint32_u *)v25 = v26;
                    v30 = v14 + 1;
                    v13 = v13 + 72;
                    v14 = v30;
                } while (v14 < *(int32_u *)v5);
            }
            v31 = *(ptr_u *)v10;
            VCALL(v31, 148)(v31, v3 + 32 + v1, v3 + 8 + v1, v3 + 56 + v1) /* likely */;
        continue_b18:
            v32 = v2 + 1;
            v1 = v1 + 96;
            v2 = v32;
        } while (v2 < (int32_t)a1->f0x68_32);
    }
    sub_1409b3bb0((void *)a1 + 96, 0);
    if ((int32_t)a1->f0x78_32 >= 1) {
        v33 = 0;
        v34 = 0;
        do {
            v35 = (void *)a1->f0x70_64;
            v36 = *(ptr_u *)(v35 + v33);
            if (v36 != NULL && (v36->f0xf8_8 & 0x10) == 0) {
                VCALL(v36, 254)(v36, v35 + 8 + v33, v35 + 32 + v33) /* likely */;
            }
            v37 = v34 + 1;
            v33 = v33 + 48;
            v34 = v37;
        } while (v34 < (int32_t)a1->f0x78_32);
    }
    v38 = a1->f0x78_32;
    if (v38 >= 1) {
        v39 = 0;
        v40 = v38;
        do {
            v41 = v39 + a1->f0x70_64;
            *(uint64_u *)(v41 + 40) = 0;
            v42 = (void *)(v41 + 32);
            v43 = *(uint64_u *)v42;
            if (v43 != 0) {
                sub_140324820(v43) /* likely */;
                *(uint64_u *)v42 = 0;
            }
            v39 = v39 + 48;
            v40 = v40 - 1;
        } while (v40 != 0);
    }
    a1->f0x78_32 = 0;
    if (a1->f0x7c_32 != 0) {
        a1->f0x7c_32 = 0;
        v44 = a1->f0x70_64;
        if (v44 != 0) {
            a1->f0x70_64 = sub_140324c10(v44, 0, 8) /* likely */;
        }
    }
    return;
}
