/* sub_14039c5f0 @ 0x14039c5f0
 * 867 bytes, 40 blocks, 206 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14039c644 sub_1402ec810
 *   0x14039c657 sub_1402e1c80
 *   0x14039c66b sub_140394d00
 *   0x14039c674 sub_1402e1c80
 *   0x14039c684 sub_140394d00
 *   0x14039c6b1 memset (import)
 *   0x14039c6c4 sub_140324cb0
 *   0x14039c6ea sub_1402ed710
 *   0x14039c705 sub_1402ed710
 *   0x14039c788 _wcsnicmp (import)
 *   0x14039c7da (indirect)
 *   0x14039c7fb sub_1402e5ee0
 *   0x14039c811 memset (import)
 *   0x14039c824 sub_140324cb0
 *   0x14039c844 sub_1402ed710
 *   0x14039c864 sub_1402f6470
 *   0x14039c8f0 sub_1402ff5f0
 *   0x14039c907 sub_1402f2b00
 *   0x14039c911 sub_1402e2410
 *   0x14039c91c sub_1402e2410
 *   0x14039c92b __security_check_cookie
 * structure: 19 ifs, 0 switches, 4 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141b675ec u"%d"
 *   0x141b675f8 u"IniVersion"
 *   0x141b67610 u"IniVersion"
 *   0x141b6762a u"EGENERATEINIS"
 *   0x141b6764c u"%d"
 *   0x141b67658 u"IniVersion"
 *   0x141b67670 u"IniVersion"
 * globals:
 *   0x1423b0d78 g_1423b0d78 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1423e7a10 g_1423e7a10 read|addr 2
 *   0x1423e7a11 g_1423e7a11 addr
 * interface:
 *   signature: void sub_14039c5f0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14039c5f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[2];
    uint16_t f0x2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14039c5f0_32) == 4, "");

// 0x14039c5f0 sub_14039c5f0 (867 bytes)
// likely: that there is no result (heuristic)
void sub_14039c5f0(void *a1, void *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    uint32_t v1, v5, v9, v11, v16;
    uint64_t v2, v8, v17;
    double v3, v4;
    struct s_14039c5f0_32 *v6;
    uint16_t v7, v12, v13, v14;
    void *v10, *v15;
    uint64_t local_928;
    uint64_t local_920;
    uint8_t local_918[80];
    uint32_t local_8c8;
    uint8_t local_8b8[80];
    uint32_t local_868;
    uint16_t local_858;
    uint8_t local_856[2046];

    if (a5 == 0) {
        if (sub_1402ec810(*(uint64_u *)&g_1423b0d78, a1) != 0) {
            return;
        }
    }
    sub_1402e1c80(local_918);
    sub_140394d00(a2, local_918, 1);
    sub_1402e1c80(local_8b8);
    sub_140394d00(a1, local_8b8, 0);
    v1 = 0;
    for (;;) {
        local_858 = 0;
        memset(local_856, 0, 2046) /* likely */;
        sub_140324cb0(&local_858, u"%d", v1) /* likely */;
        local_920 = 0;
        local_928 = 0;
        v2 = sub_1402ed710(local_918, u"IniVersion", &local_858, &local_920);
        sub_1402ed710(local_8b8, u"IniVersion", &local_858, &local_928);
        v3 = as_f64(local_920);
        v4 = as_f64(local_928);
        if (f64_unordered(v3, v4) || f64_lessgreater(v3, v4)) {
            v5 = 1;
            break;
        }
        v1 = v1 + 1;
        if ((uint32_t)v2 != 1) {
            v5 = 0;
            break;
        }
    }
    if (*(uint16_u *)&g_1423e7a10 != 0) {
        v6 = (struct s_14039c5f0_32 *)&g_1423e7a10;
        for (;;) {
            if ((uint64_t)v6 == 0xfffffffffffffffe) break;
            v7 = v6->f0x2_16;
            if (v7 == 0) break;
            v8 = v7;
            v9 = 0;
            v10 = (void *)v6 + 4;
            for (;;) {
                v11 = v8 - 32;
                v12 = (uint16_t)(v8 - 97) > 25 ? (uint16_t)v8 : (uint16_t)v11;
                if (v9 == 0 && v12 == 82) {
                    if ((uint32_t)_wcsnicmp(v10, u"EGENERATEINIS", 13) /* likely */ == 0) {
                        v6 = v10 - 2;
                        if ((uint64_t)v10 == 2) goto break_b21;
                        if ((uint64_t)v6 < (uint64_t)&g_1423e7a11 || ((*(uint16_u *)(v10 - 4) - 45) & 0xfffd) != 0) break;
                        if ((uint64_t)v10 == 0xffffffffffffffe6) goto L_b36;
                        v13 = *(uint16_u *)(v10 + 26);
                        if (v13 == 0 || (v13 <= 61 && ((uint64_t)0x2000000100000200 >> ((uint64_t)v13 & 0x3f)) & 1)) goto L_b36;
                        break;
                    }
                }
                if ((uint16_t)((((uint64_t)v11 & 0xffffffffffff0000) | v12) - 65) < 26 || (uint16_t)(v12 - 48) <= 9) {
                    v9 = 1;
                } else {
                    v9 = 0;
                }
                v14 = *(uint16_u *)v10;
                if (v14 == 0) goto break_b21;
                v8 = v14;
                v10 = v10 + 2;
            }
        }
    }
break_b21:
    if (v5 == 1) {
        v15 = *(ptr_u *)&g_1423b8e88;
        if ((int64_t)VCALL(v15, 24)(v15, a1) /* likely */ >= 1 && a3 != 0) {
            sub_1402e5ee0(local_8b8, local_918);
            do {
                local_858 = 0;
                memset(local_856, 0, 2046) /* likely */;
                sub_140324cb0(&local_858, u"%d", v1) /* likely */;
                local_928 = 0;
                v16 = (uint32_t)sub_1402ed710(local_918, u"IniVersion", &local_858, &local_928);
                if (v16 != 0) {
                    sub_1402f6470(local_8b8, u"IniVersion", &local_858, local_928) /* likely */;
                }
                v1 = v1 + 1;
            } while (v16 == 1);
            local_868 = 1;
            v17 = (uint64_t)local_8b8;
            goto L_b37;
        }
    L_b36:
        local_8c8 = 1;
        v17 = (uint64_t)local_918;
    L_b37:
        sub_1402ff5f0(v17, a1);
    }
    sub_1402f2b00(*(uint64_u *)&g_1423b0d78, a1, local_918, 0);
    sub_1402e2410(local_8b8);
    sub_1402e2410(local_918);
    return;
}
