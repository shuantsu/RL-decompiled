/* sub_140d537e0 @ 0x140d537e0
 * 855 bytes, 28 blocks, 200 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d53863 sub_140396550
 *   0x140d5388c sub_140b5e270
 *   0x140d538a1 sub_140b60ab0
 *   0x140d538b3 sub_140b65e30
 *   0x140d53905 sub_140324c10
 *   0x140d5392c sub_1402d7bd0
 *   0x140d5394e sub_140324c10
 *   0x140d53964 memset (import)
 *   0x140d5397a sub_140d407d0
 *   0x140d539c0 sub_140324c10
 *   0x140d539ec sub_14038e7a0
 *   0x140d53a06 (indirect)
 *   0x140d53a25 sub_14038f780
 *   0x140d53a33 sub_140324820
 *   0x140d53a53 sub_140396550
 *   0x140d53a64 sub_140396550
 *   0x140d53a79 sub_140324820
 *   0x140d53a94 sub_140396550
 *   0x140d53aae sub_140396550
 *   0x140d53af2 sub_140467610
 *   0x140d53b02 sub_140c46840
 *   0x140d53b17 __security_check_cookie
 * structure: 14 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141e0e870 u"Wrote profile (%d bytes) to Steam Cloud."
 *   0x141e0e8d0 u"Failed to write profile (%d bytes) to Steam Cloud!"
 *   0x141e0e940 u"Can't write a null profile settings object"
 *   0x141e0e9a0 u"Can't write profile as an async profile task is already in p..."
 *   0x141e0ea50 u"Ignoring write profile request for non-logged in player"
 * globals:
 *   0x141e14a90 g_141e14a90 stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x14250dd18 g_14250dd18 read 4
 *   0x14250dd40 g_14250dd40 read 8
 * interface:
 *   signature: i8@rax sub_140d537e0(i64 a0@rcx, i8 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d1eee0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_140d537e0_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d537e0_2) == 145, "");

struct s_140d537e0_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1168];
            uint8_t f0x490_8;
            uint8_t _pad_0x491[55];
            uint64_t f0x4c8_64; /* struct s_140d537e0_2 * */
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1168];
            uint32_t f0x490_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d537e0_0) == 1232, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140d537e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d537e0_32) == 24, "");

struct s_140d537e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d537e0_33) == 136, "");

struct s_140467610_0; /* likely: accessed elsewhere (types.h) */

