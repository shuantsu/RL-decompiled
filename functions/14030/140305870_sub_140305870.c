/* sub_140305870 @ 0x140305870
 * 1940 bytes, 84 blocks, 471 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403058ba sub_140324c10
 *   0x1403058db memcpy (import)
 *   0x1403058e9 sub_1403ad960
 *   0x140305909 sub_1403963c0
 *   0x14030591c sub_140324820
 *   0x14030592c sub_1403963c0
 *   0x140305975 sub_140324c10
 *   0x140305996 memcpy (import)
 *   0x1403059a4 sub_1403ad960
 *   0x1403059c4 sub_1403963c0
 *   0x1403059d7 sub_140324820
 *   0x1403059f7 sub_1403963c0
 *   0x140305a06 sub_140306010
 *   0x140305a15 sub_1403963c0
 *   0x140305a24 sub_140306010
 *   0x140305a33 sub_1403963c0
 *   0x140305a42 sub_140306010
 *   0x140305a51 sub_1403963c0
 *   0x140305aad sub_140324c10
 *   0x140305ace memcpy (import)
 *   0x140305afa sub_140324c10
 *   0x140305b1b memcpy (import)
 *   0x140305b2a sub_1403c4d50
 *   0x140305b66 sub_140324c10
 *   0x140305b87 memcpy (import)
 *   0x140305bb3 sub_140324c10
 *   0x140305bd4 memcpy (import)
 *   0x140305be3 sub_1403c4d50
 *   0x140305c1e sub_140324c10
 *   0x140305c3f memcpy (import)
 *   0x140305c6b sub_140324c10
 *   0x140305c8c memcpy (import)
 *   0x140305c9b sub_1403c4d50
 *   0x140305cc3 sub_1403963c0
 *   0x140305cd6 sub_140324820
 *   0x140305cec sub_140324820
 *   0x140305d02 sub_140324820
 *   0x140305d6d sub_140324c10
 *   0x140305d8e memcpy (import)
 *   0x140305dba sub_140324c10
 *   0x140305ddb memcpy (import)
 *   0x140305dea sub_1403c4d50
 *   0x140305e26 sub_140324c10
 *   0x140305e47 memcpy (import)
 *   0x140305e73 sub_140324c10
 *   0x140305e94 memcpy (import)
 *   0x140305ea3 sub_1403c4d50
 *   0x140305ede sub_140324c10
 *   0x140305eff memcpy (import)
 *   0x140305f2b sub_140324c10
 *   0x140305f4c memcpy (import)
 *   0x140305f5b sub_1403c4d50
 *   0x140305f83 sub_1403963c0
 *   0x140305f96 sub_140324820
 *   0x140305fac sub_140324820
 *   0x140305fc2 sub_140324820
 * tail calls:
 *   sub_1403963c0
 * structure: 42 ifs, 0 switches, 3 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141b50cf0 u"%s"
 *   0x141b50cf8 u"  Objects:"
 *   0x141b50d10 u"    %s"
 *   0x141b50d20 u"  Subscriptions (Add):"
 *   0x141b50d50 u"  Subscriptions (Remove):"
 *   0x141b50d88 u"  Subscriptions (List):"
 *   0x141b50db8 u"  Injections:"
 *   0x141b50dd8 u"    %s.%s (%s)"
 *   0x141b50df8 u"    %s.%s (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b50e18 g_141b50e18 arg
 * interface:
 *   signature: void sub_140305870(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140305870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[148];
    uint64_t f0x118_64; /* pointer */
    uint32_t f0x120_32;
    uint8_t _pad_0x124[4];
    uint64_t f0x128_64; /* pointer */
    uint32_t f0x130_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140305870_0) == 308, "");

struct s_1403ad810_0; /* likely: accessed elsewhere (types.h) */

