/* sub_140494a40 @ 0x140494a40
 * 1105 bytes, 58 blocks, 278 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140494ab0 sub_140324c10
 *   0x140494ad1 memcpy (import)
 *   0x140494ae0 sub_1403c4d50
 *   0x140494b1e sub_140324c10
 *   0x140494b3f memcpy (import)
 *   0x140494b4e sub_1403c4d50
 *   0x140494b71 sub_1403963c0
 *   0x140494b84 sub_140324820
 *   0x140494bfb sub_140324c10
 *   0x140494c1c memcpy (import)
 *   0x140494c2b sub_1403c4d50
 *   0x140494c6a sub_140324c10
 *   0x140494c8b memcpy (import)
 *   0x140494cb7 sub_140324c10
 *   0x140494cd8 memcpy (import)
 *   0x140494ce7 sub_1403c4d50
 *   0x140494d1e sub_140324c10
 *   0x140494d3f memcpy (import)
 *   0x140494d4e sub_1403c4d50
 *   0x140494d76 sub_1403963c0
 *   0x140494d89 sub_140324820
 *   0x140494d9f sub_140324820
 *   0x140494db5 sub_140324820
 *   0x140494de7 sub_1403b9410
 *   0x140494e01 sub_140339080
 *   0x140494e0d sub_14033a1d0
 *   0x140494e8a sub_1403b9410
 * structure: 29 ifs, 0 switches, 2 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141ba3940 u"%s ConstructComponent: Component.Class (%s) is abstract."
 *   0x141ba39c0 u"%s ConstructComponent: %s does not inherit ClassWithin for C..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de3f0 g_1423de3f0 read|write 8
 * interface:
 *   signature: i64@rax sub_140494a40(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140494a40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[39];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_140494a40_32 * */
    uint8_t _pad_0x58[408];
    uint64_t f0x1f0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140494a40_1) == 504, "");

struct s_140494a40_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64; /* struct s_140494a40_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140494a40_0) == 72, "");

struct s_140494a40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140494a40_32 * */
    uint8_t _pad_0x88[352];
    uint8_t f0x1e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140494a40_32) == 489, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140494a40_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140494a40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140494a40_33) == 88, "");

struct s_140494a40_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140494a40_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140494a40_34) == 136, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

