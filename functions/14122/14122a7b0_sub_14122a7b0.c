/* sub_14122a7b0 @ 0x14122a7b0
 * 1024 bytes, 62 blocks, 296 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122a7c0 __chkstk
 *   0x14122a8cf strtoul (import)
 *   0x14122a8e6 ordinal_9 (import)
 *   0x14122a93e ordinal_55 (import)
 *   0x14122a975 ordinal_55 (import)
 *   0x14122aa10 ordinal_10 (import)
 *   0x14122aa30 sub_14122a750
 *   0x14122aa70 sub_14122b010
 *   0x14122aab2 calloc (import)
 *   0x14122aacc calloc (import)
 *   0x14122ab26 ordinal_8 (import)
 *   0x14122ab3b sub_14122b250
 *   0x14122ab71 ordinal_11 (import)
 *   0x14122ab7a sub_14122b300
 *   0x14122aba0 free (import)
 * structure: 31 ifs, 0 switches, 2 loops, 6 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85558 "udp"
 *   0x141f8555c "tcp"
 * interface:
 *   signature: i32@rax sub_14122a7b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14122a7b0_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122a7b0_2) == 48, "");

struct s_14122a7b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122a7b0_32) == 26, "");

struct s_14122a7b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint16_t f0x18_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122a7b0_33) == 26, "");

struct s_14122a7b0_34 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[8];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* struct s_14122a7b0_35 * */
    uint64_t f0x28_64; /* struct s_14122a7b0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122a7b0_34) == 48, "");

struct s_14122a7b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122a7b0_35) == 8, "");

struct s_14122a7b0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64; /* struct s_14122a7b0_37 * */
    uint64_t f0x28_64; /* struct s_14122a7b0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122a7b0_36) == 48, "");

struct s_14122a7b0_37 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122a7b0_37) == 8, "");

// 0x14122a7b0 sub_14122a7b0 (1024 bytes)
// likely: the result (heuristic)
int32_t sub_14122a7b0(void *a1, uint64_t a2, struct s_14122a7b0_2 *a3, void *a4)
{
    bool v1, v15, v16;
    uint32_t v2, v3, v4, v5, v7, v22, v23, v24, v25, v26, v29, v33, v34;
    uint16_t v6, v9, v11, v12, v14, v32;
    uint64_t v8, v19, v27, v30;
    struct s_14122a7b0_32 *v10;
    struct s_14122a7b0_33 *v13;
    uint8_t v17, v18, v21;
    void *v20;
    struct s_14122a7b0_34 *v28, *v31;
    struct s_14122a7b0_36 *v35;
    struct s_14122a7b0_37 *v36;
    uint32_t local_48;
    uint64_t local_40;
    uint16_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    local_48 = 0;
    local_40 = 0;
    shadow_3 = 0;
    shadow_0 = 0;
    *(uint64_u *)a4 = 0;
    v1 = a1 != NULL;
    if (!v1 && a2 == 0) {
        return 0x2af9;
    }
    if (a3 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        if (a3->f0x10_64 != 0 || a3->f0x18_64 != 0 || a3->f0x20_64 != 0 || a3->f0x28_64 != 0) {
            return 0x2afb;
        }
        v4 = a3->f0x0_32;
        if (((uint8_t)v4 & 2) != 0 && !v1) {
            return 0x2726;
        }
        if ((a3->f0x4_32 & 0xfffffffd) != 0) {
            return 0x273f;
        }
        v5 = a3->f0x8_32;
        if (v5 >= 4) {
            return 0x273c;
        }
        local_48 = a3->f0xc_32;
        v2 = v5;
        v3 = v4;
    }
    if (a2 == 0) {
        v6 = 0;
        v7 = shadow_3;
    } else {
        v8 = strtoul(a2, &local_40, 10) /* likely */;
        v6 = v8;
        if (*(uint8_t *)local_40 != 0) {
            if ((v2 & 0xfffffffd) != 0) {
                v9 = shadow_0;
            } else {
                v10 = (struct s_14122a7b0_32 *)((fn_t)*(uint64_u *)&g_141a4bec8)(a2, "udp") /* likely */;
                if (v10 == NULL) {
                    v9 = shadow_0;
                } else {
                    v11 = v10->f0x18_16;
                    shadow_0 = v11;
                    v6 = v11;
                    v9 = v11;
                }
            }
            if (v2 > 1) {
                v12 = 0;
            } else {
                v13 = (struct s_14122a7b0_33 *)((fn_t)*(uint64_u *)&g_141a4bec8)(a2, "tcp") /* likely */;
                if (v13 == NULL) {
                    v12 = 0;
                } else {
                    v6 = v13->f0x18_16;
                    v12 = v6;
                }
            }
            if (v6 == 0) {
                return v2 != 0 ? (uint32_t)0x277d : 0x2af9;
            }
            if (v2 != 0) {
                v7 = shadow_3;
            } else {
                v2 = (int32_t)-(int32_t)(v12 != 0) + 2;
                if (v12 == 0 || v9 == 0) {
                    v7 = 0;
                } else {
                    v7 = 1;
                }
            }
        } else {
            v14 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)((uint16_t)v8) /* likely */;
            shadow_0 = v14;
            v15 = v2 == 0;
            shadow_3 = v15;
            v6 = v14;
            v2 = v15 ? 1 : v2;
            v7 = shadow_3;
        }
    }
    v16 = a1 == NULL;
    if (!v16) {
        v17 = *(uint8_t *)a1;
        if (v17 != 0) {
            v18 = v17;
            v19 = 0;
            v20 = a1;
            do {
                v20 = v20 + 1;
                v21 = *(uint8_t *)v20;
                v22 = v18 != 46 ? (uint32_t)v19 : (uint32_t)(v19 + 1);
                v18 = v21;
                v19 = v22;
            } while (v18 != 0);
            if (v22 == 3) {
                v23 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be48)(a1, v21, v20) /* likely */;
                if (v23 != -1) {
                    v24 = v23;
                    goto L_b55;
                }
            }
        }
        if (((uint8_t)v3 & 4) == 0) {
            v25 = (uint32_t)sub_14122b010(a1, v2, local_48, v6, v3 & 2, a4);
            if (v25 != 0) {
                v26 = v25;
                goto L_b44;
            }
            v26 = v25;
            goto L_b47;
        }
        v26 = 0x2af9;
        goto L_b44;
    }
    v24 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be38)(((uint8_t)v3 & 1) != 0 ? (uint32_t)0 : 0x7f000001, 0) /* likely */;
