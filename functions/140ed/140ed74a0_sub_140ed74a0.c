/* sub_140ed74a0 @ 0x140ed74a0
 * 1251 bytes, 75 blocks, 363 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8140, unwind sub_1419f8170
 * calls:
 *   0x140ed7513 sub_140f4c950
 *   0x140ed751d sub_1403378d0
 *   0x140ed7529 sub_140f06e90
 *   0x140ed7543 sub_140f08fd0
 *   0x140ed7555 sub_140f091d0
 *   0x140ed75a7 sub_140324820
 *   0x140ed75cb sub_140324820
 *   0x140ed75e4 sub_140f1cab0
 *   0x140ed75f4 sub_140f00e60
 *   0x140ed760d sub_140324820
 *   0x140ed763d sub_140324820
 *   0x140ed7674 sub_1402d7bd0
 *   0x140ed7698 sub_140324c10
 *   0x140ed76f7 sub_1403a9c70
 *   0x140ed7709 (indirect)
 *   0x140ed772b sub_140324c10
 *   0x140ed7748 memcpy (import)
 *   0x140ed7762 sub_140324820
 *   0x140ed7798 sub_1402d7bd0
 *   0x140ed77bc sub_140324c10
 *   0x140ed77dc memcpy (import)
 *   0x140ed77f5 sub_140324820
 *   0x140ed7835 sub_140398300
 *   0x140ed7859 sub_140398300
 *   0x140ed788e sub_1402d7bd0
 *   0x140ed78ab sub_140324c10
 *   0x140ed78cb memcpy (import)
 *   0x140ed78de sub_140324820
 *   0x140ed78f4 sub_140324820
 *   0x140ed7938 sub_140324c10
 *   0x140ed795e memcpy (import)
 *   0x140ed796c sub_140324820
 * structure: 38 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141bab020 u"%016llx%016llx"
 *   0x141e7c204 u"%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x142517238 g_142517238 read 8
 * interface:
 *   signature: void sub_140ed74a0(i64 a0@rcx, i8 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ed74a0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140ed74a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[4];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[36];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[12];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed74a0_0) == 188, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ed74a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_140f06e90_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed74a0_32) == 104, "");

struct s_140f06e90_0; /* likely: accessed elsewhere (types.h) */

struct s_140f08fd0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ed74a0_33 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed74a0_33) == 16, "");

struct s_140ed74a0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed74a0_34) == 116, "");

struct s_140ed74a0_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* pointer */
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed74a0_35) == 16, "");

struct s_140ed74a0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed74a0_36) == 8, "");

struct s_140ed74a0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed74a0_37) == 16, "");

