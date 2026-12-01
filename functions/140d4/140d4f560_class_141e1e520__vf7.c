/* class_141e1e520::vf7 @ 0x140d4f560
 * name: class_141e1e520::vf7 (vtable); C name class_141e1e520__vf7
 * 1503 bytes, 91 blocks, 396 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4f590 sub_140396550
 *   0x140d4f629 sub_1402d86e0
 *   0x140d4f670 sub_140335020
 *   0x140d4f6ce sub_140324c10
 *   0x140d4f6f0 memcpy (import)
 *   0x140d4f75e _wcsicmp (import)
 *   0x140d4f78b _wcsicmp (import)
 *   0x140d4f7b8 _wcsicmp (import)
 *   0x140d4f7e2 _wcsicmp (import)
 *   0x140d4f80c _wcsicmp (import)
 *   0x140d4f834 _wcsicmp (import)
 *   0x140d4f855 sub_140324820
 *   0x140d4f867 sub_1402d86e0
 *   0x140d4f889 sub_140324820
 *   0x140d4f8a3 sub_140324820
 *   0x140d4f8cb sub_1403342f0
 *   0x140d4f8ff sub_140d51290
 *   0x140d4f91a (indirect)
 *   0x140d4f92b ordinal_8 (import)
 *   0x140d4f93e ordinal_9 (import)
 *   0x140d4f96a sub_140324c10
 *   0x140d4f9ab sub_1402d9420
 *   0x140d4fa07 _wcsicmp (import)
 *   0x140d4fa36 sub_140324820
 *   0x140d4fa4d _wtoi64 (import)
 *   0x140d4fa66 sub_140d326a0
 *   0x140d4fa6f sub_140d42c70
 *   0x140d4fa79 sub_1403378d0
 *   0x140d4fab3 sub_1406d75b0
 *   0x140d4faf9 sub_140467610
 *   0x140d4fb0a sub_140c46840
 * structure: 37 ifs, 1 switches, 3 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * strings:
 *   0x141e1e600 u"ServerRulesRequest: Rules refresh complete"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141e1e520 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141e1e520 vtable_141e1e520 [code]
 * interface:
 *   signature: void class_141e1e520__vf7(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e1e520; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x34_32, f0x38_64, f0x78_64, f0x80_32, f0x88_64, f0x90_32, f0x94_16, f0x98_64, f0xa0_32 */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d4f560_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[928];
    uint64_t f0x3a8_64; /* struct s_140d4f560_38 * */
    uint8_t _pad_0x3b0[56];
    uint64_t f0x3e8_64; /* pointer */
    uint32_t f0x3f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4f560_32) == 1012, "");

struct s_140d4f560_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4f560_33) == 28, "");

struct s_140d4f560_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4f560_34) == 56, "");

struct s_140d51290_1; /* likely: accessed elsewhere (types.h) */

struct s_140d4f560_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10];
    uint16_t f0xa_16;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4f560_35) == 36, "");

struct s_140d4f560_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4f560_36) == 28, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d4f560_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[800];
    uint32_t f0x320_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4f560_37) == 804, "");