// 0x140494a40 sub_140494a40 (1105 bytes)
// likely: the result (heuristic)
void *sub_140494a40(struct s_140494a40_0 *a1, struct s_140494a40_1 *a2)
{
    struct s_140494a40_33 *v1, *v8, *v32;
    void *v2, *v30;
    struct s_140494a40_34 *v3;
    uint32_t v4, v9, v15, v22, v26;
    uint64_t v5, v7, v10, v12, v14, v16, v18, v19, v20, v21, v23, v25, v27, v29, v33;
    int32_t v6, v11, v13, v17, v24, v28;
    struct s_140494a40_32 *v31;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a2 != NULL) {
        if ((*(uint8_t *)(a2->f0x50_64 + 488) & 0x20) != 0) {
            if ((a2->f0x10_8 & 1) == 0) {
                v1 = (struct s_140494a40_33 *)a1->f0x40_64;
                v2 = (void *)a2->f0x1f0_64;
                if (v2 != NULL) {
                    v3 = (struct s_140494a40_34 *)v1->f0x50_64;
                    while (v3 != NULL) {
                        if (v3 == v2) goto L_140494dbf;
                        v3 = (struct s_140494a40_34 *)v3->f0x80_64;
                    }
                    if (a2->f0x38_32 != -1) {
                        sub_1403c4d50((void *)a2 + 72, &local_28);
                        v4 = *(uint32_u *)local_20;
                    } else {
                        local_28 = 0;
                        *(uint32_u *)local_20 = 16;
                        *(uint32_u *)&local_20[4] = 16;
                        v5 = sub_140324c10(0, 32, 8) /* likely */;
                        local_28 = v5;
                        v6 = *(uint32_u *)local_20;
                        if (v6 == 0) {
                            v4 = v6;
                        } else {
                            memcpy(v5, u"<uninitialized>", (int64_t)v6 << 1) /* likely */;
                            v4 = *(uint32_u *)local_20;
                        }
                    }
                    v7 = v4 != 0 ? local_28 : (uint64_t)&g_141a682c0;
                    v8 = (struct s_140494a40_33 *)a1->f0x40_64;
                    if (v8 != NULL) {
                        if (v8->f0x38_32 != -1) {
                            sub_1403c4d50((void *)v8 + 72, &local_48);
                            v9 = *(uint32_u *)local_40;
                        } else {
                            local_48 = 0;
                            *(uint32_u *)local_40 = 16;
                            *(uint32_u *)&local_40[4] = 16;
                            v10 = sub_140324c10(0, 32, 8) /* likely */;
                            local_48 = v10;
                            v11 = *(uint32_u *)local_40;
                            if (v11 == 0) {
                                v9 = v11;
                            } else {
                                memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                                v9 = *(uint32_u *)local_40;
                            }
                        }
                    } else {
                        local_48 = 0;
                        *(uint32_u *)local_40 = 5;
                        *(uint32_u *)&local_40[4] = 5;
                        v12 = sub_140324c10(v8, 10, 8) /* likely */;
                        local_48 = v12;
                        v13 = *(uint32_u *)local_40;
                        if (v13 == 0) {
                            v9 = v13;
                        } else {
                            memcpy(v12, u"None", (int64_t)v13 << 1) /* likely */;
                            v9 = *(uint32_u *)local_40;
                        }
                    }
                    v14 = v9 != 0 ? local_48 : (uint64_t)&g_141a682c0;
                    if (a1->f0x38_32 != -1) {
                        sub_1403c4d50((void *)a1 + 72, &local_38);
                        v15 = *(uint32_u *)local_30;
                    } else {
                        local_38 = 0;
                        *(uint32_u *)local_30 = 16;
                        *(uint32_u *)&local_30[4] = 16;
                        v16 = sub_140324c10(0, 32, 8) /* likely */;
                        local_38 = v16;
                        v17 = *(uint32_u *)local_30;
                        if (v17 == 0) {
                            v15 = v17;
                        } else {
                            memcpy(v16, u"<uninitialized>", (int64_t)v17 << 1) /* likely */;
                            v15 = *(uint32_u *)local_30;
                        }
                    }
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"%s ConstructComponent: %s does not inherit ClassWithin for Component.Class (%s).", v15 != 0 ? local_38 : (uint64_t)&g_141a682c0, v14, v7) /* likely */;
                    *(uint64_u *)local_30 = 0;
                    v18 = local_38;
                    if (v18 != 0) {
                        sub_140324820(v18) /* likely */;
                        local_38 = 0;
                    }
                    *(uint64_u *)local_40 = 0;
                    v19 = local_48;
                    if (v19 != 0) {
                        sub_140324820(v19) /* likely */;
                        local_48 = 0;
                    }
                    *(uint64_u *)local_20 = 0;
                    v20 = local_28;
                    goto L_b44;
                }
            L_140494dbf:
                v21 = *(uint64_u *)&g_1423b8e68;
                shadow_1 = 0;
                a2 = (struct s_140494a40_1 *)sub_1403b9410(a2, v1, 0, 0, 0, v21, 0, 0);
                return (void *)a2;
            }
            if (a2->f0x38_32 != -1) {
                sub_1403c4d50((void *)a2 + 72, &local_38);
                v22 = *(uint32_u *)local_30;
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 16;
                *(uint32_u *)&local_30[4] = 16;
                v23 = sub_140324c10(0, 32, 8) /* likely */;
                local_38 = v23;
                v24 = *(uint32_u *)local_30;
                if (v24 == 0) {
                    v22 = v24;
                } else {
                    memcpy(v23, u"<uninitialized>", (int64_t)v24 << 1) /* likely */;
                    v22 = *(uint32_u *)local_30;
                }
            }
            v25 = v22 != 0 ? local_38 : (uint64_t)&g_141a682c0;
            if (a1->f0x38_32 != -1) {
                sub_1403c4d50((void *)a1 + 72, &local_48);
                v26 = *(uint32_u *)local_40;
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 16;
                *(uint32_u *)&local_40[4] = 16;
                v27 = sub_140324c10(0, 32, 8) /* likely */;
                local_48 = v27;
                v28 = *(uint32_u *)local_40;
                if (v28 == 0) {
                    v26 = v28;
                } else {
                    memcpy(v27, u"<uninitialized>", (int64_t)v28 << 1) /* likely */;
                    v26 = *(uint32_u *)local_40;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"%s ConstructComponent: Component.Class (%s) is abstract.", v26 != 0 ? local_48 : (uint64_t)&g_141a682c0, v25) /* likely */;
            *(uint64_u *)local_40 = 0;
            v29 = local_48;
            if (v29 == 0) {
                *(uint64_u *)local_30 = 0;
                v20 = local_38;
            } else {
                sub_140324820(v29) /* likely */;
                local_48 = 0;
                *(uint64_u *)local_30 = 0;
                v20 = local_38;
            }
        L_b44:
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
            }
            a2 = NULL;
            return (void *)a2;
        }
    }
    v30 = *(ptr_u *)&g_1423de3f0;
    if (v30 == NULL) {
        *(uint64_u *)&g_1423de3f0 = sub_140339080(u"Core");
        sub_14033a1d0();
        v30 = *(ptr_u *)&g_1423de3f0;
        if (v30 == NULL) goto L_b56;
    }
    v31 = (struct s_140494a40_32 *)a2->f0x50_64;
    if (v31 == NULL) {
        return (void *)a2;
    }
    while (v31 != v30) {
        v31 = (struct s_140494a40_32 *)v31->f0x80_64;
        if (v31 == NULL) {
            return (void *)a2;
        }
    }
L_b56:
    v32 = (struct s_140494a40_33 *)a1->f0x40_64;
    if (a2->f0x40_64 == (uint64_t)v32) {
        return (void *)a2;
    }
    v33 = *(uint64_u *)&g_1423b8e68;
    shadow_1 = 0;
    a2 = (struct s_140494a40_1 *)sub_1403b9410(a2->f0x50_64, v32, 0, 0, a2, v33, 0, 0);
    return (void *)a2;
}
