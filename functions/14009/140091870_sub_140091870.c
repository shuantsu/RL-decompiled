/* sub_140091870 @ 0x140091870
 * 1206 bytes, 50 blocks, 291 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140091d30, unwind sub_140091dc0, unwind sub_140091e50, unwind sub_140091ee0, unwind sub_140091f70, unwind sub_140091fa0
 * calls:
 *   0x1400918c2 strlen (import)
 *   0x1400918df mbstowcs_s (import)
 *   0x140091942 sub_140092390
 *   0x14009197c memset (import)
 *   0x1400919a2 mbstowcs_s (import)
 *   0x140091a15 sub_1417096b8
 *   0x140091aab sub_14008d290
 *   0x140091aeb sub_14008fc90
 *   0x140091b60 memmove (import)
 *   0x140091b75 memcpy (import)
 *   0x140091b91 memcpy (import)
 *   0x140091bc1 class_141c3bf80::class_141c3bf80 (4)
 *   0x140091bd1 _CxxThrowException (import)
 *   0x140091bea sub_14008d290
 *   0x140091c2a sub_14008fc90
 *   0x140091c9f memmove (import)
 *   0x140091cb4 memcpy (import)
 *   0x140091cd0 memcpy (import)
 *   0x140091d00 class_141c3bf80::class_141c3bf80 (4)
 *   0x140091d10 _CxxThrowException (import)
 *   0x140091d17 _invalid_parameter_noinfo_noreturn (import)
 *   0x140091d1f sub_140092370 noreturn
 * structure: 27 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fff6e9 "StringWiden: wcstombs_s() call failed with error "
 * globals:
 *   0x141fff719 g_141fff719 addr
 *   0x141fff71a g_141fff71a addr
 *   0x14229ca10 g_14229ca10 arg
 * interface:
 *   signature: i64@rax sub_140091870(i64 a0@rcx, i64 a1@rdx, i8 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140091870_0 { /* likely: the fields this function accesses */
    uint16_t f0x0_16;
    uint8_t _pad_0x2[14];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140091870_0) == 32, "");