struct s_140d4f560_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4f560_38) == 200, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d4f560 class_141e1e520__vf7 (1503 bytes)
// likely: that there is no result (heuristic)
void class_141e1e520__vf7(struct class_141e1e520 *this)
{
    struct s_140d4f560_32 *v1, *v28;
    uint64_t v2, v8, v10, v11, v12, v14, v15, v16, v18, v20, v21, v22, v23, v24, v25, v32, v35, v36, v37,
        v38, v40, v41, v42, v44;
    int32_t v3, v5, v9, v13, v27, v31, v34;
    void *v4, *v6;
    uint32_t v7, v19, v33, v39;
    uint8_t v17;
    struct s_140d4f560_34 *v26;
    struct s_140d4f560_35 *v29;
    struct s_140d4f560_36 *v30;
    int64_t v43;
    struct s_140467610_0 *v45;
    uint64_t local_98;
    uint8_t local_90[8];
    uint8_t local_88;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint32_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"ServerRulesRequest: Rules refresh complete") /* likely */;
    if (this->f0xa0_32 != 0) {
        this->f0x34_32 = 1;
        return;
    }
    if (this->f0x88_64 != 0) {
        v1 = (struct s_140d4f560_32 *)this->f0x18_64;
        if ((int32_t)v1->f0x3f0_32 >= 1) {
            v2 = 0;
            v3 = 0;
            do {
                v4 = (void *)(v1->f0x3e8_64 + v2);
                if (*(uint32_u *)(v4 + 8) == *(uint32_u *)(v4 + 52)) goto continue_b64;
                local_78 = (uint64_t)v4;
                local_70 = 0;
                local_6c = 1;
                local_68 = (uint64_t)v4 + 16;
                local_60 = 0xffffffff;
                local_5c = 0;
                local_58 = 0;
                if (*(uint32_u *)(v4 + 40) == 0) {
                    v5 = 0;
                    v6 = v4;
                } else {
                    sub_1402d86e0(&local_70);
                    v5 = local_5c;
                    v6 = (void *)local_78;
                }
                local_50 = (uint64_t)v4;
                local_48 = (uint64_t)v4;
                *(uint64_u *)local_40 = 0;
                for (;;) {
                    if (v5 < 0 || v5 >= *(int32_u *)(local_68 + 24)) {
                        v7 = 0;
                        break;
                    }
                    v8 = (int64_t)v5 * 48;
                    sub_140335020((void *)this + 56, &shadow_0, *(uint64_u *)v6 + v8);
                    v9 = shadow_0;
                    if (v9 == -1) {
                        v10 = 0;
                    } else {
                        v10 = this->f0x38_64 + (int64_t)v9 * 40;
                    }
                    v11 = v10 == 0 ? 0 : v10 + 16;
                    v12 = v8 + *(uint64_u *)v6;
                    shadow_2 = (uint64_t)&local_98;
                    v13 = *(uint32_u *)(v12 + 24);
                    local_98 = 0;
                    *(uint32_u *)local_90 = v13;
                    *(uint32_u *)&local_90[4] = v13;
                    if (v13 < 1) {
                        v14 = (uint32_t)v13;
                        v15 = 0;
                        v16 = 0;
                    } else {
                        v15 = sub_140324c10(0, (uint32_t)(v13 << 1), 8) /* likely */;
                        local_98 = v15;
                        v14 = *(uint32_u *)local_90;
                        v16 = v15;
                    }
                    if ((uint32_t)v14 != 0) {
                        memcpy(v15, *(uint64_u *)(v12 + 16), (int64_t)(int32_t)v14 << 1) /* likely */;
                        v14 = *(uint32_u *)local_90;
                        v16 = local_98;
                    }
                    v17 = *(uint8_t *)(v12 + 32);
                    local_88 = v17;
                    if (v11 != 0) {
                        if (v17 <= 5) {
                            switch ((uint64_t)v17) {
                            case 0:
                                if (*(uint32_u *)(v11 + 8) == 0) {
                                    v18 = (uint64_t)&g_141a682c0;
                                } else {
                                    v18 = *(uint64_u *)v11;
                                }
                                v19 = (uint32_t)_wcsicmp((uint32_t)v14 != 0 ? v16 : (uint64_t)&g_141a682c0, v18, v14) /* likely */ == 0;
                                break;
                            case 1:
                                if (*(uint32_u *)(v11 + 8) == 0) {
                                    v20 = (uint64_t)&g_141a682c0;
                                } else {
                                    v20 = *(uint64_u *)v11;
                                }
                                v19 = (uint32_t)_wcsicmp((uint32_t)v14 != 0 ? v16 : (uint64_t)&g_141a682c0, v20, v14) /* likely */ != 0;
                                break;
                            case 2:
                                if (*(uint32_u *)(v11 + 8) == 0) {
                                    v21 = (uint64_t)&g_141a682c0;
                                } else {
                                    v21 = *(uint64_u *)v11;
                                }
                                v19 = (int32_t)_wcsicmp((uint32_t)v14 != 0 ? v16 : (uint64_t)&g_141a682c0, v21, v14) /* likely */ > 0;
                                break;
                            case 3:
                                if (*(uint32_u *)(v11 + 8) == 0) {
                                    v22 = (uint64_t)&g_141a682c0;
                                } else {
                                    v22 = *(uint64_u *)v11;
                                }
                                v19 = ~(uint32_t)_wcsicmp((uint32_t)v14 != 0 ? v16 : (uint64_t)&g_141a682c0, v22, v14) /* likely */ >> 31;
                                break;
                            case 4:
                                if (*(uint32_u *)(v11 + 8) == 0) {
                                    v23 = (uint64_t)&g_141a682c0;
                                } else {
                                    v23 = *(uint64_u *)v11;
                                }
                                v19 = (uint32_t)_wcsicmp((uint32_t)v14 != 0 ? v16 : (uint64_t)&g_141a682c0, v23, v14) /* likely */ >> 31;
                                break;
                            case 5:
                                if (*(uint32_u *)(v11 + 8) == 0) {
                                    v24 = (uint64_t)&g_141a682c0;
                                } else {
                                    v24 = *(uint64_u *)v11;
                                }
                                v19 = (int32_t)_wcsicmp((uint32_t)v14 != 0 ? v16 : (uint64_t)&g_141a682c0, v24, v14) /* likely */ < 1;
                                break;
                            default:
                                __unreachable();
                            }
                            if (v19 != 0) {
                                *(uint64_u *)local_90 = 0;
                                v25 = local_98;
                                if (v25 != 0) {
                                    sub_140324820(v25) /* likely */;
                                }
                                v7 = 1;
                                break;
                            }
                            v16 = local_98;
                        }
                        *(uint64_u *)local_90 = 0;
                    } else {
                        if (v17 == 1 && ((uint32_t)v14 == 0 ? 0 : (uint32_t)(v14 - 1)) != 0) {
                            *(uint64_u *)local_90 = 0;
                            if (v16 != 0) {
                                sub_140324820(v16) /* likely */;
                            }
                            v7 = 1;
                            break;
                        }
                        *(uint64_u *)local_90 = 0;
                    }
                    if (v16 != 0) {
                        sub_140324820(v16) /* likely */;
                    }
                    local_60 = local_60 & ~local_6c;
                    sub_1402d86e0(&local_70);
                    v5 = local_5c;
                    v6 = (void *)local_78;
                }
                if (*(uint32_u *)local_40 != 0 && *(uint32_u *)&local_40[4] != 0) {
                    v26 = (struct s_140d4f560_34 *)local_48;
                    sub_1403342f0(v26, v26->f0x8_32 - v26->f0x34_32, 1);
                }
                if (v7 == 0) goto L_b88;
            continue_b64:
                v27 = v3 + 1;
                v1 = (struct s_140d4f560_32 *)this->f0x18_64;
                v2 = v2 + 80;
                v3 = v27;
            } while (v3 < (int32_t)v1->f0x3f0_32);
        }
        sub_140d51290(__noarg, this->f0x88_64, (void *)this + 56);
        v28 = (struct s_140d4f560_32 *)this->f0x18_64;
        if (v28->f0x3a8_64 != 0) {
            v29 = (struct s_140d4f560_35 *)VCALL(v28, 87)(v28) /* likely */;
            v29->f0xc_32 = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be38)(this->f0x90_32) /* likely */;
            v29->f0xa_16 = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)(this->f0x94_16) /* likely */;
            local_98 = 0;
            *(uint32_u *)local_90 = 14;
            *(uint32_u *)&local_90[4] = 14;
            v30 = (struct s_140d4f560_36 *)sub_140324c10(0, 28, 8) /* likely */;
            local_98 = (uint64_t)v30;
            *(uint64_u *)v30 = 0x61006500740053;
            *(uint64_u *)((void *)v30 + 8) = 0x7200650053006d;
            v30->f0x10_64 = 0x49007200650076;
            v30->f0x18_32 = 100;
            v31 = this->f0x80_32;
            if (v31 != 0) {
                v32 = this->f0x78_64;
                v33 = *(uint32_u *)(((v32 == 0 ? (uint64_t)this + 112 : 0) | v32) + (((int32_t)sub_1402d9420(&local_98) & ((int64_t)v31 - 1)) << 2));
                v34 = v33;
                while (v34 != -1) {
                    v35 = (int64_t)v34 * 40;
                    v36 = this->f0x38_64 + v35;
                    if (*(uint32_u *)(v36 + 8) == 0) {
                        v37 = (uint64_t)&g_141a682c0;
                    } else {
                        v37 = *(uint64_u *)v36;
                    }
                    if ((uint32_t)_wcsicmp(v37, v30) /* likely */ != 0) goto continue_140d4fa11;
                    if (v34 == -1) break;
                    v38 = this->f0x38_64 + v35;
                    goto L_b75;
                continue_140d4fa11:
                    v39 = *(uint32_u *)(this->f0x38_64 + v35 + 32);
                    v34 = v39;
                }
            }
            v38 = 0;
        L_b75:
            v40 = v38 == 0 ? 0 : v38 + 16;
            if (v30 != NULL) {
                sub_140324820(v30) /* likely */;
            }
            if (v40 == 0) {
                if ((uint32_t)sub_140d326a0() == 0) goto L_b87;
                if (*(uint32_u *)(sub_1403378d0(sub_140d42c70(), 0) + 800) == 0) goto L_b87;
                v41 = this->f0x98_64;
            } else {
                if (*(uint32_u *)(v40 + 8) == 0) {
                    v42 = (uint64_t)&g_141a682c0;
                } else {
                    v42 = *(uint64_u *)v40;
                }
                v41 = _wtoi64(v42) /* likely */;
            }
            v29->f0x20_32 = 1;
            v29->f0x18_64 = v41;
        L_b87:
            v43 = sub_1406d75b0(*(uint64_u *)(this->f0x18_64 + 936) + 192, 1);
            v44 = *(uint64_u *)(*(uint64_u *)(this->f0x18_64 + 936) + 192) + ((int64_t)(int32_t)v43 << 4);
            *(ptr_u *)(v44 + 8) = v29;
            *(uint64_u *)v44 = this->f0x88_64;
        }
    L_b88:
        shadow_1 = 1;
        v45 = (struct s_140467610_0 *)sub_140467610(&local_98, this->f0x18_64 + 264);
        sub_140c46840(this->f0x18_64, v45, &shadow_1) /* likely */;
    }
    this->f0xa0_32 = 1;
    this->f0x34_32 = 1;
    return;
}