// 0x140d537e0 sub_140d537e0 (855 bytes)
// likely: the result (heuristic)
int8_t sub_140d537e0(struct s_140d537e0_0 *a1, uint8_t a2, struct s_140d537e0_2 *a3)
{
    uint32_t v1, v5, v12;
    uint64_t v2, v6, v11, v13, v14, v17, v20;
    struct s_140d537e0_2 *v3, *v21;
    uint8_t v4;
    int32_t v7, v8, v9, v10;
    struct s_140d537e0_32 *v15;
    struct s_140d537e0_33 *v16;
    void *v18;
    struct s_140396550_0 *v19;
    bool v22;
    uint8_t local_128[8];
    uint64_t local_120;
    uint32_t local_118;
    uint32_t local_114;
    uint32_t local_110;
    uint64_t local_108;
    uint8_t local_100[12];
    uint64_t local_f0;
    uint32_t local_e8;
    uint32_t local_e4;
    uint8_t local_d8[128];
    uint64_t local_58;

    if (*(uint32_u *)&g_14250dd18 == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Ignoring write profile request for non-logged in player") /* likely */;
        v1 = 0;
    } else {
        v2 = a2;
        if (a2 != a1->f0x490_32) {
            sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Ignoring write profile request for non-logged in player") /* likely */;
            v1 = 0;
        } else {
            v3 = (struct s_140d537e0_2 *)a1->f0x4c8_64;
            if (v3 != NULL) {
                v4 = v3->f0x90_8;
                if (v4 == 1 || v4 == 2) {
                    sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't write profile as an async profile task is already in progress for player (%d)", v2) /* likely */;
                    v1 = 0x80004005;
                    goto L_b25;
                }
            }
            if (a3 == NULL) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Can't write a null profile settings object", v2) /* likely */;
                v1 = 0x80004005;
            } else {
                a1->f0x4c8_64 = (uint64_t)a3;
                a3->f0x90_8 = 2;
                sub_140b5e270(a1->f0x4c8_64);
                v5 = (uint32_t)(sub_140b60ab0(a1->f0x4c8_64 + 112, 27) + 1);
                sub_140b65e30(v5, (void *)a3 + 112, 27);
                local_118 = 3000;
                local_114 = 6000;
                local_110 = 1;
                local_120 = (uint64_t)&g_141e14a90;
                *(ptr_u *)local_128 = &local_108;
                local_108 = 0;
                *(uint64_u *)&local_100[4] = 3000;
                *(uint32_u *)local_100 = 0;
                v6 = sub_140324c10(0, 3000, 8) /* likely */;
                local_108 = v6;
                v7 = *(uint32_u *)local_100;
                v8 = v7 + 3000;
                *(uint32_u *)local_100 = v8;
                v9 = *(uint32_u *)&local_100[4];
                if (v8 > v9) {
                    v10 = (uint32_t)sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 1);
                    *(uint32_u *)&local_100[4] = v10;
                    v11 = local_108;
                    if (v11 != 0 || v10 >= 1) {
                        v6 = sub_140324c10(v11, (uint32_t)v10, 8) /* likely */;
                        local_108 = v6;
                    } else {
                        v6 = 0;
                    }
                }
                memset(v6 + v7, 0, 3000) /* likely */;
                if ((uint32_t)sub_140d407d0(&local_120, a1->f0x4c8_64 + 112) == 0) {
                    v1 = 0x80004005;
                } else {
                    v12 = *(uint32_u *)&local_100[8];
                    v13 = *(uint64_u *)*(uint64_u *)*(uint64_u *)&g_14250dd40;
                    v14 = local_108;
                    local_f0 = 0;
                    local_e8 = 12;
                    local_e4 = 12;
                    v15 = (struct s_140d537e0_32 *)sub_140324c10(0, 24, 8) /* likely */;
                    local_f0 = (uint64_t)v15;
                    *(uint64_u *)v15 = 0x66006f00720070;
                    *(uint64_u *)((void *)v15 + 8) = 0x2e0065006c0069;
                    v15->f0x10_64 = 0x6e00690062;
                    v16 = (struct s_140d537e0_33 *)sub_14038e7a0(local_d8, v15);
                    v17 = ((fn_t)v13)(*(uint64_u *)&g_14250dd40, v16->f0x80_64, v14, v12) /* likely */;
                    v18 = (void *)local_58;
                    if (v18 != NULL) {
                        *(uint8_t *)v18 = 0;
                        if (local_58 != (uint64_t)local_d8) {
                            sub_14038f780();
                        }
                    }
                    if (v15 != NULL) {
                        sub_140324820(v15) /* likely */;
                    }
                    v19 = *(ptr_u *)&g_1422b1420;
                    if ((uint8_t)v17 == 0) {
                        sub_140396550(v19, 849, u"Failed to write profile (%d bytes) to Steam Cloud!", v12) /* likely */;
                        v1 = 0x80004005;
                    } else {
                        sub_140396550(v19, 849, u"Wrote profile (%d bytes) to Steam Cloud.", v12) /* likely */;
                        v1 = 0;
                    }
                }
                *(uint64_u *)local_100 = 0;
                v20 = local_108;
                if (v20 != 0) {
                    sub_140324820(v20) /* likely */;
                }
            }
        }
    }
L_b25:
    v21 = (struct s_140d537e0_2 *)a1->f0x4c8_64;
    if (v21 != NULL) {
        v21->f0x90_8 = 3;
    }
    *(uint64_u *)local_128 = 0;
    v22 = v1 == 0;
    *(uint32_u *)&local_128[4] = v22;
    *(uint8_t *)local_128 = a1->f0x490_8;
    sub_140c46840(a1, sub_140467610(&local_f0, (void *)a1 + 1208), local_128) /* likely */;
    return v22;
}
