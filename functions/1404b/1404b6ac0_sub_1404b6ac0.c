/* sub_1404b6ac0 @ 0x1404b6ac0
 * 1216 bytes, 84 blocks, 306 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b6ae0 sub_140393c60
 *   0x1404b6b09 sub_1403adea0
 *   0x1404b6b33 sub_140396550
 *   0x1404b6b74 sub_1403a6150
 *   0x1404b6bbf (indirect)
 *   0x1404b6c02 sub_1403a6150
 *   0x1404b6c4f (indirect)
 *   0x1404b6cb9 sub_1403ad9a0
 *   0x1404b6cc5 sub_1403ae6f0
 *   0x1404b6cfa sub_1403a6150
 *   0x1404b6d61 sub_140324c10
 *   0x1404b6d82 memcpy (import)
 *   0x1404b6dae sub_140324c10
 *   0x1404b6dcf memcpy (import)
 *   0x1404b6dde sub_1403c4d50
 *   0x1404b6e0b sub_1403963c0
 *   0x1404b6e1e sub_140324820
 *   0x1404b6e83 sub_140324c10
 *   0x1404b6ea4 memcpy (import)
 *   0x1404b6ed0 sub_140324c10
 *   0x1404b6ef1 memcpy (import)
 *   0x1404b6f00 sub_1403c4d50
 *   0x1404b6f2d sub_1403963c0
 *   0x1404b6f40 sub_140324820
 *   0x1404b6f71 (indirect)
 * structure: 40 ifs, 0 switches, 5 loops, 5 gotos, 4 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68388 u"Core"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141ba8f70 u"READ KEY: %s"
 *   0x141ba8f90 u"FJsonStructReader - attempting to overwrite object property ..."
 *   0x141ba9030 u"FJsonStructReader - refusing to import delegate property '%s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x142471e78 g_142471e78 read|write 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: i32@rax sub_1404b6ac0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404b6ac0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6ac0_1) == 12, "");

struct s_1404b6ac0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1404b6ac0_33 * */
    uint64_t f0x10_64; /* struct s_1404b6ac0_34 * */
    uint64_t f0x18_64; /* struct s_1404b6ac0_34 * */
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6ac0_0) == 80, "");

struct s_1404b6ac0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6ac0_32) == 10216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1404b6ac0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[76];
    uint64_t f0x88_64; /* struct s_1404b6ac0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6ac0_33) == 144, "");

struct s_1404b6ac0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* struct s_1404b6ac0_35 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1404b6ac0_34 * */
    uint8_t _pad_0x68[96];
    uint64_t f0xc8_64; /* struct s_1404b6ac0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6ac0_34) == 208, "");

struct s_1404b6ac0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6ac0_35) == 492, "");

struct s_1404b6ac0_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6ac0_36) == 8, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_1404b6ac0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b6ac0_37) == 8, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404b6ac0 sub_1404b6ac0 (1216 bytes)
// likely: the result (heuristic)
int32_t sub_1404b6ac0(struct s_1404b6ac0_0 *a1, struct s_1404b6ac0_1 *a2)
{
    uint64_t v1, v2, v4, v7, v12, v14, v16, v17, v18, v23, v25, v27, v28, v29;
    struct s_1404b6ac0_33 *v3, *v10, *v21;
    struct s_1404b6ac0_34 *v5, *v8, *v19, *v20;
    struct s_1404b6ac0_36 *v6;
    struct s_1404b6ac0_37 *v9;
    uint32_t v11, v22;
    int32_t v13, v15, v24, v26;
    void *v30;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    if (*(uint32_u *)sub_140393c60() != 0) {
        if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) != 0) goto L_b6;
    }
    if (a2->f0x8_32 == 0) {
        v1 = (uint64_t)&g_141a682c0;
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"READ KEY: %s", v1) /* likely */;
    } else {
        v2 = a2->f0x0_64;
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"READ KEY: %s", v2) /* likely */;
    }
