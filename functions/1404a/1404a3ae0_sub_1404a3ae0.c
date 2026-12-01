/* sub_1404a3ae0 @ 0x1404a3ae0
 * 1036 bytes, 48 blocks, 290 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404a3b06 sub_140555620
 *   0x1404a3b21 sub_140396550
 *   0x1404a3b29 sub_140498d70
 *   0x1404a3b51 sub_140396550
 *   0x1404a3b6e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404a3b73 sub_140576860
 *   0x1404a3b86 (indirect)
 *   0x1404a3b9a (indirect)
 *   0x1404a3ba6 sub_1402ec4a0
 *   0x1404a3bd1 sub_140396550
 *   0x1404a3bdc sub_140493ab0
 *   0x1404a3c0e void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404a3c3f (indirect)
 *   0x1404a3c5f sub_1405726a0
 *   0x1404a3c9b (indirect)
 *   0x1404a3cb6 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x1404a3ccb sub_140565ac0
 *   0x1404a3cdc sub_140565ac0
 *   0x1404a3ce9 sub_1402e5ad0
 *   0x1404a3d01 sub_140565ac0
 *   0x1404a3d2d sub_1404a3180
 *   0x1404a3d44 sub_140494f90
 *   0x1404a3da5 sub_14057a1e0
 *   0x1404a3dae sub_14057a1e0
 *   0x1404a3dc3 sub_140567460
 *   0x1404a3e24 (indirect)
 *   0x1404a3e3b sub_140324820
 *   0x1404a3e7a sub_1402d86e0
 *   0x1404a3ea7 sub_140567460
 *   0x1404a3ecb sub_1403963c0
 * structure: 27 ifs, 0 switches, 4 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ba1980 u"Verifying Global Shaders for %s"
 *   0x141ba19c0 u"\tEmpty global shader map, recompiling all global shaders"
 *   0x141ba1a38 u"\t%s"
 *   0x141ba1a40 u"Global"
 *   0x141ba1b10 u"Failed to compile global shader %s"
 * globals:
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f4b20 g_1424f4b20 read|addr|indexed 8
 *   0x1424f6898 g_1424f6898 read 8
 * interface:
 *   signature: void sub_1404a3ae0(i32 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1404a3ae0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a3ae0_32) == 84, "");

struct s_1404a3ae0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_1404a3ae0_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a3ae0_33) == 16, "");

struct s_1404a3ae0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[216];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a3ae0_34) == 248, "");

struct s_1404a3ae0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64; /* pointer */
    uint8_t _pad_0x28[236];
    uint32_t f0x114_32;
    uint8_t _pad_0x118[104];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[20];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a3ae0_35) == 412, "");

struct s_1404a3ae0_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[208];
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a3ae0_36) == 240, "");

struct s_140565ac0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404a3ae0_37 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[4];
            uint64_t f0x8_64; /* struct s_140565ac0_0 * */
            uint32_t f0x10_32;
            uint32_t f0x14_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64; /* struct s_1404a3ae0_36 * */
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a3ae0_37) == 24, "");

struct s_1404a3ae0_38 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a3ae0_38) == 12, "");

struct s_1404a3ae0_39 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[36];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a3ae0_39) == 84, "");

struct s_1404a3ae0_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404a3ae0_40) == 28, "");

