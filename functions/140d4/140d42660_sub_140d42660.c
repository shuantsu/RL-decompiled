/* sub_140d42660 @ 0x140d42660
 * 659 bytes, 40 blocks, 171 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d426c6 (indirect)
 *   0x140d426df sub_140398300
 *   0x140d42701 _wcsicmp (import)
 *   0x140d427c7 sub_1402d7bd0
 *   0x140d427e7 sub_140324c10
 *   0x140d42804 sub_1403963c0
 *   0x140d42821 memcpy (import)
 *   0x140d4284a sub_14038e7a0
 *   0x140d4285e (indirect)
 *   0x140d42883 sub_14038f780
 *   0x140d4289c sub_140324820
 *   0x140d428b7 sub_140396550
 *   0x140d428ca sub_140324820
 *   0x140d428e0 __security_check_cookie
 * structure: 19 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e12780 u"http://steamcommunity.com/profiles"
 *   0x141e127c8 u"%s/%I64d/"
 *   0x141e12890 u"ShowProfileUI: Invalid characters in SubURL parameter; use a..."
 *   0x141e12980 u"Invalid player index (%d) specified to ShowProfileUI"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141e127dc g_141e127dc arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd30 g_14250dd30 read 8
 *   0x14250dd38 g_14250dd38 read 8
 * interface:
 *   signature: i32@rax sub_140d42660(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d42660_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140d42660_3 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d42660_3) == 64, "");

struct s_140d42660_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d42660_2) == 12, "");

struct s_140d42660_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1168];
    uint32_t f0x490_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d42660_0) == 1172, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140d42660_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d42660_32) == 248, "");

struct s_140d42660_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d42660_33) == 136, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d42660 sub_140d42660 (659 bytes)
// likely: the result (heuristic)
int32_t sub_140d42660(struct s_140d42660_0 *a1, uint8_t a2, struct s_140d42660_2 *a3, struct s_140d42660_3 *a4)
{
    uint32_t v1, v5, v10;
    uint64_t v2, v4, v9, v18, v19, v20, v23, v24;
    void *v3, *v7, *v22;
    bool v6, v15;
    uint16_t v8, v11, v12, v13;
    int32_t v14, v16, v17;
    struct s_140d42660_33 *v21;
    uint64_t local_e8;
    uint8_t local_e0[8];
    uint8_t local_d8[8];
    uint64_t local_d0;
    uint8_t local_c8[128];
    uint64_t local_48;

    local_d0 = (uint64_t)a4;
    if (*(uint32_u *)&g_14250dd18 == 0 || a2 != a1->f0x490_32) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Invalid player index (%d) specified to ShowProfileUI", a2) /* likely */;
        v1 = 0;
    } else {
        v2 = a4->f0x0_64;
        if (v2 == 0) {
            v3 = *(ptr_u *)&g_14250dd30;
            v2 = *(uint64_u *)VCALL(v3, 2)(v3, local_d8, a3, v2) /* likely */;
        }
        sub_140398300(&local_e8, u"%s/%I64d/", u"http://steamcommunity.com/profiles", v2) /* likely */;
        if (a3->f0x8_32 == 0) {
            v4 = (uint64_t)&g_141a682c0;
        } else {
            v4 = a3->f0x0_64;
        }
        if ((uint32_t)_wcsicmp(v4, &g_141e127dc) /* likely */ != 0) {
            v5 = a3->f0x8_32;
            v6 = v5 == 0;
            if (v6) {
                v7 = (void *)&g_141a682c0;
            } else {
                v7 = (void *)a3->f0x0_64;
            }
            v8 = *(uint16_u *)v7;
            if (v8 != 0) {
                v9 = v8;
                do {
                    if ((uint16_t)(v9 - 65) < 26) goto continue_140d4278a;
                    if ((uint16_t)((uint16_t)v9 - 192) < 64) goto continue_140d4278a;
                    v10 = v9 - 97;
                    if (((uint16_t)v10 <= 62 && ((uint64_t)0x4800080003ffffff >> ((uint64_t)v10 & 0x3f)) & 1) || (uint16_t)((uint16_t)v9 - 48) < 10) goto continue_140d4278a;
                    v11 = *(uint16_u *)v7;
                    if (v11 == 95) goto continue_140d4278a;
                    v12 = v11 - 47;
                    if (v12 > 45 || !(((uint64_t)0x200000014801 >> ((uint64_t)v12 & 0x3f)) & 1)) {
                        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"ShowProfileUI: Invalid characters in SubURL parameter; use a-z, A-Z, 0-9, _, :, \?, /, \\ and =", v5, 192) /* likely */;
                        goto L_b30;
                    }
                continue_140d4278a:
                    v7 = v7 + 2;
                    v13 = *(uint16_u *)v7;
                    v9 = v13;
                } while (v13 != 0);
            }
            if (!v6) {
                v14 = *(uint32_u *)local_e0;
                v15 = v14 == 0;
                v16 = v14 + (v15 ? v5 : v5 - 1);
                *(uint32_u *)local_e0 = v16;
                v17 = *(uint32_u *)&local_e0[4];
                if (v16 <= v17) {
                    v18 = local_e8;
                } else {
                    v19 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v17, 2);
                    *(uint32_u *)&local_e0[4] = v19;
                    v18 = local_e8;
                    if (v18 != 0 || (int32_t)v19 >= 1) {
                        v18 = sub_140324c10(v18, (uint32_t)(v19 << 1), 8) /* likely */;
                        local_e8 = v18;
                    }
                }
                memcpy(v18 + ((int64_t)(v15 ? v14 : v14 - 1) << 1), a3->f0x0_64, (int64_t)(int32_t)a3->f0x8_32 << 1) /* likely */;
            }
        }
    L_b30:
        v20 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_14250dd38 + 240);
        v21 = (struct s_140d42660_33 *)sub_14038e7a0(local_c8, *(uint32_u *)local_e0 != 0 ? local_e8 : (uint64_t)&g_141a682c0);
        ((fn_t)v20)(*(uint64_u *)&g_14250dd38, v21->f0x80_64) /* likely */;
        v22 = (void *)local_48;
        if (v22 != NULL) {
            *(uint8_t *)v22 = 0;
            if (local_48 != (uint64_t)local_c8) {
                sub_14038f780();
            }
        }
        *(uint64_u *)local_e0 = 0;
        v23 = local_e8;
        if (v23 != 0) {
            sub_140324820(v23) /* likely */;
        }
        v1 = 1;
    }
    a4->f0x38_64 = 0;
    v24 = a4->f0x30_64;
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
        a4->f0x30_64 = 0;
    }
    return v1;
}