L_b6:
    a1->f0x34_32 = 0;
    a1->f0x30_32 = 0;
    v3 = (struct s_1404b6ac0_33 *)a1->f0x8_64;
    if (v3 != NULL) {
        if (a2->f0x8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = a2->f0x0_64;
        }
        sub_1403a6150(&shadow_0, v4, 0);
        if (shadow_0 != 0) {
            v5 = (struct s_1404b6ac0_34 *)v3->f0x88_64;
            for (;;) {
                while (v5 != NULL) {
                    if ((*(uint32_u *)(v5->f0x50_64 + 488) & 0x8000) != 0) goto break_b20;
                    v5 = (struct s_1404b6ac0_34 *)v5->f0x60_64;
                }
                v3 = (struct s_1404b6ac0_33 *)VCALL(v3, 82)(v3) /* likely */;
                if (v3 == NULL) break;
                v5 = (struct s_1404b6ac0_34 *)v3->f0x88_64;
            }
        break_b20:
            while (v5 != NULL) {
                if (v5->f0x38_32 == -1) {
                    v6 = (struct s_1404b6ac0_36 *)sub_1403a6150(shadow_2, u"<uninitialized>", 1);
                } else {
                    v6 = (void *)v5 + 72;
                }
                if (v6->f0x0_64 == shadow_0) {
                    a1->f0x10_64 = (uint64_t)v5;
                    if (v5 == NULL) {
                        a1->f0x34_32 = 1;
                        return 1;
                    }
                    v7 = *(uint64_u *)&g_142471e78;
                    if (v7 == 0) {
                        *(uint64_u *)&g_142471e78 = sub_1403ad9a0(u"Core");
                        sub_1403ae6f0();
                        v7 = *(uint64_u *)&g_142471e78;
                    }
                    v8 = (struct s_1404b6ac0_34 *)a1->f0x10_64;
                    if (v8->f0x40_64 == v7) {
                        if (v8->f0x38_32 == -1) {
                            v9 = (struct s_1404b6ac0_37 *)sub_1403a6150(shadow_3, u"<uninitialized>", 1);
                        } else {
                            v9 = (void *)v8 + 72;
                        }
                        if (v9->f0x0_64 != 84 || a1->f0x20_64 == 0) {
                            v10 = (struct s_1404b6ac0_33 *)a1->f0x8_64;
                            if (v10 != NULL) {
                                if (v10->f0x38_32 != -1) {
                                    sub_1403c4d50((void *)v10 + 72, &local_48);
                                    v11 = *(uint32_u *)local_40;
                                } else {
                                    local_48 = 0;
                                    *(uint32_u *)local_40 = 16;
                                    *(uint32_u *)&local_40[4] = 16;
                                    v12 = sub_140324c10(0, 32, 8) /* likely */;
                                    local_48 = v12;
                                    v13 = *(uint32_u *)local_40;
                                    if (v13 == 0) {
                                        v11 = v13;
                                    } else {
                                        memcpy(v12, u"<uninitialized>", (int64_t)v13 << 1) /* likely */;
                                        v11 = *(uint32_u *)local_40;
                                    }
                                }
                            } else {
                                local_48 = 0;
                                *(uint32_u *)local_40 = 5;
                                *(uint32_u *)&local_40[4] = 5;
                                v14 = sub_140324c10(v10, 10, 8) /* likely */;
                                local_48 = v14;
                                v15 = *(uint32_u *)local_40;
                                if (v15 == 0) {
                                    v11 = v15;
                                } else {
                                    memcpy(v14, u"None", (int64_t)v15 << 1) /* likely */;
                                    v11 = *(uint32_u *)local_40;
                                }
                            }
                            v16 = v11 != 0 ? local_48 : (uint64_t)&g_141a682c0;
                            if (a2->f0x8_32 == 0) {
                                v17 = (uint64_t)&g_141a682c0;
                            } else {
                                v17 = a2->f0x0_64;
                            }
                            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FJsonStructReader - attempting to overwrite object property '%s' for struct %s.", v17, v16) /* likely */;
                            *(uint64_u *)local_40 = 0;
                            v18 = local_48;
                            if (v18 == 0) goto L_b64;
                            sub_140324820(v18) /* likely */;
                            goto L_b64;
                        }
                    }
                    v19 = (struct s_1404b6ac0_34 *)a1->f0x10_64;
                    if (v19 == NULL || (*(uint32_u *)(v19->f0x50_64 + 488) & 0x200000) == 0) {
                        v20 = v19;
                    } else {
                        v20 = (struct s_1404b6ac0_34 *)v19->f0xc8_64;
                    }
                    a1->f0x18_64 = (uint64_t)v20;
                    if (v20 != NULL && (*(uint32_u *)(v20->f0x50_64 + 488) & 0x800000) != 0) {
                        v21 = (struct s_1404b6ac0_33 *)a1->f0x8_64;
                        if (v21 != NULL) {
                            if (v21->f0x38_32 != -1) {
                                sub_1403c4d50((void *)v21 + 72, &local_48);
                                v22 = *(uint32_u *)local_40;
                            } else {
                                local_48 = 0;
                                *(uint32_u *)local_40 = 16;
                                *(uint32_u *)&local_40[4] = 16;
                                v23 = sub_140324c10(0, 32, 8) /* likely */;
                                local_48 = v23;
                                v24 = *(uint32_u *)local_40;
                                if (v24 == 0) {
                                    v22 = v24;
                                } else {
                                    memcpy(v23, u"<uninitialized>", (int64_t)v24 << 1) /* likely */;
                                    v22 = *(uint32_u *)local_40;
                                }
                            }
                        } else {
                            local_48 = 0;
                            *(uint32_u *)local_40 = 5;
                            *(uint32_u *)&local_40[4] = 5;
                            v25 = sub_140324c10(v21, 10, 8) /* likely */;
                            local_48 = v25;
                            v26 = *(uint32_u *)local_40;
                            if (v26 == 0) {
                                v22 = v26;
                            } else {
                                memcpy(v25, u"None", (int64_t)v26 << 1) /* likely */;
                                v22 = *(uint32_u *)local_40;
                            }
                        }
                        v27 = v22 != 0 ? local_48 : (uint64_t)&g_141a682c0;
                        if (a2->f0x8_32 == 0) {
                            v28 = (uint64_t)&g_141a682c0;
                        } else {
                            v28 = a2->f0x0_64;
                        }
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FJsonStructReader - refusing to import delegate property '%s' for struct %s.", v28, v27) /* likely */;
                        *(uint64_u *)local_40 = 0;
                        v29 = local_48;
                        if (v29 != 0) {
                            sub_140324820(v29) /* likely */;
                        }
                        a1->f0x10_64 = 0;
                        a1->f0x18_64 = 0;
                        a1->f0x34_32 = 1;
                        return 0;
                    }
                    v30 = (void *)a1->f0x48_64;
                    if (v30 == NULL) {
                        return 1;
                    }
                    if ((uint32_t)VCALL(v30, 0)(v30, a1->f0x8_64, v19) /* likely */ != 0) {
                        return 1;
                    }
                L_b64:
                    a1->f0x10_64 = 0;
                    a1->f0x18_64 = 0;
                    a1->f0x34_32 = 1;
                    return 1;
                }
                v5 = (struct s_1404b6ac0_34 *)v5->f0x60_64;
                if (v3 == NULL) continue;
                for (;;) {
                    while (v5 != NULL) {
                        if ((*(uint32_u *)(v5->f0x50_64 + 488) & 0x8000) != 0) goto break_b33;
                        v5 = (struct s_1404b6ac0_34 *)v5->f0x60_64;
                    }
                    v3 = (struct s_1404b6ac0_33 *)VCALL(v3, 82)(v3) /* likely */;
                    if (v3 == NULL) break;
                    v5 = (struct s_1404b6ac0_34 *)v3->f0x88_64;
                }
            break_b33:;
            }
            a1->f0x10_64 = 0;
            a1->f0x34_32 = 1;
            return 1;
        }
        a1->f0x10_64 = 0;
    } else {
        a1->f0x10_64 = 0;
        a1->f0x18_64 = 0;
    }
    a1->f0x34_32 = 1;
    return 1;
}
