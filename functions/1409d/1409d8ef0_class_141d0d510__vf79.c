/* class_141d0d510::vf79 @ 0x1409d8ef0
 * name: class_141d0d510::vf79 (vtable); C name class_141d0d510__vf79
 * 1028 bytes, 41 blocks, 253 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409d8f20 sub_1406cf740
 *   0x1409d8f6b sub_140324c10
 *   0x1409d8f8c memcpy (import)
 *   0x1409d8fb8 sub_140324c10
 *   0x1409d8fd9 memcpy (import)
 *   0x1409d8fe8 sub_1403c4d50
 *   0x1409d9011 sub_140396550
 *   0x1409d9024 sub_140324820
 *   0x1409d902a sub_1406cf740
 *   0x1409d905d sub_1403ada40
 *   0x1409d908b sub_1403b9410
 *   0x1409d90a3 sub_1403ada40
 *   0x1409d90cf sub_1403b9410
 *   0x1409d9106 sub_140324c10
 *   0x1409d9127 memcpy (import)
 *   0x1409d9153 sub_140324c10
 *   0x1409d9174 memcpy (import)
 *   0x1409d9183 sub_1403c4d50
 *   0x1409d91ac sub_140396550
 *   0x1409d91c3 sub_140324820
 *   0x1409d91f8 sub_140324c10
 *   0x1409d9219 memcpy (import)
 *   0x1409d9247 sub_140324c10
 *   0x1409d9268 memcpy (import)
 *   0x1409d9277 sub_1403c4d50
 *   0x1409d92a2 sub_140396550
 *   0x1409d92b9 sub_140324820
 * structure: 22 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141d08270 u"%s::InitializeDataStore: Invalid SettingsProviderClass speci..."
 *   0x141d08350 u"Failed to create UUIDataProvider_Settings instance for %s"
 *   0x141d083d0 u"Failed to create instance of class %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 * class: class_141d0d510 (slot 79, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 79 of 0x141d0d510 vtable_141d0d510 [code]
 * interface:
 *   signature: void class_141d0d510__vf79(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141d0d510; /* likely: a class, its layout is in types.h; fields used here: f0x50_64, f0xa8_64, f0xb0_32, f0xb8_64 */

struct s_1409d8ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1409d8ef0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d8ef0_32) == 136, "");

struct s_1409d8ef0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d8ef0_33) == 60, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_1409d8ef0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d8ef0_34) == 60, "");

struct s_1409d8ef0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409d8ef0_35) == 60, "");