// 0x140ed74a0 sub_140ed74a0 (1251 bytes)
// likely: that there is no result (heuristic)
void sub_140ed74a0(struct s_140ed74a0_0 *a1, uint8_t a2)
{
    uint32_t v1, v2, v7, v8, v10, v11, v12, v14, v17, v18, v30, v32, v36, v38, v39;
    struct s_140ed74a0_32 *v3;
    struct s_140f08fd0_0 *v4;
    void *v5;
    uint64_t v6, v13, v15, v19, v22, v24, v26, v28, v31, v35, v43, v44, v45, v47, v48;
    struct s_140ed74a0_33 *v9;
    struct s_140ed74a0_35 *v16;
    int32_t v20, v21, v27, v33, v34, v37, v40, v41, v42, v49;
    int64_t v23;
    struct s_140ed74a0_36 *v25;
    bool v29;
    struct s_140ed74a0_37 *v46;
    uint64_t local_88;
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_1 = a2;
    shadow_0 = (uint64_t)a1;
    shadow_2 = 0;
    v1 = a1->f0xa8_32;
    if ((v1 == 0 ? 0 : v1 - 1) != 0 && a2 == 0) {
        return;
    }
    v2 = a1->f0xb8_32;
    if ((v2 == 0 ? 0 : v2 - 1) != 0 && a2 != 0) {
        return;
    }
    local_80 = 0;
    *(uint64_u *)local_78 = 0;
    v3 = (struct s_140ed74a0_32 *)sub_1403378d0(sub_140f4c950(), 0);
    v4 = (struct s_140f08fd0_0 *)sub_140f06e90(v3->f0x60_64, a1->f0x60_32);
    if (v4 == NULL) {
        v5 = NULL;
        v6 = 0;
        v7 = 0;
        v8 = 0;
    } else {
        if (a2 == 0) {
            v9 = (struct s_140ed74a0_33 *)sub_140f091d0(v4, &local_60);
            v8 = 2;
        } else {
            v9 = (struct s_140ed74a0_33 *)sub_140f08fd0(v4, &local_70);
            v8 = 1;
        }
        shadow_2 = v8;
        if ((void *)&local_80 == v9) {
            v5 = NULL;
            v6 = 0;
            v7 = 0;
        } else {
            v5 = (void *)v9->f0x0_64;
            local_80 = (uint64_t)v5;
            v9->f0x0_64 = 0;
            v10 = v9->f0x8_32;
            *(uint32_u *)local_78 = v10;
            v11 = v9->f0xc_32;
            *(uint32_u *)&local_78[4] = v11;
            v9->f0x8_64 = 0;
            v6 = v10;
            v7 = v11;
        }
        if (((uint8_t)v8 & 2) != 0) {
            v12 = v8 & 0xfffffffd;
            shadow_2 = v12;
            *(uint64_u *)local_58 = 0;
            v13 = local_60;
            if (v13 == 0) {
                v8 = v12;
            } else {
                sub_140324820(v13) /* likely */;
                local_60 = 0;
                v8 = v12;
            }
        }
        if (((uint8_t)v8 & 1) != 0) {
            v14 = v8 & 0xfffffffe;
            shadow_2 = v14;
            *(uint64_u *)local_68 = 0;
            v15 = local_70;
            if (v15 == 0) {
                v8 = v14;
            } else {
                sub_140324820(v15) /* likely */;
                v8 = v14;
            }
        }
    }
    if ((*(uint32_u *)(*(uint64_u *)&g_1423d20c8 + 112) & 0x800000) != 0) {
        if ((uint32_t)sub_140f1cab0(a1) != 0) {
            v16 = (struct s_140ed74a0_35 *)sub_140f00e60(a1, &local_60);
            if ((void *)&local_80 != v16) {
                if (v5 != NULL) {
                    sub_140324820(v5) /* likely */;
                }
                v5 = (void *)v16->f0x0_64;
                local_80 = (uint64_t)v5;
                v16->f0x0_64 = 0;
                v17 = v16->f0x8_32;
                *(uint32_u *)local_78 = v17;
                v18 = v16->f0xc_32;
                *(uint32_u *)&local_78[4] = v18;
                v16->f0x8_64 = 0;
                v6 = v17;
                v7 = v18;
            }
            *(uint64_u *)local_58 = 0;
            v19 = local_60;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
            }
            a1 = (struct s_140ed74a0_0 *)shadow_0;
        }
    }
    if ((int32_t)v6 > 0) {
        v20 = v6 - 1;
    } else {
        v20 = 0;
    }
    v21 = (uint32_t)v6 + ((uint32_t)((int32_t)v6 < 1) + 1);
    *(uint32_u *)local_78 = v21;
    if (v21 > (int32_t)v7) {
        v22 = sub_1402d7bd0((uint32_t)v21, v7, 2);
        v7 = v22;
        *(uint32_u *)&local_78[4] = v22;
        if (v5 != NULL || (int32_t)v22 >= 1) {
            v5 = (void *)sub_140324c10(v5, (uint32_t)(v22 << 1), 8) /* likely */;
            local_80 = (uint64_t)v5;
        }
    }
    *(uint32_u *)(v5 + ((int64_t)v20 << 1)) = 9;
    shadow_3 = 0;
    if ((int32_t)a1->f0x80_32 < 1) {
        v23 = (uint32_t)v21;
    } else {
        local_88 = 0;
        v24 = 0;
        v23 = (uint32_t)v21;
        do {
            v25 = *(ptr_u *)(v24 + a1->f0x78_64);
            local_70 = 0;
            *(uint64_u *)local_68 = 0;
            v26 = *(uint64_u *)(v25->f0x0_64 + 536);
            ((fn_t)v26)(v25, sub_1403a9c70(v25, *(uint64_u *)&g_142517238, 0), &local_70, 0) /* likely */;
            v27 = *(uint32_u *)local_68;
            local_60 = 0;
            *(uint32_u *)local_58 = v27;
            *(uint32_u *)&local_58[4] = v27;
            if (v27 < 1) {
                v28 = 0;
            } else {
                v28 = sub_140324c10(0, (uint32_t)(v27 << 1), 8) /* likely */;
                local_60 = v28;
            }
            v29 = v27 == 0;
            if (!v29) {
                memcpy(v28, local_70, (int64_t)v27 << 1) /* likely */;
            }
            v30 = v8 | 4;
            shadow_2 = v30;
            *(uint64_u *)local_68 = 0;
            v31 = local_70;
            if (v31 != 0) {
                sub_140324820(v31) /* likely */;
                local_70 = 0;
            }
            if (!v29) {
                if ((uint32_t)v23 == 0) {
                    v32 = v27;
                    v33 = v23;
                } else {
                    v32 = v27 - 1;
                    v33 = v23 - 1;
                }
                v34 = (uint32_t)v23 + v32;
                *(uint32_u *)local_78 = v34;
                if (v34 > (int32_t)v7) {
                    v35 = sub_1402d7bd0((uint32_t)v34, v7, 2);
                    v7 = v35;
                    *(uint32_u *)&local_78[4] = v35;
                    if (v5 != NULL || (int32_t)v35 >= 1) {
                        v5 = (void *)sub_140324c10(v5, (uint32_t)(v35 << 1), 8) /* likely */;
                        local_80 = (uint64_t)v5;
                    }
                }
                v28 = local_60;
                memcpy(v5 + ((int64_t)v33 << 1), v28, (int64_t)v27 << 1) /* likely */;
                v23 = (uint32_t)v34;
            }
            v36 = v30 & 0xfffffffb;
            shadow_2 = v36;
            *(uint64_u *)local_58 = 0;
            if (v28 != 0) {
                sub_140324820(v28) /* likely */;
                local_60 = 0;
            }
            v37 = shadow_3 + 1;
            shadow_3 = v37;
            v24 = local_88 + 8;
            local_88 = v24;
            a1 = (struct s_140ed74a0_0 *)shadow_0;
            v8 = v36;
        } while (v37 < (int32_t)a1->f0x80_32);
    }
    sub_140398300(&local_60, u"%016llx%016llx", a1->f0x68_64, a1->f0x70_64) /* likely */;
    sub_140398300(&local_70, u"%s", *(uint32_u *)local_58 != 0 ? local_60 : (uint64_t)&g_141a682c0) /* likely */;
    v38 = *(uint32_u *)local_68;
    if (v38 != 0) {
        if ((uint32_t)v23 == 0) {
            v39 = v38;
            v40 = v23;
        } else {
            v39 = v38 - 1;
            v40 = v23 - 1;
        }
        v41 = (uint32_t)v23 + v39;
        *(uint32_u *)local_78 = v41;
        if (v41 <= (int32_t)v7) {
            v42 = v38;
        } else {
            v43 = sub_1402d7bd0((uint32_t)v41, v7, 2);
            *(uint32_u *)&local_78[4] = v43;
            if (v5 != NULL || (int32_t)v43 >= 1) {
                v5 = (void *)sub_140324c10(v5, (uint32_t)(v43 << 1), 8) /* likely */;
                local_80 = (uint64_t)v5;
            }
            v42 = *(uint32_u *)local_68;
        }
        memcpy(v5 + ((int64_t)v40 << 1), local_70, (int64_t)v42 << 1) /* likely */;
        v23 = (uint32_t)v41;
    }
    *(uint64_u *)local_68 = 0;
    v44 = local_70;
    if (v44 != 0) {
        sub_140324820(v44) /* likely */;
        local_70 = 0;
    }
    *(uint64_u *)local_58 = 0;
    v45 = local_60;
    if (v45 != 0) {
        sub_140324820(v45) /* likely */;
    }
    if (shadow_1 == 0) {
        v46 = (void *)a1 + 160;
    } else {
        v46 = (void *)a1 + 176;
    }
    if ((void *)v46 != &local_80) {
        v47 = v46->f0x0_64;
        v46->f0x8_32 = v23;
        v46->f0xc_32 = v23;
        if (v47 != 0 || (int32_t)v23 >= 1) {
            v48 = sub_140324c10(v47, (uint32_t)(v23 << 1), 8) /* likely */;
            v46->f0x0_64 = v48;
        } else {
            v48 = 0;
        }
        v49 = v46->f0x8_32;
        if (v49 != 0) {
            memcpy(v48, (uint32_t)v23 != 0 ? (uint64_t)v5 : (uint64_t)&g_141a682c0, (int64_t)v49 << 1) /* likely */;
        }
    }
    if (v5 != NULL) {
        sub_140324820(v5) /* likely */;
    }
    return;
}