// 0x140091870 sub_140091870 (1206 bytes)
// likely: the result (heuristic)
struct s_140091870_0 *sub_140091870(struct s_140091870_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v12, v15, v17, v18, v19, v20, v21, v22, v23, v25,
        v26, v27, v28, v29, v30, v31;
    uint128_t v11, v24, v32;
    void *v13, *v14, *v16;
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
    *(uint64_u *)&local_70[8] = 7;
    *(uint16_u *)local_80 = 0;
    local_88 = 0;
    v1 = strlen(a2) /* likely */ + 1;
    v2 = mbstowcs_s(&local_88, 0, 0, a2, v1) /* likely */;
    if ((uint32_t)v2 == 0) {
        v3 = local_88;
        if (v3 == 0) {
            *(uint64_u *)local_70 = v3;
            *(uint16_u *)(local_d8 + (v3 << 1) + 88) = 0;
            if (*(uint64_u *)&local_70[8] < 8) {
                v3 = 0;
                v4 = (uint64_t)local_80;
            } else {
                v3 = 0;
                v4 = *(uint64_u *)local_80;
            }
        } else if (v3 < 8) {
            *(uint64_u *)local_70 = v3;
            v5 = v3 << 1;
            memset(local_80, 0, v5) /* likely */;
            *(uint16_u *)(local_d8 + v5 + 88) = 0;
            if (*(uint64_u *)&local_70[8] > 7) {
                v4 = *(uint64_u *)local_80;
            } else {
                v4 = (uint64_t)local_80;
            }
        } else {
            sub_140092390(local_80, v3, __noarg, v3, 0);
            v3 = local_88;
            if (*(uint64_u *)&local_70[8] > 7) {
                v4 = *(uint64_u *)local_80;
            } else {
                v4 = (uint64_t)local_80;
            }
        }
        v6 = mbstowcs_s(&local_88, v4, v3, a2, v1) /* likely */;
        if ((uint32_t)v6 == 0) {
            v7 = *(uint64_u *)local_70;
            if (v7 != 0) {
                v8 = local_88;
                if (*(uint64_u *)&local_70[8] < 8) {
                    if (*(uint16_u *)(local_80 + (v8 << 1) - 2) != 0) goto L_140091a65;
                    v9 = (uint64_t)local_80;
                } else {
                    v9 = *(uint64_u *)local_80;
                    if (*(uint16_u *)(v9 + (v8 << 1) - 2) != 0) goto L_140091a65;
                }
                v10 = v8 - 1;
                if (v7 < v10) {
                    sub_140092370(); /* does not return */
                }
                *(uint64_u *)local_70 = v10;
                *(uint16_u *)(v9 + (v8 << 1) - 2) = 0;
            }
        L_140091a65:
            v11 = *(uint128_u *)local_80;
            a1->f0x10_64 = *(uint64_u *)local_70;
            a1->f0x18_64 = *(uint64_u *)&local_70[8];
            *(uint128_u *)a1 = v11;
            *(uint64_u *)local_70 = 0;
            *(uint64_u *)&local_70[8] = 7;
            *(uint16_u *)local_80 = 0;
            return a1;
        }
        if (a3 == 0) {
            a1->f0x10_64 = 0;
            a1->f0x18_64 = 7;
            a1->f0x0_16 = 0;
            v12 = *(uint64_u *)&local_70[8];
            if (v12 < 8) {
                return a1;
            }
            v13 = *(ptr_u *)local_80;
            if ((v12 << 1) + 2 >= 4096) {
                v14 = v13 - 8;
                v15 = *(uint64_u *)v14;
                v16 = v14 - v15;
                if ((uint64_t)v16 > 31) {
                    _invalid_parameter_noinfo_noreturn(v15, v16) /* likely */;
                    __trap("ud");
                }
            }
            sub_14038f780();
            return a1;
        }
        sub_14008d290(&local_60, (uint32_t)v6, 10);
        v17 = local_50;
        v18 = local_48;
        if (v18 - v17 > 48) {
            local_50 = v17 + 49;
            if (v18 < 16) {
                v19 = (uint64_t)&local_60;
            } else {
                v19 = local_60;
            }
            if (v19 > (uint64_t)&g_141fff719) {
                v20 = 49;
            } else if (v19 + v17 < (uint64_t)"StringWiden: wcstombs_s() call failed with error ") {
                v20 = 49;
            } else if (v19 > (uint64_t)"StringWiden: wcstombs_s() call failed with error ") {
                v20 = v19 + 0xfffffffebe000917;
            } else {
                v20 = 0;
            }
            memmove(v19 + 49, v19, v17 + 1) /* likely */;
            memcpy(v19, "StringWiden: wcstombs_s() call failed with error ", v20) /* likely */;
            memcpy(v19 + v20, (void *)&g_141fff71a + v20, 49 - v20) /* likely */;
            v21 = (uint64_t)&local_60;
            v22 = (uint64_t)&local_50;
            v23 = (uint64_t)&local_48;
        } else {
            v21 = sub_14008fc90(&local_60, 49, v17, 0, "StringWiden: wcstombs_s() call failed with error ", 49) /* likely */;
            v22 = v21 + 16;
            v23 = v21 + 24;
        }
        v24 = *(uint128_u *)v21;
        local_98 = *(uint128_u *)(v21 + 16);
        local_a8 = v24;
        *(uint64_u *)v22 = 0;
        *(uint64_u *)v23 = 15;
        *(uint8_t *)v21 = 0;
        class_141c3bf80__ctor_4((struct class_141c3bf80 *)local_e8, &local_a8);
        _CxxThrowException(local_e8, &g_14229ca10) /* likely */;
    } else {
        if (a3 == 0) {
            a1->f0x10_64 = 0;
            a1->f0x18_64 = 7;
            a1->f0x0_16 = 0;
            return a1;
        }
        sub_14008d290(&local_60, (uint32_t)v2, 10);
        v25 = local_50;
        v26 = local_48;
        if (v26 - v25 > 48) {
            local_50 = v25 + 49;
            if (v26 < 16) {
                v27 = (uint64_t)&local_60;
            } else {
                v27 = local_60;
            }
            if (v27 > (uint64_t)&g_141fff719) {
                v28 = 49;
            } else if (v27 + v25 < (uint64_t)"StringWiden: wcstombs_s() call failed with error ") {
                v28 = 49;
            } else if (v27 > (uint64_t)"StringWiden: wcstombs_s() call failed with error ") {
                v28 = v27 + 0xfffffffebe000917;
            } else {
                v28 = 0;
            }
            memmove(v27 + 49, v27, v25 + 1) /* likely */;
            memcpy(v27, "StringWiden: wcstombs_s() call failed with error ", v28) /* likely */;
            memcpy(v27 + v28, (void *)&g_141fff71a + v28, 49 - v28) /* likely */;
            v29 = (uint64_t)&local_60;
            v30 = (uint64_t)&local_50;
            v31 = (uint64_t)&local_48;
        } else {
            v29 = sub_14008fc90(&local_60, 49, v25, 0, "StringWiden: wcstombs_s() call failed with error ", 49) /* likely */;
            v30 = v29 + 16;
            v31 = v29 + 24;
        }
        v32 = *(uint128_u *)v29;
        local_98 = *(uint128_u *)(v29 + 16);
        local_a8 = v32;
        *(uint64_u *)v30 = 0;
        *(uint64_u *)v31 = 15;
        *(uint8_t *)v29 = 0;
        class_141c3bf80__ctor_4((struct class_141c3bf80 *)local_128, &local_a8);
        _CxxThrowException(local_128, &g_14229ca10) /* likely */;
    }
    __trap("ud");
}
