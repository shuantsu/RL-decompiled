/* sub_1408bbed0 @ 0x1408bbed0
 * 1225 bytes, 76 blocks, 311 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408bbf1a sub_14094d270
 *   0x1408bbf31 sub_1403a9ae0
 *   0x1408bbf5a sub_1403c4d50
 *   0x1408bbf80 sub_140398300
 *   0x1408bbfa3 sub_1403a6150
 *   0x1408bbfef (indirect)
 *   0x1408bc030 sub_1403a6150
 *   0x1408bc06f (indirect)
 *   0x1408bc09e sub_140324820
 *   0x1408bc0b4 sub_140324820
 *   0x1408bc0d9 (indirect)
 *   0x1408bc0fb (indirect)
 *   0x1408bc13f (indirect)
 *   0x1408bc19d (indirect)
 *   0x1408bc1b0 sub_1403c4d50
 *   0x1408bc1f1 sub_140324c10
 *   0x1408bc212 memcpy (import)
 *   0x1408bc221 sub_1403c4d50
 *   0x1408bc24b sub_140396550
 *   0x1408bc25e sub_140324820
 *   0x1408bc27b sub_1403ab2f0
 *   0x1408bc2ba sub_140324c10
 *   0x1408bc2db memcpy (import)
 *   0x1408bc2ea sub_1403c4d50
 *   0x1408bc304 sub_1403c4d50
 *   0x1408bc333 sub_140396550
 *   0x1408bc346 sub_140324820
 *   0x1408bc35c sub_140324820
 *   0x1408bc372 sub_140324820
 * structure: 40 ifs, 0 switches, 5 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cd6ab0 u"__%s__Delegate"
 *   0x141cd6ad0 u"Actor %s has a anim notifier named %s, but the parameter num..."
 *   0x141cd6cb0 u"Failed to find notify %s on %s (%s)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * interface:
 *   signature: void sub_1408bbed0(i64 a0@rcx, i64 a1@rdx, f32 a2@xmm2, f32 a3@xmm3, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408bbed0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1408bbed0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bbed0_0) == 88, "");

struct s_14094d270_0; /* likely: accessed elsewhere (types.h) */

struct s_1408bbed0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64; /* struct s_1408bbed0_38 * */
    uint8_t _pad_0x118[24];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[17];
    uint8_t f0x145_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bbed0_32) == 326, "");

struct s_1408bbed0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bbed0_33) == 12, "");

struct s_1408bbed0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1408bbed0_35 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bbed0_34) == 144, "");

struct s_1408bbed0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1408bbed0_36 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1408bbed0_35 * */
    uint8_t _pad_0x68[48];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bbed0_35) == 156, "");

struct s_1408bbed0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bbed0_36) == 492, "");

struct s_1408bbed0_37 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bbed0_37) == 8, "");

struct s_1408bbed0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408bbed0_39 * */
    uint8_t _pad_0x58[72];
    uint64_t f0xa0_64; /* struct s_1408bbed0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bbed0_38) == 168, "");

struct s_1408bbed0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bbed0_39) == 492, "");

struct class_141cd9ef8; /* likely: a class, its layout is in types.h */

struct s_1408bbed0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1408bbed0_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bbed0_40) == 88, "");

struct s_1408bbed0_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bbed0_41) == 492, "");

struct s_1408bbed0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bbed0_42) == 12, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1408bbed0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408bbed0_43) == 12, "");

