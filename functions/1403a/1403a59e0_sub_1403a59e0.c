/* sub_1403a59e0 @ 0x1403a59e0
 * 1284 bytes, 68 blocks, 299 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403a5a47 memset (import)
 *   0x1403a5b2d sub_1403adf90
 *   0x1403a5b68 sub_1403adf90
 *   0x1403a5c2d sub_1403adf90
 *   0x1403a5c68 sub_1403adf90
 *   0x1403a5ddb sub_1403adf90
 *   0x1403a5e10 sub_1403adf90
 *   0x1403a5ed7 __security_check_cookie
 * structure: 35 ifs, 0 switches, 6 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 * interface:
 *   signature: void sub_1403a59e0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403a59e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1403a59e0_34 * */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a59e0_32) == 52, "");

struct s_1403a59e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1403a59e0_35 * */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a59e0_33) == 52, "");

struct s_1403a59e0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[272];
    uint64_t f0x160_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a59e0_34) == 360, "");

struct s_1403a59e0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[272];
    uint64_t f0x160_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a59e0_35) == 360, "");

struct s_1403a59e0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64; /* struct s_1403a59e0_37 * */
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a59e0_36) == 52, "");

struct s_1403a59e0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[272];
    uint64_t f0x160_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403a59e0_37) == 360, "");

