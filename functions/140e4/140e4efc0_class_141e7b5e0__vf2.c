/* class_141e7b5e0::vf2 @ 0x140e4efc0
 * name: class_141e7b5e0::vf2 (vtable); C name class_141e7b5e0__vf2
 * 1499 bytes, 88 blocks, 383 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e4f011 sub_14038eaa0
 *   0x140e4f02c wcslen (import)
 *   0x140e4f055 sub_140324c10
 *   0x140e4f071 memcpy (import)
 *   0x140e4f096 sub_14038f780
 *   0x140e4f0b6 sub_14038eaa0
 *   0x140e4f0d0 sub_1403a6150
 *   0x140e4f0f8 sub_14038f780
 *   0x140e4f125 sub_14038eaa0
 *   0x140e4f13f sub_1403a6150
 *   0x140e4f167 sub_14038f780
 *   0x140e4f18f sub_140338f40
 *   0x140e4f19b sub_14033a0d0
 *   0x140e4f1b7 sub_1403bd850
 *   0x140e4f1df sub_1403963c0
 *   0x140e4f209 sub_1403963c0
 *   0x140e4f213 sub_140e621b0
 *   0x140e4f242 sub_140e37c30
 *   0x140e4f25d sub_140e2c0b0
 *   0x140e4f274 (indirect)
 *   0x140e4f2c2 sub_1403a9ae0
 *   0x140e4f2d9 sub_1403ad960
 *   0x140e4f2f2 sub_1403c4d50
 *   0x140e4f314 sub_1403963c0
 *   0x140e4f327 sub_140324820
 *   0x140e4f33d sub_140324820
 *   0x140e4f37e __chkstk
 *   0x140e4f390 memset (import)
 *   0x140e4f3dc (indirect)
 *   0x140e4f43c sub_140ce2b40
 *   0x140e4f44d sub_14030bc60
 *   0x140e4f471 (indirect)
 *   0x140e4f47a sub_140339800
 *   0x140e4f4a3 sub_140ce37d0
 *   0x140e4f4ef (indirect)
 *   0x140e4f540 (indirect)
 *   0x140e4f552 sub_14030bc60
 *   0x140e4f56c sub_140324820
 *   0x140e4f57c __security_check_cookie
 * structure: 45 ifs, 0 switches, 8 loops, 3 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a68388 u"Core"
 *   0x141e7b600 u"FGFxCallFunctionCallback: Could not find Unreal class '%s'"
 *   0x141e7b680 u"FGFxCallFunctionCallback: movie does not have a data store"
 *   0x141e7b700 u"FGFxCallFunctionCallback: could not find function '%s' in cl..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de378 g_1423de378 read|write 8
 * class: class_141e7b5e0 (slot 2, introduced)
 * vtable slots:
 *   slot 2 of 0x141e7b5e0 vtable_141e7b5e0 [code]
 * interface:
 *   signature: void class_141e7b5e0__vf2(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbx, rbp, rsi, rdi, r8, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e4efc0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_140ce37d0_2 * */
    uint64_t f0x8_64; /* struct s_141386a60_0 * */
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_140e4efc0_32 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4efc0_1) == 44, "");

struct class_141e7b5e0; /* likely: a class, its layout is in types.h */

struct s_140e4efc0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[32];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[40];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[36];
    uint8_t f0xa8_8;
    uint8_t _pad_0xa9[7];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4efc0_32) == 184, "");

struct s_140e4efc0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4efc0_33) == 264, "");

struct s_140e4efc0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4efc0_34) == 264, "");

struct s_140e4efc0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4efc0_35) == 264, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140e4efc0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e4efc0_36 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4efc0_36) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e4efc0_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_140e4efc0_38 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4efc0_37) == 24, "");

struct s_140e4efc0_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[552];
    uint64_t f0x228_64; /* struct s_140e28600_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4efc0_38) == 560, "");

struct s_140e28600_0; /* likely: accessed elsewhere (types.h) */

struct s_140e4efc0_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[56];
    uint64_t f0x50_64; /* struct s_140e4efc0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4efc0_39) == 88, "");

struct s_140e4efc0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140e4efc0_40 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4efc0_40) == 136, "");

struct s_140e4efc0_41 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_140e4efc0_43 * */
    uint8_t _pad_0x90[182];
    uint16_t f0x146_16;
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4efc0_41) == 330, "");