// 0x1408bbed0 sub_1408bbed0 (1225 bytes)
// likely: that there is no result (heuristic)
void sub_1408bbed0(struct s_1408bbed0_0 *a1, uint64_t a2, float a3, float a4, uint64_t a5)
{
    struct s_1408bbed0_32 *v1;
    uint64_t v2, v4, v6, v8, v9, v10, v11, v13, v17, v18, v24, v26, v28;
    uint32_t v3, v25;
    int32_t v5, v27;
    struct s_1408bbed0_43 *v7;
    struct s_1408bbed0_33 *v12;
    struct s_1408bbed0_34 *v14;
    struct s_1408bbed0_35 *v15;
    struct s_1408bbed0_37 *v16;
    uint8_t v19;
    struct s_1408bbed0_38 *v20, *v22;
    struct s_1408bbed0_40 *v21;
    struct s_1408bbed0_42 *v23;
    uint64_t local_78;
    uint8_t local_70[8];
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint64_t local_50;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    if (a1 == NULL) {
        return;
    }
    shadow_1 = a2;
    if (a2 == 0) {
        return;
    }
    if ((uint32_t)sub_14094d270(*(uint64_u *)&g_1424ffc98) == 0) {
        return;
    }
    v1 = (struct s_1408bbed0_32 *)sub_1403a9ae0(a1, shadow_1, 0);
    if (v1 == NULL) {
        sub_1403ab2f0(a1, &local_68);
        v2 = *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0;
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_78);
            v3 = *(uint32_u *)local_70;
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = 16;
            *(uint32_u *)&local_70[4] = 16;
            v4 = sub_140324c10(0, 32, 8) /* likely */;
            local_78 = v4;
            v5 = *(uint32_u *)local_70;
            if (v5 == 0) {
                v3 = v5;
            } else {
                memcpy(v4, u"<uninitialized>", (int64_t)v5 << 1) /* likely */;
                v3 = *(uint32_u *)local_70;
            }
        }
        v6 = v3 != 0 ? local_78 : (uint64_t)&g_141a682c0;
        v7 = (struct s_1408bbed0_43 *)sub_1403c4d50(&shadow_1, &local_58);
        if (v7->f0x8_32 == 0) {
            v8 = (uint64_t)&g_141a682c0;
        } else {
            v8 = v7->f0x0_64;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Failed to find notify %s on %s (%s)", v8, v6, v2) /* likely */;
        local_50 = 0;
        v9 = local_58;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
            local_58 = 0;
        }
        *(uint64_u *)local_70 = 0;
        v10 = local_78;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
            local_78 = 0;
        }
        *(uint64_u *)local_60 = 0;
        v11 = local_68;
    } else {
        if ((v1->f0x130_32 & 0x100000) != 0) {
            v12 = (struct s_1408bbed0_33 *)sub_1403c4d50(&shadow_1, &local_58);
            if (v12->f0x8_32 == 0) {
                v13 = (uint64_t)&g_141a682c0;
            } else {
                v13 = v12->f0x0_64;
            }
            sub_140398300(&local_68, u"__%s__Delegate", v13) /* likely */;
            v14 = (struct s_1408bbed0_34 *)a1->f0x50_64;
            sub_1403a6150(shadow_0, *(uint32_u *)local_60 != 0 ? local_68 : (uint64_t)&g_141a682c0, 0);
            if (*(uint64_u *)shadow_0 == 0) {
                v15 = NULL;
            } else if (v14 == NULL) {
                v15 = NULL;
            } else {
                v15 = (struct s_1408bbed0_35 *)v14->f0x88_64;
                for (;;) {
                    while (v15 != NULL) {
                        if ((*(uint32_u *)(v15->f0x50_64 + 488) & 0x800000) == 0) goto continue_1408bbfe0;
                        if (v15 == NULL) goto L_b32;
                        for (;;) {
                            if (v15->f0x38_32 == -1) {
                                v16 = (struct s_1408bbed0_37 *)sub_1403a6150(&local_78, u"<uninitialized>", 1);
                            } else {
                                v16 = (void *)v15 + 72;
                            }
                            if (v16->f0x0_64 == *(uint64_u *)shadow_0) goto L_b32;
                            v15 = (struct s_1408bbed0_35 *)v15->f0x60_64;
                            if (v14 == NULL) goto L_b30;
                            for (;;) {
                                while (v15 != NULL) {
                                    if ((*(uint32_u *)(v15->f0x50_64 + 488) & 0x800000) != 0) goto L_b30;
                                    v15 = (struct s_1408bbed0_35 *)v15->f0x60_64;
                                }
                                v14 = (struct s_1408bbed0_34 *)VCALL(v14, 82)(v14) /* likely */;
                                if (v14 == NULL) break;
                                v15 = (struct s_1408bbed0_35 *)v14->f0x88_64;
                            }
                        L_b30:
                            if (v15 == NULL) goto L_b32;
                        }
                    continue_1408bbfe0:
                        v15 = (struct s_1408bbed0_35 *)v15->f0x60_64;
                    }
                    v14 = (struct s_1408bbed0_34 *)VCALL(v14, 82)(v14) /* likely */;
                    if (v14 == NULL) break;
                    v15 = (struct s_1408bbed0_35 *)v14->f0x88_64;
                }
                v15 = NULL;
            }
        L_b32:
            *(uint64_u *)local_60 = 0;
            v17 = local_68;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                local_68 = 0;
            }
            local_50 = 0;
            v18 = local_58;
            if (v18 != 0) {
                sub_140324820(v18) /* likely */;
                local_58 = 0;
            }
            VCALL(a1, 69)(a1, shadow_1, (void *)a1 + (int32_t)v15->f0x98_32, 0, 0) /* likely */;
            return;
        }
        v19 = v1->f0x145_8;
        if (v19 == 0) {
            VCALL(a1, 67)(a1, v1, 0, 0) /* likely */;
            return;
        }
        if (v19 != 1) {
            if (v19 == 2) {
                v20 = (struct s_1408bbed0_38 *)v1->f0x110_64;
                if (v20 != NULL) {
                    if ((*(uint32_u *)(v20->f0x50_64 + 488) & 0x100) != 0) {
                        v21 = (struct s_1408bbed0_40 *)v20->f0xa0_64;
                        if (v21 != NULL && (*(uint32_u *)(v21->f0x50_64 + 488) & 0x100) != 0) {
                            *(float_u *)shadow_0 = a3;
                            *(float_u *)&shadow_0[4] = a4;
                            VCALL(a1, 67)(a1, v1, shadow_0, 0) /* likely */;
                            return;
                        }
                    }
                }
            }
        } else {
            v22 = (struct s_1408bbed0_38 *)v1->f0x110_64;
            if (v22 != NULL && (*(uint32_u *)(v22->f0x50_64 + 488) & 0x10000) != 0) {
                *(uint64_u *)shadow_0 = a5;
                VCALL(a1, 67)(a1, v1, shadow_0, 0) /* likely */;
                return;
            }
        }
        v23 = (struct s_1408bbed0_42 *)sub_1403c4d50(&shadow_1, &local_58);
        if (v23->f0x8_32 == 0) {
            v24 = (uint64_t)&g_141a682c0;
        } else {
            v24 = v23->f0x0_64;
        }
        if (a1->f0x38_32 != -1) {
            sub_1403c4d50((void *)a1 + 72, &local_78);
            v25 = *(uint32_u *)local_70;
        } else {
            local_78 = 0;
            *(uint32_u *)local_70 = 16;
            *(uint32_u *)&local_70[4] = 16;
            v26 = sub_140324c10(0, 32, 8) /* likely */;
            local_78 = v26;
            v27 = *(uint32_u *)local_70;
            if (v27 == 0) {
                v25 = v27;
            } else {
                memcpy(v26, u"<uninitialized>", (int64_t)v27 << 1) /* likely */;
                v25 = *(uint32_u *)local_70;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Actor %s has a anim notifier named %s, but the parameter number does not match or not of the correct type (should have two, one or zero and if one, it should be AnimNotify_Script, if two it should be float CurrentTime and float TotalTime)", v25 != 0 ? local_78 : (uint64_t)&g_141a682c0, v24) /* likely */;
        *(uint64_u *)local_70 = 0;
        v28 = local_78;
        if (v28 != 0) {
            sub_140324820(v28) /* likely */;
            local_78 = 0;
        }
        local_50 = 0;
        v11 = local_58;
    }
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
    }
    return;
}