// 0x1409d8ef0 class_141d0d510__vf79 (1028 bytes)
// likely: that there is no result (heuristic)
void class_141d0d510__vf79(struct class_141d0d510 *this)
{
    struct s_1409d8ef0_32 *v1, *v3;
    uint64_t v2, v6, v8, v10, v11, v13, v16, v19, v21, v23, v25, v28, v30, v32;
    struct s_1409d8ef0_33 *v4;
    uint32_t v5, v18, v27;
    int32_t v7, v9, v12, v20, v22, v29, v31, v33;
    struct s_1403b9410_0 *v14;
    struct s_1403b9410_1 *v15;
    struct s_1409d8ef0_35 *v17;
    struct s_1403b9410_1 *v24;
    struct s_1409d8ef0_34 *v26;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_1409d8ef0_32 *)this->f0xb8_64;
    if (v1 != NULL) {
        v2 = sub_1406cf740();
        v3 = v1;
        do {
            if ((uint64_t)v3 == v2) goto L_b15;
            v3 = (struct s_1409d8ef0_32 *)v3->f0x80_64;
        } while (v3 != NULL);
    }
    v4 = (struct s_1409d8ef0_33 *)this->f0x50_64;
    if (v4 != NULL) {
        if (v4->f0x38_32 != -1) {
            sub_1403c4d50((void *)v4 + 72, &local_38);
            v5 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v6 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v6;
            v7 = *(uint32_u *)local_30;
            if (v7 == 0) {
                v5 = v7;
            } else {
                memcpy(v6, u"<uninitialized>", (int64_t)v7 << 1) /* likely */;
                v5 = *(uint32_u *)local_30;
            }
        }
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 5;
        *(uint32_u *)&local_30[4] = 5;
        v8 = sub_140324c10(v4, 10, 8) /* likely */;
        local_38 = v8;
        v9 = *(uint32_u *)local_30;
        if (v9 == 0) {
            v5 = v9;
        } else {
            memcpy(v8, u"None", (int64_t)v9 << 1) /* likely */;
            v5 = *(uint32_u *)local_30;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"%s::InitializeDataStore: Invalid SettingsProviderClass specified.  Falling back to UIDataProvider_Settings.", v5 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_30 = 0;
    v10 = local_38;
    if (v10 == 0) {
        v1 = (struct s_1409d8ef0_32 *)sub_1406cf740();
    } else {
        sub_140324820(v10) /* likely */;
        v1 = (struct s_1409d8ef0_32 *)sub_1406cf740();
    }
L_b15:
    if ((int32_t)this->f0xb0_32 < 1) {
        return;
    }
    shadow_0 = 0;
    v11 = 0;
    v12 = 0;
    do {
        v13 = this->f0xa8_64 + v11;
        v14 = *(ptr_u *)v13;
        v15 = (struct s_1403b9410_1 *)sub_1403ada40();
        v16 = sub_1403b9410(v14, v15, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
        *(uint64_u *)(v13 + 16) = v16;
        if (v16 == 0) {
            v17 = *(ptr_u *)v13;
            if (v17 != NULL) {
                if (v17->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v17 + 72, &local_38);
                    v18 = *(uint32_u *)local_30;
                } else {
                    local_38 = 0;
                    *(uint32_u *)local_30 = 16;
                    *(uint32_u *)&local_30[4] = 16;
                    v19 = sub_140324c10(0, 32, 8) /* likely */;
                    local_38 = v19;
                    v20 = *(uint32_u *)local_30;
                    if (v20 == 0) {
                        v18 = v20;
                    } else {
                        memcpy(v19, u"<uninitialized>", (int64_t)v20 << 1) /* likely */;
                        v18 = *(uint32_u *)local_30;
                    }
                }
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 5;
                *(uint32_u *)&local_30[4] = 5;
                v21 = sub_140324c10(v17, 10, 8) /* likely */;
                local_38 = v21;
                v22 = *(uint32_u *)local_30;
                if (v22 == 0) {
                    v18 = v22;
                } else {
                    memcpy(v21, u"None", (int64_t)v22 << 1) /* likely */;
                    v18 = *(uint32_u *)local_30;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to create instance of class %s", v18 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_30 = 0;
            v23 = local_38;
            if (v23 != 0) {
                sub_140324820(v23) /* likely */;
                local_38 = 0;
            }
        } else {
            shadow_0 = 0;
            v24 = (struct s_1403b9410_1 *)sub_1403ada40();
            v25 = sub_1403b9410(v1, v24, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            *(uint64_u *)(v13 + 8) = v25;
            if (v25 != 0) goto continue_b39;
            v26 = *(ptr_u *)v13;
            if (v26 != NULL) {
                if (v26->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v26 + 72, &local_48);
                    v27 = *(uint32_u *)local_40;
                } else {
                    local_48 = 0;
                    *(uint32_u *)local_40 = 16;
                    *(uint32_u *)&local_40[4] = 16;
                    v28 = sub_140324c10(0, 32, 8) /* likely */;
                    local_48 = v28;
                    v29 = *(uint32_u *)local_40;
                    if (v29 == 0) {
                        v27 = v29;
                    } else {
                        memcpy(v28, u"<uninitialized>", (int64_t)v29 << 1) /* likely */;
                        v27 = *(uint32_u *)local_40;
                    }
                }
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 5;
                *(uint32_u *)&local_40[4] = 5;
                v30 = sub_140324c10(v26, 10, 8) /* likely */;
                local_48 = v30;
                v31 = *(uint32_u *)local_40;
                if (v31 == 0) {
                    v27 = v31;
                } else {
                    memcpy(v30, u"None", (int64_t)v31 << 1) /* likely */;
                    v27 = *(uint32_u *)local_40;
                }
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Failed to create UUIDataProvider_Settings instance for %s", v27 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_40 = 0;
            v32 = local_48;
            if (v32 != 0) {
                sub_140324820(v32) /* likely */;
                local_48 = 0;
            }
        }
    continue_b39:
        v33 = v12 + 1;
        v11 = v11 + 32;
        v12 = v33;
    } while (v12 < (int32_t)this->f0xb0_32);
    return;
}
