/* sub_1400910f0 @ 0x1400910f0
 * 1181 bytes, 50 blocks, 289 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140091590, unwind sub_140091620, unwind sub_1400916b0, unwind sub_140091740, unwind sub_1400917d0, unwind sub_140091800
 * calls:
 *   0x140091140 wcslen (import)
 *   0x14009115f wcstombs_s (import)
 *   0x1400911be sub_1400921c0
 *   0x1400911f5 memset (import)
 *   0x140091219 wcstombs_s (import)
 *   0x140091283 sub_1417096b8
 *   0x140091312 sub_14008d290
 *   0x140091352 sub_14008fc90
 *   0x1400913c7 memmove (import)
 *   0x1400913dc memcpy (import)
 *   0x1400913f8 memcpy (import)
 *   0x140091428 class_141c3bf80::class_141c3bf80 (4)
 *   0x140091438 _CxxThrowException (import)
 *   0x140091451 sub_14008d290
 *   0x140091491 sub_14008fc90
 *   0x140091506 memmove (import)
 *   0x14009151b memcpy (import)
 *   0x140091537 memcpy (import)
 *   0x140091567 class_141c3bf80::class_141c3bf80 (4)
 *   0x140091577 _CxxThrowException (import)
 *   0x14009157e _invalid_parameter_noinfo_noreturn (import)
 *   0x140091586 sub_140092370 noreturn
 * structure: 27 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fff6b6 "StringNarrow: wcstombs_s() call failed with error "
 * globals:
 *   0x141fff6e7 g_141fff6e7 addr
 *   0x141fff6e8 g_141fff6e8 addr
 *   0x14229ca10 g_14229ca10 arg
 * interface:
 *   signature: i64@rax sub_1400910f0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1400910f0_0 { /* likely: the fields this function accesses */
    uint8_t f0x0_8;
    uint8_t _pad_0x1[15];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400910f0_0) == 32, "");

