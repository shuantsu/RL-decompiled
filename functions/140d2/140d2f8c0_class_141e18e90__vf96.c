/* class_141e18e90::vf96 @ 0x140d2f8c0
 * name: class_141e18e90::vf96 (vtable); C name class_141e18e90__vf96
 * 930 bytes, 48 blocks, 255 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2f940 sub_140324c10
 *   0x140d2f981 _wcsnicmp (import)
 *   0x140d2f9a6 sub_140324820
 *   0x140d2f9fd sub_140324c10
 *   0x140d2fa19 memcpy (import)
 *   0x140d2fa3e sub_140324c10
 *   0x140d2fa7c _wcsnicmp (import)
 *   0x140d2fad8 sub_140324c10
 *   0x140d2faf5 sub_140324e20
 *   0x140d2fb11 wcslen (import)
 *   0x140d2fb45 sub_1403963c0
 *   0x140d2fb60 _wcstoui64 (import)
 *   0x140d2fb89 ordinal_8 (import)
 *   0x140d2fbb7 ordinal_9 (import)
 *   0x140d2fbd3 sub_140324820
 *   0x140d2fbe5 sub_140324820
 *   0x140d2fbf3 sub_140324820
 *   0x140d2fc3d class_141d8bbb8::vf96
 *   0x140d2fc49 __security_check_cookie
 * structure: 21 ifs, 0 switches, 0 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 6 loads from read-only memory folded
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd18 g_14250dd18 read 4
 * class: class_141e18e90 (slot 96, overrides class_141d8bbb8::vf96) [likely]
 * vtable slots:
 *   slot 96 of 0x141e18e90 vtable_141e18e90 [code]
 * interface:
 *   signature: void class_141e18e90__vf96(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i32 a7@stack+0x40, i32 a8@stack+0x48)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 36 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct class_141e18e90; /* likely: a class, its layout is in types.h */

struct s_140d2f8c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* pointer */
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2f8c0_32) == 28, "");

struct s_140d2f8c0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2f8c0_33) == 14, "");

struct s_140d2f8c0_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2f8c0_34) == 14, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140c25540_1; /* likely: accessed elsewhere (types.h) */

struct class_141d8bbb8; /* likely: a class, its layout is in types.h */

