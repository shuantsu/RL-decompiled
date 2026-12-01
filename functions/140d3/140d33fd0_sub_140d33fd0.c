/* sub_140d33fd0 @ 0x140d33fd0
 * 1111 bytes, 51 blocks, 276 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d34028 (indirect)
 *   0x140d3404e (indirect)
 *   0x140d34058 sub_14038eaa0
 *   0x140d34073 wcslen (import)
 *   0x140d3409f sub_140324c10
 *   0x140d340bc memcpy (import)
 *   0x140d340fd sub_140324c10
 *   0x140d34121 memcpy (import)
 *   0x140d3412f sub_140324820
 *   0x140d3414f sub_14038f780
 *   0x140d34169 (indirect)
 *   0x140d341e8 sub_140396550
 *   0x140d341fe sub_140467610
 *   0x140d3420e sub_140c46840
 *   0x140d34237 sub_140467610
 *   0x140d34247 sub_140c46840
 *   0x140d34254 sub_140d1eee0
 *   0x140d3426f sub_140467610
 *   0x140d3427f sub_140c46840
 *   0x140d342b8 sub_140324c10
 *   0x140d342d6 memcpy (import)
 *   0x140d342e2 sub_1402d3fe0
 *   0x140d342ea sub_140d227d0
 *   0x140d342fa sub_140d1eee0
 *   0x140d3433a sub_140324c10
 *   0x140d34362 memcpy (import)
 *   0x140d34392 sub_140396550
 *   0x140d343a8 sub_140467610
 *   0x140d343b4 sub_1403e56b0
 *   0x140d343bf sub_1402e3790
 *   0x140d343da sub_140467610
 *   0x140d343ea sub_140c46840
 *   0x140d343f8 sub_140324820
 *   0x140d34407 __security_check_cookie
 * structure: 23 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e0c7c0 u"Logged in as '%s'"
 *   0x141e0c7f0 u"Signing into profile %s locally"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423d20c8 g_1423d20c8 read 8
 *   0x1425097b8 g_1425097b8 read 1
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd30 g_14250dd30 read 8
 *   0x14250dd38 g_14250dd38 read 8
 * interface:
 *   signature: i32@rax sub_140d33fd0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8, i64 a3@r9 (unused), i32 a4@stack+0x28)  [parameters at least these (an indirect call or a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r12, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d1eee0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140d33fd0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d33fd0_2) == 12, "");

struct s_140d33fd0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1049];
            uint8_t f0x419_8;
            uint8_t _pad_0x41a[30];
            uint64_t f0x438_64;
            uint32_t f0x440_32;
            uint32_t f0x444_32;
            uint64_t f0x448_64;
            uint64_t f0x450_64;
            uint64_t f0x458_64;
            uint64_t f0x460_64;
            uint64_t f0x468_64;
            uint64_t f0x470_64;
            uint64_t f0x478_64;
            uint64_t f0x480_64;
            uint8_t f0x488_8;
            uint8_t _pad_0x489[7];
            uint32_t f0x490_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1160];
            uint64_t f0x488_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d33fd0_0) == 1172, "");

struct s_140d33fd0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[108];
    uint8_t f0x6c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d33fd0_32) == 109, "");

struct s_140d33fd0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d33fd0_33) == 264, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d33fd0 sub_140d33fd0 (1111 bytes)
// likely: the result (heuristic)
int32_t sub_140d33fd0(struct s_140d33fd0_0 *a1, uint8_t a2, struct s_140d33fd0_2 *a3, uint64_t a4, uint32_t a5)
{
    int32_t v1, v7, v9, v20;
    uint64_t v2, v3, v5, v8, v10, v11, v15, v17, v18, v19, v23, v24;
    struct s_140467610_0 *v4;
    uint32_t v6;
    void *v12, *v13, *v14, *v21, *v22;
    bool v16;
    uint8_t local_198;
    uint8_t local_197;
    uint8_t local_190[16];
    uint64_t local_180;
    uint32_t local_178;
    uint32_t local_174;
    uint64_t local_170;
    uint32_t local_168;
    uint32_t local_164;
    uint8_t local_158[256];
    uint64_t local_58;

    if (*(uint32_u *)&g_14250dd18 == 0 || a5 != 0) {
        v1 = a1->f0x440_32;
        local_180 = 0;
        local_178 = v1;
        local_174 = v1;
        if (v1 < 1) {
            v2 = 0;
            v3 = 0;
        } else {
            v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            local_180 = v2;
            v3 = v2;
        }
        if (v1 != 0) {
            memcpy(v2, a1->f0x438_64, (int64_t)v1 << 1) /* likely */;
        }
        sub_1402d3fe0((void *)a1 + 1080, a3);
        if ((uint32_t)sub_140d227d0(a1) == 0) {
            sub_1402e3790((void *)a1 + 1080, sub_1403e56b0());
            local_198 = a2;
            local_197 = 0;
            v4 = (struct s_140467610_0 *)sub_140467610(local_190, (void *)a1 + 1360);
            v5 = (uint64_t)&local_198;
            v6 = 0;
        } else {
            sub_140d1eee0(a1);
            a1->f0x490_32 = a2;
            a1->f0x419_8 = 1;
            if ((void *)&a1->f0x438_64 != a3) {
                v7 = a3->f0x8_32;
                a1->f0x444_32 = v7;
                a1->f0x440_32 = v7;
                v8 = a1->f0x438_64;
                if (v8 != 0 || v7 >= 1) {
                    v8 = sub_140324c10(v8, (uint32_t)(v7 << 1), 8) /* likely */;
                    a1->f0x438_64 = v8;
                }
                v9 = a1->f0x440_32;
                if (v9 != 0) {
                    if (a3->f0x8_32 == 0) {
                        v10 = (uint64_t)&g_141a682c0;
                    } else {
                        v10 = a3->f0x0_64;
                    }
                    memcpy(v8, v10, (int64_t)v9 << 1) /* likely */;
                }
            }
            if (a1->f0x440_32 == 0) {
                v11 = (uint64_t)&g_141a682c0;
            } else {
                v11 = a1->f0x438_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Signing into profile %s locally", v11) /* likely */;
            local_198 = 0;
            v4 = (struct s_140467610_0 *)sub_140467610(local_190, (void *)a1 + 1344);
            v5 = (uint64_t)&local_198;
            v6 = 1;
        }
        sub_140c46840(a1, v4, v5) /* likely */;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
    } else {
        v12 = *(ptr_u *)&g_14250dd30;
        if ((uint8_t)VCALL(v12, 1)(v12) /* likely */ != 0) {
            if ((*(uint8_t *)(*(uint64_u *)&g_1423d20c8 + 108) & 1) != 0) {
                v13 = *(ptr_u *)&g_14250dd38;
                v14 = *(ptr_u *)(sub_14038eaa0(local_158, VCALL(v13, 0)(v13) /* likely */) + 256);
                if (v14 == NULL || *(uint16_u *)v14 == 0) {
                    v15 = 0;
                } else {
                    v15 = (uint32_t)(wcslen(v14) /* likely */ + 1);
                }
                local_170 = 0;
                local_168 = v15;
                local_164 = v15;
                v16 = (int32_t)v15 < 1;
                if (v16) {
                    v17 = 0;
                    v18 = 0;
                } else {
                    v17 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
                    local_170 = v17;
                    v18 = v17;
                }
                if ((uint32_t)v15 != 0) {
                    memcpy(v17, v14, (int64_t)(int32_t)v15 << 1) /* likely */;
                }
                if ((void *)&a1->f0x438_64 != &local_170) {
                    a1->f0x444_32 = v15;
                    a1->f0x440_32 = v15;
                    v19 = a1->f0x438_64;
                    if (v19 != 0 || !v16) {
                        v19 = sub_140324c10(v19, (uint32_t)(v15 << 1), 8) /* likely */;
                        a1->f0x438_64 = v19;
                    }
                    v20 = a1->f0x440_32;
                    if (v20 != 0) {
                        memcpy(v19, (uint32_t)v15 != 0 ? v18 : (uint64_t)&g_141a682c0, (int64_t)v20 << 1) /* likely */;
                    }
                }
                if (v18 != 0) {
                    sub_140324820(v18) /* likely */;
                }
                v21 = (void *)local_58;
                if (v21 != NULL) {
                    *(uint16_u *)v21 = 0;
                    if (local_58 != (uint64_t)local_158) {
                        sub_14038f780();
                    }
                }
                a1->f0x490_32 = 0;
                v22 = *(ptr_u *)&g_14250dd30;
                v23 = *(uint64_u *)VCALL(v22, 2)(v22, local_190) /* likely */;
                a1->f0x450_64 = 0;
                a1->f0x458_64 = 0;
                a1->f0x460_64 = 0;
                a1->f0x468_64 = 0;
                a1->f0x470_64 = 0;
                a1->f0x478_64 = 0;
                a1->f0x480_64 = 0;
                a1->f0x488_64 = 0;
                a1->f0x448_64 = v23;
                a1->f0x488_8 = *(uint8_t *)&g_1425097b8;
                a1->f0x419_8 = 2;
                if (a1->f0x440_32 == 0) {
                    v24 = (uint64_t)&g_141a682c0;
                } else {
                    v24 = a1->f0x438_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Logged in as '%s'", v24) /* likely */;
                local_198 = a2;
                sub_140c46840(a1, sub_140467610(&local_180, (void *)a1 + 1344), &local_198) /* likely */;
                return 1;
            }
        }
        if (a1->f0x419_8 != 1) {
            sub_140d1eee0(a1);
            local_198 = a2;
            local_197 = 0;
            sub_140c46840(a1, sub_140467610(&local_180, (void *)a1 + 1360), &local_198) /* likely */;
            v6 = 0;
        } else {
            local_198 = a2;
            sub_140c46840(a1, sub_140467610(&local_180, (void *)a1 + 1344), &local_198) /* likely */;
            v6 = 0;
        }
    }
    return v6;
}