// 0x1400910f0 sub_1400910f0 (1181 bytes)
// likely: the result (heuristic)
struct s_1400910f0_0 *sub_1400910f0(struct s_1400910f0_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v11, v13, v16, v17, v18, v19, v20, v21, v22, v24, v25,
        v26, v27, v28, v29, v30;
    uint128_t v10, v23, v31;
    void *v12, *v14, *v15;
    uint8_t local_128[64];
    uint8_t local_e8[16];
    uint8_t local_d8[48];
    uint128_t local_a8;
    uint128_t local_98;
    uint64_t local_88;
    uint8_t local_80[16];
    uint8_t local_70[16];
    uint64_t local_60;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    *(uint64_u *)local_70 = 0;
    *(uint64_u *)&local_70[8] = 15;
    *(uint8_t *)local_80 = 0;
    local_88 = 0;
    v1 = (wcslen(a2) /* likely */ << 1) + 2;
    v2 = wcstombs_s(&local_88, 0, 0, a2, v1) /* likely */;
    if ((uint32_t)v2 == 0) {
        v3 = local_88;
        if (v3 == 0) {
            *(uint64_u *)local_70 = v3;
            *(uint8_t *)(local_d8 + v3 + 88) = 0;
            if (*(uint64_u *)&local_70[8] < 16) {
                v3 = 0;
                v4 = (uint64_t)local_80;
            } else {
                v3 = 0;
                v4 = *(uint64_u *)local_80;
            }
        } else if (v3 < 16) {
            *(uint64_u *)local_70 = v3;
            memset(local_80, 0, v3) /* likely */;
            *(uint8_t *)(local_d8 + v3 + 88) = 0;
            if (*(uint64_u *)&local_70[8] > 15) {
                v4 = *(uint64_u *)local_80;
            } else {
                v4 = (uint64_t)local_80;
            }
        } else {
            sub_1400921c0(local_80, v3, __noarg, v3, 0);
            v3 = local_88;
            if (*(uint64_u *)&local_70[8] > 15) {
                v4 = *(uint64_u *)local_80;
            } else {
                v4 = (uint64_t)local_80;
            }
        }
        v5 = wcstombs_s(&local_88, v4, v3, a2, v1) /* likely */;
        if ((uint32_t)v5 == 0) {
            v6 = *(uint64_u *)local_70;
            if (v6 != 0) {
                v7 = local_88;
                if (*(uint64_u *)&local_70[8] < 16) {
                    if (*(uint8_t *)(local_80 + v7 - 1) != 0) goto L_1400912ce;
                    v8 = (uint64_t)local_80;
                } else {
                    v8 = *(uint64_u *)local_80;
                    if (*(uint8_t *)(v8 + v7 - 1) != 0) goto L_1400912ce;
                }
                v9 = v7 - 1;
                if (v6 < v9) {
                    sub_140092370(); /* does not return */
                }
                *(uint64_u *)local_70 = v9;
                *(uint8_t *)(v8 + v9) = 0;
            }
        L_1400912ce:
            v10 = *(uint128_u *)local_80;
            a1->f0x10_64 = *(uint64_u *)local_70;
            a1->f0x18_64 = *(uint64_u *)&local_70[8];
            *(uint128_u *)a1 = v10;
            *(uint64_u *)local_70 = 0;
            *(uint64_u *)&local_70[8] = 15;
            *(uint8_t *)local_80 = 0;
            return a1;
        }
        if (a3 == 0) {
            a1->f0x10_64 = 0;
            a1->f0x18_64 = 15;
            a1->f0x0_8 = 0;
            v11 = *(uint64_u *)&local_70[8];
            if (v11 < 16) {
                return a1;
            }
            v12 = *(ptr_u *)local_80;
            v13 = v11 + 1;
            if (v13 >= 4096) {
                v14 = v12 - 8;
                v15 = v14 - *(uint64_u *)v14;
                if ((uint64_t)v15 > 31) {
                    _invalid_parameter_noinfo_noreturn(v15, v13) /* likely */;
                    __trap("ud");
                }
            }
            sub_14038f780();
            return a1;
        }
        sub_14008d290(&local_60, (uint32_t)v5, 10);
        v16 = local_50;
        v17 = local_48;
        if (v17 - v16 > 49) {
            local_50 = v16 + 50;
            if (v17 < 16) {
                v18 = (uint64_t)&local_60;
            } else {
                v18 = local_60;
            }
            if (v18 > (uint64_t)&g_141fff6e7) {
                v19 = 50;
            } else if (v18 + v16 < (uint64_t)"StringNarrow: wcstombs_s() call failed with error ") {
                v19 = 50;
            } else if (v18 > (uint64_t)"StringNarrow: wcstombs_s() call failed with error ") {
                v19 = v18 + 0xfffffffebe00094a;
            } else {
                v19 = 0;
            }
            memmove(v18 + 50, v18, v16 + 1) /* likely */;
            memcpy(v18, "StringNarrow: wcstombs_s() call failed with error ", v19) /* likely */;
            memcpy(v18 + v19, (void *)&g_141fff6e8 + v19, 50 - v19) /* likely */;
            v20 = (uint64_t)&local_60;
            v21 = (uint64_t)&local_50;
            v22 = (uint64_t)&local_48;
        } else {
            v20 = sub_14008fc90(&local_60, 50, v16, 0, "StringNarrow: wcstombs_s() call failed with error ", 50) /* likely */;
            v21 = v20 + 16;
            v22 = v20 + 24;
        }
        v23 = *(uint128_u *)v20;
        local_98 = *(uint128_u *)(v20 + 16);
        local_a8 = v23;
        *(uint64_u *)v21 = 0;
        *(uint64_u *)v22 = 15;
        *(uint8_t *)v20 = 0;
        class_141c3bf80__ctor_4((struct class_141c3bf80 *)local_e8, &local_a8);
        _CxxThrowException(local_e8, &g_14229ca10) /* likely */;
    } else {
        if (a3 == 0) {
            a1->f0x10_64 = 0;
            a1->f0x18_64 = 15;
            a1->f0x0_8 = 0;
            return a1;
        }
        sub_14008d290(&local_60, (uint32_t)v2, 10);
        v24 = local_50;
        v25 = local_48;
        if (v25 - v24 > 49) {
            local_50 = v24 + 50;
            if (v25 < 16) {
                v26 = (uint64_t)&local_60;
            } else {
                v26 = local_60;
            }
            if (v26 > (uint64_t)&g_141fff6e7) {
                v27 = 50;
            } else if (v26 + v24 < (uint64_t)"StringNarrow: wcstombs_s() call failed with error ") {
                v27 = 50;
            } else if (v26 > (uint64_t)"StringNarrow: wcstombs_s() call failed with error ") {
                v27 = v26 + 0xfffffffebe00094a;
            } else {
                v27 = 0;
            }
            memmove(v26 + 50, v26, v24 + 1) /* likely */;
            memcpy(v26, "StringNarrow: wcstombs_s() call failed with error ", v27) /* likely */;
            memcpy(v26 + v27, (void *)&g_141fff6e8 + v27, 50 - v27) /* likely */;
            v28 = (uint64_t)&local_60;
            v29 = (uint64_t)&local_50;
            v30 = (uint64_t)&local_48;
        } else {
            v28 = sub_14008fc90(&local_60, 50, v24, 0, "StringNarrow: wcstombs_s() call failed with error ", 50) /* likely */;
            v29 = v28 + 16;
            v30 = v28 + 24;
        }
        v31 = *(uint128_u *)v28;
        local_98 = *(uint128_u *)(v28 + 16);
        local_a8 = v31;
        *(uint64_u *)v29 = 0;
        *(uint64_u *)v30 = 15;
        *(uint8_t *)v28 = 0;
        class_141c3bf80__ctor_4((struct class_141c3bf80 *)local_128, &local_a8);
        _CxxThrowException(local_128, &g_14229ca10) /* likely */;
    }
    __trap("ud");
}