// 0x140d2f8c0 class_141e18e90__vf96 (930 bytes)
// likely: that there is no result (heuristic)
void class_141e18e90__vf96(struct class_141e18e90 *this, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint32_t a6, uint64_t a7, uint32_t a8, uint32_t a9)
{
    struct s_140d2f8c0_32 *v1;
    uint8_t v2, v4;
    struct s_140d2f8c0_33 *v3;
    uint64_t v5, v6, v8, v9, v10, v15, v24, v25;
    void *v7, *v20, *v21;
    bool v11, v22;
    struct s_140d2f8c0_34 *v12;
    uint32_t v13, v14, v23;
    int32_t v16, v17, v18, v19;
    uint8_t local_c8[8];
    uint64_t local_c0;
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint64_t local_a8;
    uint64_t local_a0;
    uint64_t local_98;
    uint64_t local_90;
    uint64_t local_88;
    uint32_t local_80;
    uint32_t local_7c;
    uint64_t local_78;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[16];

    local_90 = a4;
    local_a8 = a3;
    local_a0 = a2;
    local_98 = (uint64_t)this;
    v1 = (struct s_140d2f8c0_32 *)a7;
    local_b0 = (uint64_t)v1;
    *(uint32_u *)local_c8 = 0;
    if (*(uint32_u *)&g_14250dd18 == 0) {
        v2 = 0;
        v3 = (struct s_140d2f8c0_33 *)local_c0;
        v4 = 0;
    } else {
        local_c0 = 0;
        local_b8 = 7;
        local_b4 = 7;
        v3 = (struct s_140d2f8c0_33 *)sub_140324c10(0, 14, 8) /* likely */;
        v3->f0x0_64 = 0x61006500740073;
        v3->f0x8_32 = 0x2e006d;
        v3->f0xc_16 = 0;
        if (v1->f0x18_32 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = v1->f0x10_64;
        }
        if ((uint32_t)_wcsnicmp(v5, v3, 6) /* likely */ != 0) {
            v2 = 1;
            v4 = 0;
        } else {
            v2 = 1;
            v4 = 1;
        }
    }
    if ((v2 & 1) != 0 && v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    if (v4 == 0) {
        v6 = local_90;
    } else {
        *(uint128_u *)local_68 = 0;
        *(uint16_u *)local_68 = 2;
        if (v1->f0x18_32 == 0) {
            v7 = (void *)&g_141a682c0;
        } else {
            v7 = (void *)v1->f0x10_64;
            if (v7 == NULL) {
                v8 = 0;
                goto L_b15;
            }
        }
        if (*(uint16_u *)v7 == 0) {
            v8 = 0;
        } else {
            v8 = (uint32_t)(wcslen(v7) /* likely */ + 1);
        }
    L_b15:
        local_88 = 0;
        local_80 = v8;
        local_7c = v8;
        if ((int32_t)v8 < 1) {
            v9 = 0;
            v10 = 0;
        } else {
            v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
            local_88 = v9;
            v10 = v9;
        }
        v11 = (uint32_t)v8 == 0;
        if (!v11) {
            memcpy(v9, v7, (int64_t)(int32_t)v8 << 1) /* likely */;
        }
        local_c0 = 0;
        local_b8 = 7;
        local_b4 = 7;
        v12 = (struct s_140d2f8c0_34 *)sub_140324c10(0, 14, 8) /* likely */;
        local_c0 = (uint64_t)v12;
        v12->f0x0_64 = 0x61006500740073;
        v12->f0x8_32 = 0x2e006d;
        v12->f0xc_16 = 0;
        if ((uint32_t)_wcsnicmp((uint32_t)v8 != 0 ? v10 : (uint64_t)&g_141a682c0, v12, 6) /* likely */ != 0) {
            v13 = 0;
        } else {
            *(uint64_u *)local_c8 = 0;
            if (v11) {
                v14 = 0;
                v15 = (uint64_t)&g_141a682c0;
            } else {
                v16 = (uint32_t)v8 - 1;
                if (v16 >= 6) {
                    v17 = (uint32_t)v8 - 7;
                    v18 = v17 < 2147483647 ? v17 : 2147483647;
                    v19 = v18 == 0 ? 0 : v18 + 1;
                    local_78 = 0;
                    local_70 = v19;
                    local_6c = v19;
                    if (v19 < 1) {
                        v20 = NULL;
                        v21 = NULL;
                    } else {
                        v20 = (void *)sub_140324c10(0, (uint32_t)(v19 << 1), 8) /* likely */;
                        local_78 = (uint64_t)v20;
                        v21 = v20;
                    }
                    v22 = v19 == 0;
                    if (!v22) {
                        sub_140324e20(v20, v10 + 12, (uint32_t)v19) /* likely */;
                    }
                    if (v22) {
                        v23 = v19;
                        v21 = (void *)&g_141a682c0;
                        goto L_b35;
                    }
                    v23 = v19;
                    goto L_b35;
                }
                v14 = v16;
                v15 = v10;
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", 6, 0x7fffffff, v15, v14) /* likely */;
            v23 = 0;
            v20 = NULL;
            v21 = (void *)&g_141a682c0;
        L_b35:
            v24 = _wcstoui64(v21, local_c8, 10) /* likely */;
            v25 = *(uint64_u *)local_c8;
            if (*(uint16_u *)v25 != 0 || v25 == (v23 != 0 ? (uint64_t)v20 : (uint64_t)&g_141a682c0)) {
                v13 = 0;
            } else {
                *(uint32_u *)&local_68[4] = (uint32_t)((fn_t)*(uint64_u *)&g_141a4be38)((uint32_t)v24) /* likely */;
                *(uint16_u *)&local_68[2] = (uint16_t)((fn_t)*(uint64_u *)&g_141a4be40)((uint16_t)(((((uint16_t)((uint32_t)(v24 >> 32) >> 20) & 0xf) | ((uint16_t)(v24 >> 32) << 4)) << 8) | ((uint16_t)((int32_t)(uint32_t)(v24 >> 32) >> 24) & 0xff))) /* likely */;
                *(uint64_u *)&local_68[8] = v24;
                v13 = 1;
            }
            if (v20 != NULL) {
                sub_140324820(v20) /* likely */;
            }
            v12 = (struct s_140d2f8c0_34 *)local_c0;
        }
        if (v12 != NULL) {
            sub_140324820(v12) /* likely */;
        }
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
        if (v13 != 0) {
            v6 = (uint64_t)local_68;
        } else {
            v6 = local_90;
        }
    }
    class_141d8bbb8__vf96((struct class_141d8bbb8 *)local_98, local_a0, local_a8, v6, a5, a6, local_b0, a8, a9);
    return;
}