struct s_140305870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[140];
    uint64_t f0xc8_64; /* struct s_140305870_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140305870_32) == 208, "");

struct s_140305870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140305870_33) == 60, "");

struct s_140305870_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140305870_34) == 60, "");

struct s_140305870_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[140];
    uint64_t f0xc8_64; /* struct s_140305870_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140305870_35) == 208, "");

struct s_140305870_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140305870_36) == 60, "");

struct s_140305870_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140305870_37) == 60, "");

// 0x140305870 sub_140305870 (1940 bytes)
// likely: that there is no result (heuristic)
void sub_140305870(struct s_140305870_0 *a1, struct s_1403963c0_0 *a2)
{
    uint32_t v1, v8, v16, v23, v30, v42, v49, v56;
    uint64_t v2, v4, v9, v11, v13, v17, v19, v21, v24, v26, v28, v31, v33, v35, v36, v37, v39, v43, v45,
        v47, v50, v52, v54, v57, v59, v61, v62, v63;
    int32_t v3, v10, v18, v20, v25, v27, v32, v34, v44, v46, v51, v53, v58, v60;
    void *v5, *v6, *v12, *v14, *v38, *v40;
    struct s_1403ad810_0 *v7;
    struct s_140305870_33 *v15;
    struct s_140305870_32 *v22;
    struct s_140305870_34 *v29;
    struct s_140305870_36 *v41;
    struct s_140305870_35 *v48;
    struct s_140305870_37 *v55;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];

    if (a1 != NULL) {
        sub_1403ad960(a1, &local_38, 0);
        v1 = *(uint32_u *)local_30;
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 5;
        *(uint32_u *)&local_30[4] = 5;
        v2 = sub_140324c10(a1, 10, 8) /* likely */;
        local_38 = v2;
        v3 = *(uint32_u *)local_30;
        if (v3 == 0) {
            v1 = v3;
        } else {
            memcpy(v2, u"None", (int64_t)v3 << 1) /* likely */;
            v1 = *(uint32_u *)local_30;
        }
    }
    sub_1403963c0(a2, u"%s", v1 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_30 = 0;
    v4 = local_38;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    sub_1403963c0(a2, u"  Objects:") /* likely */;
    v5 = (void *)a1->f0x78_64;
    v6 = v5 + ((int64_t)(int32_t)a1->f0x80_32 << 3);
    while (v5 != v6) {
        v7 = *(ptr_u *)v5;
        if (v7 != NULL) {
            sub_1403ad960(v7, &local_38, 0);
            v8 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 5;
            *(uint32_u *)&local_30[4] = 5;
            v9 = sub_140324c10(v7, 10, 8) /* likely */;
            local_38 = v9;
            v10 = *(uint32_u *)local_30;
            if (v10 == 0) {
                v8 = v10;
            } else {
                memcpy(v9, u"None", (int64_t)v10 << 1) /* likely */;
                v8 = *(uint32_u *)local_30;
            }
        }
        sub_1403963c0(a2, u"    %s", v8 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_30 = 0;
        v11 = local_38;
        if (v11 != 0) {
            sub_140324820(v11) /* likely */;
            local_38 = 0;
        }
        v5 = v5 + 8;
    }
    sub_1403963c0(a2, u"  Subscriptions (Add):") /* likely */;
    sub_140306010((void *)a1 + 232, a2);
    sub_1403963c0(a2, u"  Subscriptions (Remove):") /* likely */;
    sub_140306010((void *)a1 + 248, a2);
    sub_1403963c0(a2, u"  Subscriptions (List):") /* likely */;
    sub_140306010((void *)a1 + 264, a2);
    sub_1403963c0(a2, u"  Injections:") /* likely */;
    v12 = (void *)a1->f0x118_64;
    v13 = ((int64_t)(int32_t)a1->f0x120_32 << 4) + (uint64_t)v12;
    while ((uint64_t)v12 != v13) {
        v14 = v12 + 8;
        v15 = *(ptr_u *)(*(uint64_u *)v14 + 200);
        if (v15 != NULL) {
            if (v15->f0x38_32 != -1) {
                sub_1403c4d50((void *)v15 + 72, &local_38);
                v16 = *(uint32_u *)local_30;
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 16;
                *(uint32_u *)&local_30[4] = 16;
                v17 = sub_140324c10(0, 32, 8) /* likely */;
                local_38 = v17;
                v18 = *(uint32_u *)local_30;
                if (v18 == 0) {
                    v16 = v18;
                } else {
                    memcpy(v17, u"<uninitialized>", (int64_t)v18 << 1) /* likely */;
                    v16 = *(uint32_u *)local_30;
                }
            }
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 5;
            *(uint32_u *)&local_30[4] = 5;
            v19 = sub_140324c10(v15, 10, 8) /* likely */;
            local_38 = v19;
            v20 = *(uint32_u *)local_30;
            if (v20 == 0) {
                v16 = v20;
            } else {
                memcpy(v19, u"None", (int64_t)v20 << 1) /* likely */;
                v16 = *(uint32_u *)local_30;
            }
        }
        v21 = v16 != 0 ? local_38 : (uint64_t)&g_141a682c0;
        v22 = *(ptr_u *)v14;
        if (v22 != NULL) {
            if (v22->f0x38_32 != -1) {
                sub_1403c4d50((void *)v22 + 72, &local_48);
                v23 = *(uint32_u *)local_40;
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 16;
                *(uint32_u *)&local_40[4] = 16;
                v24 = sub_140324c10(0, 32, 8) /* likely */;
                local_48 = v24;
                v25 = *(uint32_u *)local_40;
                if (v25 == 0) {
                    v23 = v25;
                } else {
                    memcpy(v24, u"<uninitialized>", (int64_t)v25 << 1) /* likely */;
                    v23 = *(uint32_u *)local_40;
                }
            }
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 5;
            *(uint32_u *)&local_40[4] = 5;
            v26 = sub_140324c10(v22, 10, 8) /* likely */;
            local_48 = v26;
            v27 = *(uint32_u *)local_40;
            if (v27 == 0) {
                v23 = v27;
            } else {
                memcpy(v26, u"None", (int64_t)v27 << 1) /* likely */;
                v23 = *(uint32_u *)local_40;
            }
        }
        v28 = v23 != 0 ? local_48 : (uint64_t)&g_141a682c0;
        v29 = *(ptr_u *)v12;
        if (v29 != NULL) {
            if (v29->f0x38_32 != -1) {
                sub_1403c4d50((void *)v29 + 72, &local_58);
                v30 = *(uint32_u *)local_50;
            } else {
                local_58 = 0;
                *(uint32_u *)local_50 = 16;
                *(uint32_u *)&local_50[4] = 16;
                v31 = sub_140324c10(0, 32, 8) /* likely */;
                local_58 = v31;
                v32 = *(uint32_u *)local_50;
                if (v32 == 0) {
                    v30 = v32;
                } else {
                    memcpy(v31, u"<uninitialized>", (int64_t)v32 << 1) /* likely */;
                    v30 = *(uint32_u *)local_50;
                }
            }
        } else {
            local_58 = 0;
            *(uint32_u *)local_50 = 5;
            *(uint32_u *)&local_50[4] = 5;
            v33 = sub_140324c10(v29, 10, 8) /* likely */;
            local_58 = v33;
            v34 = *(uint32_u *)local_50;
            if (v34 == 0) {
                v30 = v34;
            } else {
                memcpy(v33, u"None", (int64_t)v34 << 1) /* likely */;
                v30 = *(uint32_u *)local_50;
            }
        }
        sub_1403963c0(a2, u"    %s.%s (%s)", v30 != 0 ? local_58 : (uint64_t)&g_141a682c0, v28, v21) /* likely */;
        *(uint64_u *)local_50 = 0;
        v35 = local_58;
        if (v35 != 0) {
            sub_140324820(v35) /* likely */;
            local_58 = 0;
        }
        *(uint64_u *)local_40 = 0;
        v36 = local_48;
        if (v36 != 0) {
            sub_140324820(v36) /* likely */;
            local_48 = 0;
        }
        *(uint64_u *)local_30 = 0;
        v37 = local_38;
        if (v37 != 0) {
            sub_140324820(v37) /* likely */;
            local_38 = 0;
        }
        v12 = v12 + 16;
    }
    v38 = (void *)a1->f0x128_64;
    v39 = ((int64_t)(int32_t)a1->f0x130_32 << 4) + (uint64_t)v38;
    if ((uint64_t)v38 == v39) {
        sub_1403963c0(a2, &g_141b50e18) /* likely */; return;
    }
    do {
        v40 = v38 + 8;
        v41 = *(ptr_u *)(*(uint64_u *)v40 + 200);
        if (v41 != NULL) {
            if (v41->f0x38_32 != -1) {
                sub_1403c4d50((void *)v41 + 72, &local_58);
                v42 = *(uint32_u *)local_50;
            } else {
                local_58 = 0;
                *(uint32_u *)local_50 = 16;
                *(uint32_u *)&local_50[4] = 16;
                v43 = sub_140324c10(0, 32, 8) /* likely */;
                local_58 = v43;
                v44 = *(uint32_u *)local_50;
                if (v44 == 0) {
                    v42 = v44;
                } else {
                    memcpy(v43, u"<uninitialized>", (int64_t)v44 << 1) /* likely */;
                    v42 = *(uint32_u *)local_50;
                }
            }
        } else {
            local_58 = 0;
            *(uint32_u *)local_50 = 5;
            *(uint32_u *)&local_50[4] = 5;
            v45 = sub_140324c10(v41, 10, 8) /* likely */;
            local_58 = v45;
            v46 = *(uint32_u *)local_50;
            if (v46 == 0) {
                v42 = v46;
            } else {
                memcpy(v45, u"None", (int64_t)v46 << 1) /* likely */;
                v42 = *(uint32_u *)local_50;
            }
        }
        v47 = v42 != 0 ? local_58 : (uint64_t)&g_141a682c0;
        v48 = *(ptr_u *)v40;
        if (v48 != NULL) {
            if (v48->f0x38_32 != -1) {
                sub_1403c4d50((void *)v48 + 72, &local_48);
                v49 = *(uint32_u *)local_40;
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 16;
                *(uint32_u *)&local_40[4] = 16;
                v50 = sub_140324c10(0, 32, 8) /* likely */;
                local_48 = v50;
                v51 = *(uint32_u *)local_40;
                if (v51 == 0) {
                    v49 = v51;
                } else {
                    memcpy(v50, u"<uninitialized>", (int64_t)v51 << 1) /* likely */;
                    v49 = *(uint32_u *)local_40;
                }
            }
        } else {
            local_48 = 0;
            *(uint32_u *)local_40 = 5;
            *(uint32_u *)&local_40[4] = 5;
            v52 = sub_140324c10(v48, 10, 8) /* likely */;
            local_48 = v52;
            v53 = *(uint32_u *)local_40;
            if (v53 == 0) {
                v49 = v53;
            } else {
                memcpy(v52, u"None", (int64_t)v53 << 1) /* likely */;
                v49 = *(uint32_u *)local_40;
            }
        }
        v54 = v49 != 0 ? local_48 : (uint64_t)&g_141a682c0;
        v55 = *(ptr_u *)v38;
        if (v55 != NULL) {
            if (v55->f0x38_32 != -1) {
                sub_1403c4d50((void *)v55 + 72, &local_38);
                v56 = *(uint32_u *)local_30;
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 16;
                *(uint32_u *)&local_30[4] = 16;
                v57 = sub_140324c10(0, 32, 8) /* likely */;
                local_38 = v57;
                v58 = *(uint32_u *)local_30;
                if (v58 == 0) {
                    v56 = v58;
                } else {
                    memcpy(v57, u"<uninitialized>", (int64_t)v58 << 1) /* likely */;
                    v56 = *(uint32_u *)local_30;
                }
            }
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 5;
            *(uint32_u *)&local_30[4] = 5;
            v59 = sub_140324c10(v55, 10, 8) /* likely */;
            local_38 = v59;
            v60 = *(uint32_u *)local_30;
            if (v60 == 0) {
                v56 = v60;
            } else {
                memcpy(v59, u"None", (int64_t)v60 << 1) /* likely */;
                v56 = *(uint32_u *)local_30;
            }
        }
        sub_1403963c0(a2, u"    %s.%s (%s)", v56 != 0 ? local_38 : (uint64_t)&g_141a682c0, v54, v47) /* likely */;
        *(uint64_u *)local_30 = 0;
        v61 = local_38;
        if (v61 != 0) {
            sub_140324820(v61) /* likely */;
            local_38 = 0;
        }
        *(uint64_u *)local_40 = 0;
        v62 = local_48;
        if (v62 != 0) {
            sub_140324820(v62) /* likely */;
            local_48 = 0;
        }
        *(uint64_u *)local_50 = 0;
        v63 = local_58;
        if (v63 != 0) {
            sub_140324820(v63) /* likely */;
            local_58 = 0;
        }
        v38 = v38 + 16;
    } while ((uint64_t)v38 != v39);
    sub_1403963c0(a2, &g_141b50e18) /* likely */; return;
}