struct s_140567460_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404a3ae0 sub_1404a3ae0 (1036 bytes)
// likely: that there is no result (heuristic)
void sub_1404a3ae0(uint32_t a1)
{
    uint64_t v1, v2, v9, v12, v22, v23, v24, v32;
    struct s_1404a3ae0_32 *v3;
    uint32_t v4, v5, v20, v31;
    struct s_1404a3ae0_33 *v6;
    void *v7, *v15, *v17;
    struct s_1404a3ae0_34 *v8;
    int32_t v10, v11, v13, v21, v25, v26, v27, v28, v34;
    struct s_1404a3ae0_35 *v14;
    struct s_1404a3ae0_36 *v16;
    struct s_140565ac0_0 *v18;
    struct s_1404a3ae0_37 *v19;
    int64_t v29;
    struct s_1404a3ae0_38 *v30;
    struct s_1404a3ae0_39 *v33;
    struct s_140567460_0 *v35;
    uint32_t local_b8;
    uint64_t local_a8;
    uint64_t local_a0;
    uint8_t local_98[8];
    uint32_t local_90;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint8_t local_58[12];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    shadow_0 = a1;
    v1 = a1;
    v2 = sub_140555620(a1, 0, 0);
    sub_140396550(*(uint64_u *)&g_1423b8e70, 1118, u"Verifying Global Shaders for %s", v2) /* likely */;
    v3 = (struct s_1404a3ae0_32 *)sub_140498d70(v1) /* likely */;
    v4 = v3->f0x34_32;
    v5 = v3->f0x8_32;
    if (v5 == v4) {
        sub_140396550(*(uint64_u *)&g_1423b8e70, 1118, u"\tEmpty global shader map, recompiling all global shaders") /* likely */;
    }
    if (*(uint64_u *)&g_1424f6898 != 0) {
        AK__TempAlloc__DumpTempAllocsToFile();
        v6 = *(ptr_u *)sub_140576860();
        while (v6 != NULL) {
            v7 = (void *)v6->f0x0_64;
            v8 = (struct s_1404a3ae0_34 *)VCALL(v7, 0)(v7) /* likely */;
            if (v8 == NULL) goto continue_b11;
            if ((uint32_t)((fn_t)v8->f0xf0_64)(v1) /* likely */ == 0) goto continue_b11;
            v9 = sub_1402ec4a0(v3, v8);
            if (v9 != 0 && *(uint64_u *)v9 != 0) goto continue_b11;
            if (v5 != v4) {
                sub_140396550(*(uint64_u *)&g_1423b8e70, 1118, u"\t%s", v8->f0x10_64) /* likely */;
            }
            sub_140493ab0(v8, a1);
        continue_b11:
            v6 = (struct s_1404a3ae0_33 *)v6->f0x8_64;
        }
        local_a0 = 0;
        *(uint64_u *)local_98 = 0;
        local_b8 = 0;
        AK__TempAlloc__DumpTempAllocsToFile();
        shadow_1 = 0;
        v10 = *(uint32_u *)local_98;
        if (v10 < 1) {
            v11 = v10;
        } else {
            shadow_3 = 0;
            v12 = 0;
            v13 = 0;
            do {
                v14 = *(ptr_u *)(v12 + local_a0);
                v15 = (void *)v14->f0x20_64;
                v16 = (struct s_1404a3ae0_36 *)VCALL(v15, 0)(v15) /* likely */;
                if (v14->f0x114_32 != 0) {
                    v17 = (void *)v14 + 280;
                    v18 = (struct s_140565ac0_0 *)sub_1405726a0(v16, v17);
                    if (v18 == NULL) {
                        local_70 = (uint64_t)v16;
                        local_68 = v14->f0x180_32;
                        local_60 = (uint64_t)v14 + 392;
                        *(ptr_u *)local_58 = v17;
                        *(uint32_u *)&local_58[8] = v14->f0x198_32;
                        v18 = (struct s_140565ac0_0 *)((fn_t)v16->f0xe8_64)(&local_70) /* likely */;
                        AK__TempAlloc__DumpTempAllocsToFile();
                    }
                    if (v18 != NULL) {
                        local_a8 = (uint64_t)v18;
                        sub_140565ac0(v18);
                        local_80 = (uint64_t)v16;
                        local_78 = (uint64_t)v18;
                        sub_140565ac0(v18);
                        sub_1402e5ad0(v3, &local_90);
                        v19 = (struct s_1404a3ae0_37 *)local_88;
                        if (v19 != NULL) {
                            v19->f0x0_64 = (uint64_t)v16;
                            v19->f0x8_64 = (uint64_t)v18;
                            sub_140565ac0(v18);
                            v19->f0x10_32 = 0xffffffff;
                        }
                        shadow_2 = local_90;
                        v20 = v19->f0x0_32;
                        if ((uint8_t)sub_1404a3180(v3, v20, v19, &shadow_2, 0) == 0) {
                            if ((uint32_t)sub_140494f90(v3, v3->f0x8_32 - v3->f0x34_32, 0) == 0) {
                                v21 = (v3->f0x48_32 - 1) & v20;
                                v19->f0x14_32 = v21;
                                v22 = (uint64_t)v3 + 56;
                                v23 = v3->f0x40_64;
                                v19->f0x10_32 = *(uint32_u *)(((v23 == 0 ? v22 : 0) | v23) + ((((int64_t)(int32_t)v3->f0x48_32 - 1) & v21) << 2));
                                v24 = v3->f0x40_64;
                                *(uint32_u *)(((v24 == 0 ? v22 : 0) | v24) + ((((int64_t)(int32_t)v3->f0x48_32 - 1) & v21) << 2)) = shadow_2;
                            }
                        }
                        sub_14057a1e0(v18);
                        sub_14057a1e0(v18);
                        if ((int32_t)v3->f0x50_32 >= 1) {
                            v25 = 0;
                            do {
                                sub_140567460(v18);
                                v26 = v25 + 1;
                                v25 = v26;
                            } while (v25 < (int32_t)v3->f0x50_32);
                        }
                        v13 = shadow_1;
                        goto continue_b28;
                    }
                    v13 = shadow_1;
                }
                sub_1403963c0(*(uint64_u *)&g_1423b8e68, u"Failed to compile global shader %s", v16->f0x10_64) /* likely */;
            continue_b28:
                v27 = v13 + 1;
                shadow_1 = v27;
                v12 = shadow_3 + 8;
                shadow_3 = v12;
                v28 = *(uint32_u *)local_98;
                v13 = v27;
            } while (v13 < v28);
            v11 = v28;
            v1 = shadow_0;
        }
        if (v11 >= 1) {
            v29 = 0;
            do {
                v30 = *(ptr_u *)(local_a0 + (v29 << 3));
                if (v30 == NULL) goto continue_b35;
                v31 = v30->f0x8_32;
                v30->f0x8_32 = v31 - 1;
                if (v31 == 1) {
                    VCALL(v30, 0)(v30, 1) /* likely */;
                }
            continue_b35:
                v29 = v29 + 1;
            } while (v29 < v11);
        }
        *(uint64_u *)local_98 = 0;
        v32 = local_a0;
        if (v32 != 0) {
            sub_140324820(v32) /* likely */;
        }
    }
    v33 = *(ptr_u *)(g_1424f4b20 + ((int64_t)(int32_t)v1 << 3));
    local_70 = (uint64_t)v33;
    local_68 = 0;
    local_64 = 1;
    local_60 = (uint64_t)v33 + 16;
    *(uint32_u *)local_58 = 0xffffffff;
    *(uint64_u *)&local_58[4] = 0;
    if (v33->f0x28_32 == 0) {
        v34 = 0;
    L_b40:
        if (v34 < 0) {
            v33->f0x50_32 = v33->f0x50_32 + 1;
            return;
        }
        if (v34 >= *(int32_u *)(local_60 + 24)) {
            v33->f0x50_32 = v33->f0x50_32 + 1;
            return;
        }
        v35 = *(ptr_u *)(*(uint64_u *)local_70 + (int64_t)v34 * 24 + 8);
        if (v35 != NULL) {
            sub_140567460(v35);
        }
        *(uint32_u *)local_58 = *(uint32_u *)local_58 & ~local_64;
    }
    sub_1402d86e0(&local_68);
    v34 = *(uint32_u *)&local_58[4];
    goto L_b40;
}
