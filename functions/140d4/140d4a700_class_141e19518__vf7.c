/* class_141e19518::vf7 @ 0x140d4a700
 * name: class_141e19518::vf7 (vtable); C name class_141e19518__vf7
 * 1876 bytes, 63 blocks, 442 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d4a789 (indirect)
 *   0x140d4a796 sub_14038eaa0
 *   0x140d4a7b0 wcslen (import)
 *   0x140d4a7d9 sub_140324c10
 *   0x140d4a7fb memcpy (import)
 *   0x140d4a830 sub_14038f780
 *   0x140d4a85e sub_140396550
 *   0x140d4a877 sub_1409cb2f0
 *   0x140d4a8e6 sub_140b65600
 *   0x140d4a90e sub_140534d20
 *   0x140d4a957 sub_140b65600
 *   0x140d4a9a9 sub_140324c10
 *   0x140d4a9d0 memcpy (import)
 *   0x140d4aa1d sub_140396550
 *   0x140d4aa36 sub_1409cb2f0
 *   0x140d4aaa9 sub_140b65600
 *   0x140d4aada sub_140534d20
 *   0x140d4ab3e sub_140398300
 *   0x140d4ab73 sub_14038e7a0
 *   0x140d4ab8f (indirect)
 *   0x140d4abad sub_14038f780
 *   0x140d4abc7 sub_140b65470
 *   0x140d4abf4 sub_14038e7a0
 *   0x140d4ac10 (indirect)
 *   0x140d4ac34 sub_14038f780
 *   0x140d4ac50 sub_140b65570
 *   0x140d4ac78 sub_140396550
 *   0x140d4ac90 sub_140324820
 *   0x140d4acee sub_140324c10
 *   0x140d4ad11 memcpy (import)
 *   0x140d4ad46 sub_140396550
 *   0x140d4ad70 sub_140467610
 *   0x140d4ad81 sub_140c46840
 *   0x140d4ad91 sub_140d438d0
 *   0x140d4adc5 sub_140396550
 *   0x140d4adda sub_140324820
 *   0x140d4adff sub_140467610
 *   0x140d4ae10 sub_140c46840
 *   0x140d4ae1e sub_140324820
 *   0x140d4ae2e __security_check_cookie
 * structure: 31 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e0b768 u"%d_%d"
 *   0x141e20530 u"No steam user stats for '%I64u'"
 *   0x141e20570 u"--"
 *   0x141e20580 u"Failed to obtain specific steam user stats for '%I64u', erro..."
 *   0x141e20610 u"Obtained specific steam user stats for '%I64u' ('%s')"
 *   0x141e20680 u"Failed to get steam user stats value for key '%s'"
 *   0x141e206f0 u"Obtained all the steam user stats we wanted."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1425097b8 g_1425097b8 read 1
 *   0x14250dd38 g_14250dd38 read 8
 *   0x14250dd48 g_14250dd48 read 8
 * class: class_141e19518 (slot 7, overrides void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)) [likely]
 * vtable slots:
 *   slot 7 of 0x141e19518 vtable_141e19518 [code]
 * interface:
 *   signature: void class_141e19518__vf7(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e19518; /* likely: a class, its layout is in types.h; fields used here: f0x18_64, f0x30_32, f0x38_64, f0x40_32 */

struct s_140d4a700_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1784];
    uint64_t f0x6f8_64; /* struct s_140d4a700_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4a700_32) == 1792, "");

struct s_140d4a700_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4a700_33) == 264, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d4a700_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64; /* pointer */
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[4];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4a700_34) == 156, "");

struct s_140d4a700_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4a700_35) == 152, "");

struct s_140d4a700_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4a700_36) == 136, "");

struct s_140d4a700_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4a700_37) == 144, "");

struct s_140d4a700_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4a700_38) == 136, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

struct s_140d4a700_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d4a700_39) == 12, "");