struct s_140e4efc0_42 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4efc0_42) == 12, "");

struct s_140e4efc0_43 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[72];
    uint64_t f0x50_64; /* struct s_140e4efc0_44 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_140e4efc0_43 * */
    uint8_t _pad_0x68[16];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[28];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4efc0_43) == 156, "");

struct s_140e4efc0_44 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4efc0_44) == 492, "");

struct s_140e4efc0_45 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1403b9410_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e4efc0_45) == 24, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140339800_16; /* likely: accessed elsewhere (types.h) */

struct s_141386a60_0; /* likely: accessed elsewhere (types.h) */

struct s_140ce37d0_2; /* likely: accessed elsewhere (types.h) */

// 0x140e4efc0 class_141e7b5e0__vf2 (1499 bytes)
// likely: that there is no result (heuristic)
void class_141e7b5e0__vf2(struct class_141e7b5e0 *this, struct s_140e4efc0_1 *a2)
{
    uint64_t rbp; // = rbp at entry
    uint64_t rsi; // = rsi at entry
    uint64_t rdi; // = rdi at entry
    uint64_t r12; // = r12 at entry
    uint64_t r13; // = r13 at entry
    uint64_t r14; // = r14 at entry
    uint64_t r15; // = r15 at entry
    uint64_t rbx; // = rbx at entry
    struct s_140e4efc0_32 *v1, *v8, *v11;
    void *v2, *v3, *v5, *v6, *v7, *v9, *v10, *v13, *v14, *v16;
    uint64_t v4, v18, v19, v25, v26, v27, v28, v29, v36, v38, v40, v41, v42, v43;
    uint32_t v12, v33, v34;
    bool v15;
    struct s_140e4efc0_36 *v17, *v20;
    struct s_140e4efc0_39 *v21;
    struct s_140e4efc0_40 *v22;
    struct s_140e4efc0_41 *v23, *v31;
    uint16_t v24;
    struct s_140e4efc0_43 *v30, *v37;
    struct s_140e4efc0_45 *v32;
    struct s_140339800_16 *v35;
    struct s_140e4efc0_42 *v39;
    uint8_t local_3f8[48];
    uint64_t local_3c8;
    uint32_t local_3c0;
    uint32_t local_3bc;
    uint64_t local_3b8;
    uint64_t local_3b0;
    uint32_t local_3a8;
    uint64_t local_3a0;
    uint8_t local_398[8];
    uint64_t local_390;
    uint8_t local_388[16];
    uint8_t local_378[256];
    uint64_t local_278;
    uint8_t local_268[256];
    uint64_t local_168;
    uint8_t local_158[256];
    uint64_t local_58;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = r12;
    local_28 = r13;
    local_30 = r14;
    local_38 = r15;
    shadow_2 = rbx;
    local_3a0 = (uint64_t)this;
    v1 = (struct s_140e4efc0_32 *)a2->f0x20_64;
    if ((v1->f0x18_8 & 0x40) == 0) {
        v2 = (void *)v1 + 32;
    } else {
        v2 = (void *)v1->f0x20_64;
    }
    v3 = *(ptr_u *)(sub_14038eaa0(local_378, *(uint64_u *)v2) + 256);
    if (v3 == NULL || *(uint16_u *)v3 == 0) {
        v4 = 0;
    } else {
        v4 = (uint32_t)(wcslen(v3) /* likely */ + 1);
    }
    local_3c8 = 0;
    local_3c0 = v4;
    local_3bc = v4;
    if ((int32_t)v4 < 1) {
        v5 = NULL;
        v6 = NULL;
    } else {
        v5 = (void *)sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_3c8 = (uint64_t)v5;
        v6 = v5;
    }
    if ((uint32_t)v4 != 0) {
        memcpy(v5, v3, (int64_t)(int32_t)v4 << 1) /* likely */;
    }
    v7 = (void *)local_278;
    if (v7 != NULL) {
        *(uint16_u *)v7 = 0;
        if (local_278 != (uint64_t)local_378) {
            sub_14038f780();
        }
    }
    v8 = (struct s_140e4efc0_32 *)a2->f0x20_64;
    if ((v8->f0x48_8 & 0x40) == 0) {
        v9 = (void *)v8 + 80;
    } else {
        v9 = (void *)v8->f0x50_64;
    }
    sub_1403a6150(local_388, *(uint64_u *)(sub_14038eaa0(local_268, *(uint64_u *)v9) + 256), 1);
    v10 = (void *)local_168;
    if (v10 != NULL) {
        *(uint16_u *)v10 = 0;
        if (local_168 != (uint64_t)local_268) {
            sub_14038f780();
        }
    }
    v11 = (struct s_140e4efc0_32 *)a2->f0x20_64;
    v12 = v11->f0x80_32;
    if ((v11->f0xa8_8 & 0x40) == 0) {
        v13 = (void *)v11 + 176;
    } else {
        v13 = (void *)v11->f0xb0_64;
    }
    sub_1403a6150(&local_390, *(uint64_u *)(sub_14038eaa0(local_158, *(uint64_u *)v13) + 256), 1);
    v14 = (void *)local_58;
    if (v14 != NULL) {
        *(uint16_u *)v14 = 0;
        if (local_58 != (uint64_t)local_158) {
            sub_14038f780();
        }
    }
    v15 = (uint32_t)v4 != 0;
    v16 = *(ptr_u *)&g_1423de378;
    if (v16 == NULL) {
        *(uint64_u *)&g_1423de378 = sub_140338f40(u"Core");
        sub_14033a0d0();
        v16 = *(ptr_u *)&g_1423de378;
    }
    v17 = (struct s_140e4efc0_36 *)sub_1403bd850(v16, 0xffffffffffffffff, v15 ? (uint64_t)v6 : (uint64_t)&g_141a682c0, 1);
    if (v17 != NULL) {
        v18 = local_3a0 + 16;
        if (*(uint64_u *)(*(uint64_u *)v18 + 552) != 0) {
            v19 = sub_140e621b0();
            v20 = v17;
            for (;;) {
                if ((uint64_t)v20 == v19) {
                    v21 = (struct s_140e4efc0_39 *)sub_140e2c0b0(*(uint64_u *)(*(uint64_u *)v18 + 552), v17, 0, 0);
                    break;
                }
                v20 = (struct s_140e4efc0_36 *)v20->f0x80_64;
                if (v20 == NULL) {
                    v21 = (struct s_140e4efc0_39 *)sub_140e37c30(*(uint64_u *)(*(uint64_u *)v18 + 552), v17, v12);
                    break;
                }
            }
            if (v21 != NULL) {
                if ((uint32_t)VCALL(v21, 14)(v21) /* likely */ == 0) {
                    if ((v21->f0x10_64 & 0x200000000) == 0) {
                        v22 = (struct s_140e4efc0_40 *)v21->f0x50_64;
                        if (v22 != NULL) {
                            while ((void *)v22 != v17) {
                                v22 = (struct s_140e4efc0_40 *)v22->f0x80_64;
                                if (v22 == NULL) goto L_b84;
                            }
                            v23 = (struct s_140e4efc0_41 *)sub_1403a9ae0(v21, local_390, 0);
                            if (v23 != NULL) {
                                v24 = v23->f0x146_16;
                                if (v24 != 0) {
                                    v25 = ((uint64_t)v24 + 7) & 0xfffffffffffffff8;
                                    v26 = v25 + 15;
                                    if (v26 <= v25) {
                                        v26 = 0xffffffffffffff0;
                                    }
                                    __chkstk();
                                    v27 = (uint64_t)local_3f8 - (v26 & 0xfffffffffffffff0);
                                    v28 = v27 + 48;
                                    v29 = v24;
                                } else {
                                    v28 = 0;
                                    v29 = 0;
                                    v27 = (uint64_t)local_3f8;
                                }
                                memset(v28, 0, v29) /* likely */;
                                local_3b8 = (uint64_t)v23;
                                v30 = (struct s_140e4efc0_43 *)v23->f0x88_64;
                                local_3b0 = (uint64_t)v30;
                                local_3a8 = 1;
                                v31 = v23;
                                for (;;) {
                                    while (v30 != NULL) {
                                        if ((*(uint32_u *)(v30->f0x50_64 + 488) & 0x8000) != 0) {
                                            local_3b8 = (uint64_t)v31;
                                            goto break_b63;
                                        }
                                        v30 = (struct s_140e4efc0_43 *)v30->f0x60_64;
                                    }
                                    v31 = (struct s_140e4efc0_41 *)VCALL(v31, 82)(v31) /* likely */;
                                    if (v31 == NULL) {
                                        local_3b8 = (uint64_t)v31;
                                        break;
                                    }
                                    v30 = (struct s_140e4efc0_43 *)v31->f0x88_64;
                                }
                            break_b63:
                                if (a2->f0x28_32 >= 5) {
                                    v32 = (struct s_140e4efc0_45 *)local_3a0;
                                    for (v33 = 4; v30 != NULL && (v30->f0x78_32 & 0x480) == 128; v30 = local_3b0, v33 = v34) {
                                        sub_140ce2b40(v30, (int32_t)v30->f0x98_32 + v28, (uint64_t)v33 * 48 + a2->f0x20_64, v32->f0x10_64);
                                        local_3b0 = v30->f0x60_64;
                                        sub_14030bc60(&local_3b8);
                                        v34 = v33 + 1;
                                        if (v34 >= a2->f0x28_32) break;
                                    }
                                }
                                VCALL(v21, 67)(v21, v23, v28, 0) /* likely */;
                                v35 = (struct s_140339800_16 *)sub_140339800(v23);
                                if (v35 != NULL) {
                                    v36 = v23->f0x148_16 + v28;
                                    *(uint8_t *)(v27 + 40) = 0;
                                    *(uint8_t *)(v27 + 32) = 0;
                                    sub_140ce37d0(v35, v36, a2->f0x0_64, a2->f0x8_64, 0, 0);
                                }
                                local_3b8 = (uint64_t)v23;
                                v37 = (struct s_140e4efc0_43 *)v23->f0x88_64;
                                local_3b0 = (uint64_t)v37;
                                local_3a8 = 1;
                                for (;;) {
                                    while (v37 != NULL) {
                                        if ((*(uint32_u *)(v37->f0x50_64 + 488) & 0x8000) != 0) {
                                            local_3b8 = (uint64_t)v23;
                                            goto break_b80;
                                        }
                                        v37 = (struct s_140e4efc0_43 *)v37->f0x60_64;
                                    }
                                    v23 = (struct s_140e4efc0_41 *)VCALL(v23, 82)(v23) /* likely */;
                                    if (v23 == NULL) {
                                        local_3b8 = (uint64_t)v23;
                                        break;
                                    }
                                    v37 = (struct s_140e4efc0_43 *)v23->f0x88_64;
                                }
                            break_b80:
                                while (v37 != NULL) {
                                    if ((v37->f0x78_32 & 0x480) != 128) break;
                                    VCALL(v37, 98)(v37, (int32_t)v37->f0x98_32 + v28) /* likely */;
                                    local_3b0 = v37->f0x60_64;
                                    sub_14030bc60(&local_3b8);
                                    v37 = (struct s_140e4efc0_43 *)local_3b0;
                                }
                            } else {
                                sub_1403ad960(v17, &local_3a0, 0);
                                v38 = *(uint32_u *)local_398 != (uint32_t)(uint64_t)v23 ? local_3a0 : (uint64_t)&g_141a682c0;
                                v39 = (struct s_140e4efc0_42 *)sub_1403c4d50(&local_390, &local_3b8);
                                if (v39->f0x8_32 == (uint32_t)(uint64_t)v23) {
                                    v40 = (uint64_t)&g_141a682c0;
                                } else {
                                    v40 = v39->f0x0_64;
                                }
                                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FGFxCallFunctionCallback: could not find function '%s' in class '%s'", v40, v38) /* likely */;
                                local_3b0 = 0;
                                v41 = local_3b8;
                                if (v41 != 0) {
                                    sub_140324820(v41) /* likely */;
                                    local_3b8 = 0;
                                }
                                *(uint64_u *)local_398 = 0;
                                v42 = local_3a0;
                                if (v42 != 0) {
                                    sub_140324820(v42) /* likely */;
                                }
                            }
                        }
                    }
                }
            }
        } else {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FGFxCallFunctionCallback: movie does not have a data store") /* likely */;
        }
    L_b84:
        v43 = local_3c8;
    } else {
        v43 = local_3c8;
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FGFxCallFunctionCallback: Could not find Unreal class '%s'", v15 ? v43 : (uint64_t)&g_141a682c0) /* likely */;
    }
    if (v43 != 0) {
        sub_140324820(v43) /* likely */;
    }
    return;
}