L_b55:
    v27 = v24;
    v28 = (struct s_14122a7b0_34 *)sub_14122b250(v2, local_48, v6, v27);
    *(ptr_u *)a4 = v28;
    v29 = v28 == NULL ? (uint32_t)8 : 0;
    if (v29 != 0) {
        v26 = v29;
    } else {
        if (v16) {
            v26 = v29;
        } else {
            v28->f0x0_32 = v28->f0x0_32 | 4;
            if (((uint8_t)v3 & 2) == 0) {
                v26 = v29;
            } else {
                v30 = sub_14122b300(((fn_t)*(uint64_u *)&g_141a4bee0)(v27) /* likely */);
                *(uint64_u *)(*(uint64_u *)a4 + 24) = v30;
                if (*(uint64_u *)(*(uint64_u *)a4 + 24) == 0) {
                    v26 = 8;
                    goto L_b44;
                }
                v26 = v29;
            }
        }
    L_b47:
        if (v7 == 0) {
            return v26;
        }
        v31 = *(ptr_u *)a4;
        if (v31 == NULL) {
            return 0;
        }
        v32 = shadow_0;
        for (;;) {
            v33 = v31->f0xc_32;
            v34 = *(uint32_u *)(v31->f0x20_64 + 4);
            v35 = (struct s_14122a7b0_36 *)calloc(1, 48) /* likely */;
            if (v35 == NULL) break;
            v36 = (struct s_14122a7b0_37 *)calloc(1, 16) /* likely */;
            if (v36 != NULL) goto continue_14122aadb;
            free(v35) /* likely */;
            v26 = 8;
            goto L_b44;
        continue_14122aadb:
            v36->f0x0_16 = 2;
            v36->f0x2_16 = v32;
            v36->f0x4_32 = v34;
            v35->f0x4_32 = 2;
            v35->f0x8_32 = 2;
            v35->f0xc_32 = v33;
            v35->f0x10_64 = 16;
            v35->f0x20_64 = (uint64_t)v36;
            v35->f0x28_64 = v31->f0x28_64;
            v31->f0x28_64 = (uint64_t)v35;
            v31 = (struct s_14122a7b0_34 *)v35->f0x28_64;
            if (v31 == NULL) {
                return 0;
            }
        }
        v26 = 8;
    }
L_b44:
    sub_14122a750(*(uint64_u *)a4);
    *(uint64_u *)a4 = 0;
    return v26;
}