// 0x140d4a700 class_141e19518__vf7 (1876 bytes)
// likely: that there is no result (heuristic)
void class_141e19518__vf7(struct class_141e19518 *this)
{
    uint64_t v1, v3, v4, v10, v11, v15, v17, v23, v26, v28, v30, v32, v34, v35, v37, v38, v41, v43, v51,
        v53, v55, v56;
    void *v2, *v5, *v7, *v16, *v18, *v19, *v21, *v24, *v29, *v33, *v36, *v42, *v44, *v45, *v47, *v48,
        *v52, *v54;
    int32_t v6, v20, v39, v46, v57;
    uint32_t v8, v25, v40;
    struct s_140d4a700_39 *v9;
    struct s_140467610_0 *v12;
    int64_t v13, v22, v49, v50;
    struct s_140d4a700_34 *v14, *v58;
    struct s_140d4a700_36 *v27;
    struct s_140d4a700_38 *v31;
    struct s_140467610_0 *v59;
    uint32_t local_2d8;
    uint32_t local_2d4;
    uint32_t local_2d0;
    uint64_t local_2c8;
    uint8_t local_2c0[8];
    uint32_t local_2b8;
    uint64_t local_2b0;
    uint64_t local_2a8;
    uint64_t local_2a0;
    uint64_t local_298;
    uint8_t local_290[8];
    uint64_t local_288;
    uint64_t local_280;
    uint64_t local_278;
    uint8_t local_268[128];
    uint64_t local_1e8;
    uint8_t local_1d8[128];
    uint64_t local_158;
    uint8_t local_148[256];
    uint64_t local_48;

    if (*(uint64_u *)(this->f0x18_64 + 1784) == 0) {
        return;
    }
    local_2d0 = 1;
    local_288 = 0;
    local_298 = 0;
    local_2d4 = 0;
    *(uint64_u *)local_290 = 0;
    v1 = this->f0x38_64;
    v2 = *(ptr_u *)&g_14250dd38;
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = *(ptr_u *)(sub_14038eaa0(local_148, VCALL(v2, 7)(v2, v1) /* likely */) + 256);
        if (v5 == NULL) {
            v3 = 0;
            v4 = 0;
        } else if (*(uint16_u *)v5 == 0) {
            *(uint64_u *)local_290 = 0;
            local_2d4 = 0;
            v3 = 0;
            v4 = 0;
        } else {
            v6 = (uint32_t)(wcslen(v5) /* likely */ + 1);
            local_2d4 = v6;
            *(uint32_u *)&local_290[4] = v6;
            *(uint32_u *)local_290 = v6;
            if (v6 < 1) {
                v4 = 0;
            } else {
                v4 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
                local_288 = v4;
                local_298 = v4;
            }
            if (v6 == 0) {
                v3 = (uint32_t)v6;
            } else {
                memcpy(v4, v5, (int64_t)v6 << 1) /* likely */;
                v3 = (uint32_t)v6;
            }
        }
        v7 = (void *)local_48;
        if (v7 != NULL) {
            *(uint16_u *)v7 = 0;
            if (local_48 != (uint64_t)local_148) {
                sub_14038f780();
            }
        }
    }
    v8 = this->f0x40_32;
    if (v8 != 2) {
        if (this->f0x30_32 != 0 || v8 != 1) {
            v9 = (struct s_140d4a700_39 *)sub_140d438d0(&local_2c8, v8);
            if (v9->f0x8_32 == 0) {
                v10 = (uint64_t)&g_141a682c0;
            } else {
                v10 = v9->f0x0_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Failed to obtain specific steam user stats for '%I64u', error: %s", this->f0x38_64, v10) /* likely */;
            *(uint64_u *)local_2c0 = 0;
            v11 = local_2c8;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
            }
            *(uint64_u *)(this->f0x18_64 + 1784) = 0;
            local_2d8 = 0;
            v12 = (struct s_140467610_0 *)sub_140467610(&local_2c8, this->f0x18_64 + 1392);
            sub_140c46840(this->f0x18_64, v12, &local_2d8) /* likely */;
            goto L_b60;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Obtained specific steam user stats for '%I64u' ('%s')", this->f0x38_64, (uint32_t)v3 != 0 ? v4 : (uint64_t)&g_141a682c0) /* likely */;
        v13 = sub_1409cb2f0(*(uint64_u *)(this->f0x18_64 + 1784) + 144, 1);
        v14 = *(ptr_u *)(this->f0x18_64 + 1784);
        v15 = (int64_t)(int32_t)v13 * 136;
        local_2a8 = v15;
        v16 = (void *)v14->f0x90_64;
        local_2a0 = (uint64_t)v16;
        v17 = this->f0x38_64;
        v18 = v16 + v15;
        *(uint64_u *)(v18 + 8) = 0;
        *(uint64_u *)(v18 + 16) = 0;
        *(uint64_u *)(v18 + 24) = 0;
        *(uint64_u *)(v18 + 32) = 0;
        *(uint64_u *)(v18 + 40) = 0;
        *(uint64_u *)(v18 + 48) = 0;
        *(uint64_u *)(v18 + 56) = 0;
        v19 = v18 + 64;
        *(uint64_u *)v19 = 0;
        *(uint64_u *)v18 = v17;
        *(uint8_t *)v19 = *(uint8_t *)&g_1425097b8;
        sub_140b65600(v16 + 72 + v15, u"--");
        v20 = *(uint32_u *)(*(uint64_u *)(this->f0x18_64 + 1784) + 128);
        v21 = (void *)(local_2a8 + (local_2a0 + 104));
        local_278 = (uint64_t)v21;
        sub_140534d20(v21, (uint32_t)v20);
        local_280 = v20;
        if (v20 >= 1) {
            v22 = 0;
            v23 = 0;
            do {
                v24 = *(ptr_u *)local_278;
                local_2b0 = (uint64_t)v24;
                v25 = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x18_64 + 1784) + 120) + (v22 << 2));
                *(uint32_u *)(v24 + v23) = v25;
                sub_140398300(&local_2c8, u"%d_%d", *(uint32_u *)(*(uint64_u *)(this->f0x18_64 + 1784) + 112), v25) /* likely */;
                local_2b8 = 0;
                local_2d8 = 0;
                v26 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd48 + 144);
                v27 = (struct s_140d4a700_36 *)sub_14038e7a0(local_268, *(uint32_u *)local_2c0 != 0 ? local_2c8 : (uint64_t)&g_141a682c0);
                v28 = ((fn_t)v26)(*(uint64_u *)&g_14250dd48, v1, v27->f0x80_64, &local_2b8) /* likely */;
                v29 = (void *)local_1e8;
                if (v29 != NULL) {
                    *(uint8_t *)v29 = 0;
                    if (local_1e8 != (uint64_t)local_268) {
                        sub_14038f780();
                    }
                }
                if ((uint8_t)v28 == 0) {
                    v30 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd48 + 136);
                    v31 = (struct s_140d4a700_38 *)sub_14038e7a0(local_1d8, *(uint32_u *)local_2c0 != 0 ? local_2c8 : (uint64_t)&g_141a682c0);
                    v32 = ((fn_t)v30)(*(uint64_u *)&g_14250dd48, v1, v31->f0x80_64, &local_2d8) /* likely */;
                    v33 = (void *)local_158;
                    if (v33 != NULL) {
                        *(uint8_t *)v33 = 0;
                        if (local_158 != (uint64_t)local_1d8) {
                            sub_14038f780();
                        }
                    }
                    if ((uint8_t)v32 == 0) {
                        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Failed to get steam user stats value for key '%s'", *(uint32_u *)local_2c0 != 0 ? local_2c8 : (uint64_t)&g_141a682c0) /* likely */;
                        local_2d0 = 0;
                    } else {
                        sub_140b65570(local_2b0 + 8 + v23, local_2d8);
                    }
                } else {
                    sub_140b65470(local_2b0 + 8 + v23, local_2b8);
                }
                *(uint64_u *)local_2c0 = 0;
                v34 = local_2c8;
                if (v34 != 0) {
                    sub_140324820(v34) /* likely */;
                    local_2c8 = 0;
                }
                v22 = v22 + 1;
                v23 = v23 + 24;
            } while (v22 < (int64_t)local_280);
            v3 = local_2d4;
            v4 = local_288;
        }
        v35 = local_2a8 + 88 + local_2a0;
        if (v35 != (uint64_t)&local_298) {
            *(uint32_u *)(v35 + 12) = v3;
            v36 = (void *)(v35 + 8);
            *(uint32_u *)v36 = v3;
            v37 = *(uint64_u *)v35;
            if (v37 != 0 || (int32_t)v3 >= 1) {
                v38 = sub_140324c10(v37, (uint32_t)(v3 << 1), 8) /* likely */;
                *(uint64_u *)v35 = v38;
            } else {
                v38 = 0;
            }
            v39 = *(uint32_u *)v36;
            if (v39 != 0) {
                memcpy(v38, (uint32_t)v3 != 0 ? v4 : (uint64_t)&g_141a682c0, (int64_t)v39 << 1) /* likely */;
            }
        }
        v40 = local_2d0;
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"No steam user stats for '%I64u'", this->f0x38_64) /* likely */;
        v41 = (int64_t)(int32_t)sub_1409cb2f0(*(uint64_u *)(this->f0x18_64 + 1784) + 144, 1) * 136;
        v42 = *(ptr_u *)(*(uint64_u *)(this->f0x18_64 + 1784) + 144);
        local_2b0 = (uint64_t)v42;
        v43 = this->f0x38_64;
        v44 = v42 + v41;
        *(uint64_u *)(v44 + 8) = 0;
        *(uint64_u *)(v44 + 16) = 0;
        *(uint64_u *)(v44 + 24) = 0;
        *(uint64_u *)(v44 + 32) = 0;
        *(uint64_u *)(v44 + 40) = 0;
        *(uint64_u *)(v44 + 48) = 0;
        *(uint64_u *)(v44 + 56) = 0;
        v45 = v44 + 64;
        *(uint64_u *)v45 = 0;
        *(uint64_u *)v44 = v43;
        *(uint8_t *)v45 = *(uint8_t *)&g_1425097b8;
        sub_140b65600(v42 + 72 + v41, u"--");
        v46 = *(uint32_u *)(*(uint64_u *)(this->f0x18_64 + 1784) + 128);
        v47 = v42 + 104 + v41;
        local_2a0 = (uint64_t)v47;
        sub_140534d20(v47, (uint32_t)v46);
        local_2a8 = v46;
        if (v46 >= 1) {
            v48 = (void *)local_2a0;
            v49 = local_2a8;
            v50 = 0;
            v51 = 0;
            do {
                v52 = *(ptr_u *)v48;
                *(uint32_u *)(v52 + v51) = *(uint32_u *)(*(uint64_u *)(*(uint64_u *)(this->f0x18_64 + 1784) + 120) + (v50 << 2));
                sub_140b65600(v52 + 8 + v51, u"--");
                v50 = v50 + 1;
                v51 = v51 + 24;
            } while (v50 < v49);
            v42 = (void *)local_2b0;
            v3 = local_2d4;
            v4 = local_288;
        }
        v53 = v41 + 88 + (uint64_t)v42;
        if (v53 != (uint64_t)&local_298) {
            *(uint32_u *)(v53 + 12) = v3;
            v54 = (void *)(v53 + 8);
            *(uint32_u *)v54 = v3;
            v55 = *(uint64_u *)v53;
            if (v55 != 0 || (int32_t)v3 >= 1) {
                v56 = sub_140324c10(v55, (uint32_t)(v3 << 1), 8) /* likely */;
                *(uint64_u *)v53 = v56;
            } else {
                v56 = 0;
            }
            v57 = *(uint32_u *)v54;
            if (v57 != 0) {
                memcpy(v56, (uint32_t)v3 != 0 ? v4 : (uint64_t)&g_141a682c0, (int64_t)v57 << 1) /* likely */;
            }
        }
        v40 = 0;
    }
    v58 = *(ptr_u *)(this->f0x18_64 + 1784);
    if (v58->f0x98_32 == v58->f0x88_32) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Obtained all the steam user stats we wanted.") /* likely */;
        *(uint64_u *)(this->f0x18_64 + 1784) = 0;
        local_2d8 = v40 != 0;
        v59 = (struct s_140467610_0 *)sub_140467610(&local_2c8, this->f0x18_64 + 1392);
        sub_140c46840(this->f0x18_64, v59, &local_2d8) /* likely */;
    }
L_b60:
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return;
}
