/* sub_1413e88d0 @ 0x1413e88d0
 * 940 bytes, 71 blocks, 247 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413e894d sub_1413eab90
 *   0x1413e89ff sub_14135f720
 *   0x1413e8a71 (indirect)
 *   0x1413e8a88 (indirect)
 *   0x1413e8a99 sub_1413eab90
 *   0x1413e8ad9 sub_1413eab90
 *   0x1413e8af2 sub_14135f720
 *   0x1413e8b0c memmove (import)
 *   0x1413e8b3a class_142011a40::vf104
 *   0x1413e8b50 sub_1413d1a30
 *   0x1413e8b8b sub_1413eac40
 *   0x1413e8b9f sub_14135f720
 *   0x1413e8bbf memmove (import)
 *   0x1413e8bfc sub_14135f720
 *   0x1413e8c22 (indirect)
 *   0x1413e8c3f sub_14135f720
 *   0x1413e8c6d (indirect)
 * structure: 39 ifs, 0 switches, 7 loops, 5 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: void sub_1413e88d0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_142011a40; /* likely: a class, its layout is in types.h; fields used here: f0xb8_32, f0x120_64 */

struct s_1413e88d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e88d0_32) == 32, "");

struct s_1413e88d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e88d0_33) == 12, "");

struct s_1413e88d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e88d0_34) == 12, "");

struct s_1413e88d0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint64_t f0x18_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e88d0_35) == 32, "");

struct s_1413e88d0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e88d0_36) == 32, "");

struct s_1413e88d0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413e88d0_37) == 12, "");

struct s_14135f720_0; /* likely: accessed elsewhere (types.h) */