// 0x1403a59e0 sub_1403a59e0 (1284 bytes)
// likely: that there is no result (heuristic)
void sub_1403a59e0(void *a1, int32_t a2)
{
    uint64_t v1, v2, v3, v4, v6, v7, v22, v23, v24, v34;
    void *v5, *v8, *v9, *v25, *v26, *v27, *v35;
    struct s_1403a59e0_32 *v10;
    struct s_1403a59e0_33 *v11, *v17, *v28, *v29;
    struct s_1403a59e0_34 *v12;
    struct s_1403a59e0_35 *v13, *v19, *v30, *v31;
    int32_t v14, v20, v32;
    uint32_t v15, v21, v33;
    struct s_1403a59e0_36 *v16;
    struct s_1403a59e0_37 *v18;
    uint64_t local_278;
    uint64_t local_270;
    uint64_t local_268;
    uint64_t local_260;
    uint64_t local_258;
    uint64_t local_250;
    uint64_t local_248;
    uint64_t local_240;
    uint8_t local_238[496];

    if (a2 < 2) {
        return;
    }
    local_248 = (uint64_t)a1;
    local_240 = (uint64_t)a1 + ((int64_t)a2 << 3) - 8;
    memset(local_238, 0, 496) /* likely */;
    v1 = (uint64_t)&local_248;
    do {
        v2 = *(uint64_u *)(v1 + 8);
        v3 = *(uint64_u *)v1;
        v4 = ((int64_t)(v2 - v3) >> 3) + 1;
        if ((int64_t)v4 >= 9) {
            do {
                v5 = (void *)(v3 + (v4 >> 1 << 3));
                v6 = *(uint64_u *)v5;
                *(uint64_u *)v5 = *(uint64_u *)v3;
                *(uint64_u *)v3 = v6;
                v7 = v3;
                v8 = (void *)(v2 + 8);
                for (;;) {
                    v7 = v7 + 8;
                    if (v7 > v2) {
                        v9 = v8;
                    } else {
                        v10 = *(ptr_u *)v7;
                        v11 = *(ptr_u *)v3;
                        v12 = (struct s_1403a59e0_34 *)v10->f0x28_64;
                        v13 = (struct s_1403a59e0_35 *)v11->f0x28_64;
                        if (v12 == NULL) {
                            if ((void *)v12 == v13) continue;
                            v14 = v12 != NULL ? (uint32_t)0xffffffff : 1;
                        } else if (v13 == NULL) {
                            v14 = v12 != NULL ? (uint32_t)0xffffffff : 1;
                        } else if ((void *)v12 != v13) {
                            if (v12->f0x38_32 == -1) {
                                sub_1403adf90(&local_278, u"<uninitialized>", 0, 1, 1);
                                v15 = local_278;
                            } else {
                                v15 = v12->f0x48_64;
                            }
                            if (v13->f0x38_32 == -1) {
                                sub_1403adf90(&local_270, u"<uninitialized>", 0, 1, 1);
                                v14 = v15 - (uint32_t)local_270;
                            } else {
                                v14 = v15 - (uint32_t)v13->f0x48_64;
                            }
                        } else {
                            v14 = *(uint32_u *)((int64_t)(int32_t)v10->f0x30_32 * 120 + v12->f0x160_64 + 40) - *(uint32_u *)((int64_t)(int32_t)v11->f0x30_32 * 120 + v13->f0x160_64 + 40);
                        }
                        if (v14 < 1) continue;
                        v9 = v8;
                    }
                    for (;;) {
                        v8 = v9 - 8;
                        if ((uint64_t)v8 <= v3) break;
                        v16 = *(ptr_u *)v8;
                        v17 = *(ptr_u *)v3;
                        v18 = (struct s_1403a59e0_37 *)v16->f0x28_64;
                        v19 = (struct s_1403a59e0_35 *)v17->f0x28_64;
                        if (v18 == NULL || v19 == NULL) {
                            if ((void *)v18 == v19) {
                                v9 = v8;
                                continue;
                            }
                            v20 = v18 != NULL ? (uint32_t)0xffffffff : 1;
                        } else if ((void *)v18 != v19) {
                            if (v18->f0x38_32 == -1) {
                                sub_1403adf90(&local_268, u"<uninitialized>", 0, 1, 1);
                                v21 = local_268;
                            } else {
                                v21 = v18->f0x48_64;
                            }
                            if (v19->f0x38_32 == -1) {
                                sub_1403adf90(&local_260, u"<uninitialized>", 0, 1, 1);
                                v20 = v21 - (uint32_t)local_260;
                            } else {
                                v20 = v21 - (uint32_t)v19->f0x48_64;
                            }
                        } else {
                            v20 = *(uint32_u *)((int64_t)(int32_t)v16->f0x30_32 * 120 + v18->f0x160_64 + 40) - *(uint32_u *)((int64_t)(int32_t)v17->f0x30_32 * 120 + v19->f0x160_64 + 40);
                        }
                        if (v20 <= -1) break;
                        v9 = v8;
                    }
                    v22 = *(uint64_u *)v8;
                    if (v7 > (uint64_t)v8) break;
                    v23 = *(uint64_u *)v7;
                    *(uint64_u *)v7 = v22;
                    *(uint64_u *)v8 = v23;
                }
                v24 = *(uint64_u *)v3;
                *(uint64_u *)v3 = v22;
                *(uint64_u *)v8 = v24;
                if ((int64_t)(((uint64_t)v8 - v3 - 8) & 0xfffffffffffffff8) < (int64_t)((v2 - v7) & 0xfffffffffffffff8)) {
                    if (v2 > v7) {
                        *(uint64_u *)v1 = v7;
                        *(uint64_u *)(v1 + 8) = v2;
                        v1 = v1 + 16;
                    }
                    if (v3 + 8 >= (uint64_t)v8) goto continue_b64;
                    v2 = (uint64_t)v9 - 16;
                } else {
                    if (v3 + 8 < (uint64_t)v8) {
                        *(uint64_u *)v1 = v3;
                        *(ptr_u *)(v1 + 8) = v9 - 16;
                        v1 = v1 + 16;
                    }
                    if (v2 <= v7) goto continue_b64;
                    v3 = v7;
                }
                v4 = ((int64_t)(v2 - v3) >> 3) + 1;
            } while ((int64_t)v4 > 8);
        }
        if (v2 <= v3) goto continue_b64;
        v25 = (void *)(v3 + 8);
        do {
            if ((uint64_t)v25 > v2) {
                v26 = (void *)v3;
                goto continue_b63;
            }
            v27 = v25;
            v26 = (void *)v3;
            do {
                v28 = *(ptr_u *)v27;
                v29 = *(ptr_u *)v26;
                v30 = (struct s_1403a59e0_35 *)v28->f0x28_64;
                v31 = (struct s_1403a59e0_35 *)v29->f0x28_64;
                if (v30 == NULL) {
                    if (v30 == v31) {
                        v32 = 0;
                        goto continue_b62;
                    }
                } else if (v31 != NULL) {
                    if (v30 == v31) {
                        v32 = *(uint32_u *)((int64_t)(int32_t)v28->f0x30_32 * 120 + v30->f0x160_64 + 40) - *(uint32_u *)((int64_t)(int32_t)v29->f0x30_32 * 120 + v31->f0x160_64 + 40);
                        goto continue_b62;
                    }
                    if (v30->f0x38_32 == -1) {
                        sub_1403adf90(&local_258, u"<uninitialized>", 0, 1, 1);
                        v33 = local_258;
                    } else {
                        v33 = v30->f0x48_64;
                    }
                    if (v31->f0x38_32 == -1) {
                        sub_1403adf90(&local_250, u"<uninitialized>", 0, 1, 1);
                        v32 = v33 - (uint32_t)local_250;
                        goto continue_b62;
                    }
                    v32 = v33 - (uint32_t)v31->f0x48_64;
                    goto continue_b62;
                }
                v32 = v30 != NULL ? (uint32_t)0xffffffff : 1;
            continue_b62:
                v26 = v32 < 1 ? v26 : v27;
                v27 = v27 + 8;
            } while ((uint64_t)v27 <= v2);
        continue_b63:
            v34 = *(uint64_u *)v26;
            v35 = (void *)(v2 - 8);
            *(uint64_u *)v26 = *(uint64_u *)v2;
            *(uint64_u *)v2 = v34;
            v2 = (uint64_t)v35;
        } while (v2 > v3);
    continue_b64:
        v1 = v1 - 16;
    } while (v1 >= (uint64_t)&local_248);
    return;
}