// 0x1413e88d0 sub_1413e88d0 (940 bytes)
// likely: that there is no result (heuristic)
void sub_1413e88d0(struct class_142011a40 *a1)
{
    struct s_1413e88d0_32 *v1, *v13, *v30;
    uint64_t v2, v4, v5, v8, v10, v15, v17, v18, v22, v26, v29, v31, v32, v34, v35, v36, v38;
    void *v3, *v6, *v9, *v11, *v16, *v20, *v21, *v33, *v39, *v41, *v42, *v44;
    struct s_1413e88d0_33 *v7;
    struct s_1413e88d0_34 *v12;
    struct s_1413e88d0_35 *v14;
    uint32_t v19, v25, v27;
    struct s_1413e88d0_37 *v23;
    struct s_14135f720_0 *v24;
    bool v28;
    struct s_14135f720_0 *v37;
    struct s_14135f720_0 *v40;
    struct s_14135f720_0 *v43;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;

    v1 = (struct s_1413e88d0_32 *)a1->f0x120_64;
    if (v1 == NULL) {
        return;
    }
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    if (v1->f0x18_64 == 0) {
        v2 = 0;
        v3 = NULL;
    } else {
        v2 = 0;
        v4 = 0;
        do {
            v5 = *(uint64_u *)(a1->f0x120_64 + 16) + (v4 << 3);
            sub_1413eab90(&local_58, &local_58, v2 + 1);
            v2 = local_50;
            v3 = (void *)local_58;
            v6 = v3 + ((v2 - 1) << 3);
            if (v6 == NULL) goto continue_1413e897a;
            v7 = *(ptr_u *)v5;
            if (v7 != NULL) {
                v7->f0x8_32 = v7->f0x8_32 + 1;
            }
            *(uint64_u *)v6 = *(uint64_u *)v5;
        continue_1413e897a:
            v4 = v4 + 1;
        } while (v4 < *(uint64_u *)(a1->f0x120_64 + 24));
    }
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    if (v2 == 0) {
        v8 = 0;
        v9 = NULL;
    } else {
        v10 = 0;
        v8 = 0;
        v9 = NULL;
        do {
            v11 = v3 + (v10 << 3);
            v12 = *(ptr_u *)v11;
            if (v12 != NULL) {
                v12->f0x8_32 = v12->f0x8_32 + 1;
            }
            v13 = (struct s_1413e88d0_32 *)a1->f0x120_64;
            v14 = *(ptr_u *)v11;
            if (v13 != NULL) {
                v15 = v13->f0x18_64;
                if (v15 != 0) {
                    v16 = (void *)v13->f0x10_64;
                    v17 = v14->f0x18_64;
                    v18 = 0;
                    v19 = 0;
                    do {
                        if (v17 != *(uint64_u *)(*(uint64_u *)(v16 + (v18 << 3)) + 24)) goto continue_1413e89ee;
                        v20 = (void *)v14->f0x10_64;
                        if ((uint8_t)VCALL(v20, 5)(v20, v15, v16, v17) /* likely */ != 0) {
                            v10 = v10 + 1;
                            goto L_b18;
                        }
                        v21 = (void *)v14->f0x18_64;
                        if (v21 != NULL) {
                            VCALL(v21, 2)(v21) /* likely */;
                        }
                        sub_1413eab90(&local_40, &local_40, v8 + 1);
                        v8 = local_38;
                        v9 = (void *)local_40;
                        v22 = (v8 << 3) - 8 + (uint64_t)v9;
                        if (v22 != 0) {
                            v23 = *(ptr_u *)v11;
                            if (v23 != NULL) {
                                v23->f0x8_32 = v23->f0x8_32 + 1;
                            }
                            *(uint64_u *)v22 = *(uint64_u *)v11;
                        }
                        if (v2 != 1) {
                            v24 = *(ptr_u *)v11;
                            if (v24 != NULL) {
                                sub_14135f720(v24);
                            }
                            memmove(v11, v11 + 8, ((v2 - v10) << 3) - 8) /* likely */;
                            v2 = v2 - 1;
                            local_50 = v2;
                        } else {
                            sub_1413eab90(&local_58, &local_58, 0);
                            v2 = local_50;
                            v3 = (void *)local_58;
                        }
                        v25 = a1->f0xb8_32;
                        if (((uint8_t)(v25 >> 21) & 1) == 0 || ((uint8_t)(v25 >> 22) & 1) != 0) {
                            v26 = 0;
                        } else {
                            v26 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
                        }
                        v27 = (uint32_t)class_142011a40__vf104(a1, v26);
                        if (v27 == -1) {
                            a1->f0xb8_32 = a1->f0xb8_32 | 0x400000;
                            goto L_b18;
                        }
                        if (v27 != 1) goto L_b18;
                        sub_1413d1a30(a1);
                        goto L_b18;
                    continue_1413e89ee:
                        v18 = v19 + 1;
                        v19 = v18;
                    } while (v18 < v15);
                }
            }
            if (v14 == NULL) continue;
        L_b18:
            sub_14135f720(v14);
        } while (v10 < v2);
    }
    v28 = v8 == 0;
    if (!v28) {
        v29 = 0;
        do {
            v30 = (struct s_1413e88d0_32 *)a1->f0x120_64;
            v31 = *(uint64_u *)(v9 + (v29 << 3));
            if (v30 == NULL) goto continue_b55;
            v32 = v30->f0x18_64;
            if (v32 == 0) goto continue_b55;
            v33 = (void *)v30->f0x10_64;
            v34 = 0;
            while (*(uint64_u *)v33 != v31) {
                v34 = v34 + 1;
                if (v34 >= v32) goto continue_b55;
                v33 = v33 + 8;
            }
            if ((uint32_t)v34 == -1) goto continue_b55;
            v35 = (int32_t)v34;
            if (v32 != 1) {
                v36 = v35 << 3;
                v37 = *(ptr_u *)(v30->f0x10_64 + v36);
                if (v37 != NULL) {
                    sub_14135f720(v37);
                }
                v38 = v30->f0x10_64 + v36;
                memmove(v38, v38 + 8, ((v30->f0x18_64 - v35) << 3) - 8) /* likely */;
                v30->f0x18_64 = v30->f0x18_64 - 1;
            } else {
                sub_1413eac40((void *)v30 + 16, (void *)v30 + 16, 0);
            }
        continue_b55:
            v29 = v29 + 1;
        } while (v29 < v8);
    }
    if (!v28) {
        v39 = v9 + ((v8 << 3) - 8);
        do {
            v40 = *(ptr_u *)v39;
            if (v40 != NULL) {
                sub_14135f720(v40);
            }
            v39 = v39 - 8;
            v8 = v8 - 1;
        } while (v8 != 0);
    }
    if (v9 != NULL) {
        v41 = *(ptr_u *)&g_14251f348;
        VCALL(v41, 12)(v41, v9) /* likely */;
    }
    v42 = v3 + ((v2 - 1) << 3);
    while (v2 != 0) {
        v43 = *(ptr_u *)v42;
        if (v43 != NULL) {
            sub_14135f720(v43);
        }
        v42 = v42 - 8;
        v2 = v2 - 1;
    }
    if (v3 != NULL) {
        v44 = *(ptr_u *)&g_14251f348;
        VCALL(v44, 12)(v44, v3) /* likely */;
    }
    return;
}
