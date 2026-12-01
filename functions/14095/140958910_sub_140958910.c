/* sub_140958910 @ 0x140958910
 * 830 bytes, 53 blocks, 225 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140958949 sub_140396550
 *   0x140958979 sub_1403963c0
 *   0x1409589c6 (indirect)
 *   0x1409589ec sub_140396550
 *   0x140958a24 _wcsicmp (import)
 *   0x140958a35 sub_14043ac90
 *   0x140958a75 sub_140396550
 *   0x140958a7d sub_1409484c0
 *   0x140958aad (indirect)
 *   0x140958ab6 sub_14043ac90
 *   0x140958af1 sub_140324c10
 *   0x140958b11 memcpy (import)
 *   0x140958b22 sub_140393430
 *   0x140958b35 sub_140324820
 *   0x140958b54 sub_1403a6150
 *   0x140958b60 GetOutermost
 *   0x140958b82 sub_1403a6150
 *   0x140958ba7 sub_1403a6150
 *   0x140958bd2 sub_14031dd10
 *   0x140958be7 sub_1403963c0
 *   0x140958c05 sub_140958650
 *   0x140958c18 sub_140324820
 *   0x140958c2e sub_140324820
 * structure: 22 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141cec890 u"Invalid travel URL specified"
 *   0x141cec8d0 u"SeamlessTravel to: %s"
 *   0x141cec900 u"Unable to travel to '%s' - file not found"
 *   0x141cec960 u"Cancelling travel to '%s' to go to '%s' instead"
 *   0x141cec9c0 u"DEMOSTOP"
 *   0x141cec9e0 u"Already in default map or the default map is the destination..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423e7a08 g_1423e7a08 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 *   0x1424ffd30 g_1424ffd30 read 8
 *   0x1424ffd38 g_1424ffd38 read 4
 * interface:
 *   signature: i32@rax sub_140958910(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1409484c0_0 (likely: the first parameter of 5 functions, structs.tsv)
 */
struct s_140958910_2 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958910_2) == 16, "");

struct s_140958910_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[36];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958910_1) == 92, "");

struct s_140958910_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[44];
            uint64_t f0x30_64;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[60];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[20];
            uint32_t f0x90_32;
            uint32_t f0x94_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958910_0) == 152, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct class_141b6a350; /* likely: a class, its layout is in types.h */

struct s_140958910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[400];
    uint64_t f0x190_64; /* struct s_140958910_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958910_32) == 408, "");

struct s_140958910_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958910_33) == 104, "");

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

struct s_140958910_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958910_34) == 60, "");

struct s_140958910_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958910_35) == 8, "");

struct s_140958910_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140958910_36) == 8, "");

// 0x140958910 sub_140958910 (830 bytes)
// likely: the result (heuristic)
int32_t sub_140958910(struct s_140958910_0 *a1, struct s_140958910_1 *a2, struct s_140958910_2 *a3)
{
    uint64_t v1, v3, v5, v8, v9, v11, v12, v16, v17, v20, v22, v23, v24;
    struct class_141b6a350 *v2;
    struct s_140958910_2 *v4;
    uint32_t v6, v7, v10, v25;
    struct s_140958910_33 *v13;
    int32_t v14, v15;
    struct s_140958910_34 *v18;
    struct s_140958910_35 *v19;
    struct s_140958910_36 *v21;
    uint64_t local_68;
    uint8_t local_60[8];
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    if (a2->f0x58_32 != 0) {
        if (a2->f0x30_32 == 0) {
            v1 = (uint64_t)&g_141a682c0;
        } else {
            v1 = a2->f0x28_64;
        }
        sub_1403963c0(*(uint64_u *)&g_1422b1420, u"SeamlessTravel to: %s", v1) /* likely */;
        local_48 = 0;
        local_40 = 0;
        v2 = *(ptr_u *)&g_1423e7a08;
        v3 = (uint64_t)v2->vt->vf2;
        v4 = (a3->f0xc_32 | a3->f0x8_32 | a3->f0x4_32 | a3->f0x0_32) != 0 ? a3 : NULL;
        if (a2->f0x30_32 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = a2->f0x28_64;
        }
        v6 = (uint32_t)((fn_t)v3)(v2, v5, v4, &local_48, 0) /* likely */;
        if (v6 != 0) {
            if (a1->f0x0_32 == 0) {
                v7 = 0;
            } else {
                if (a2->f0x30_32 == 0) {
                    v8 = (uint64_t)&g_141a682c0;
                } else {
                    v8 = a2->f0x28_64;
                }
                if (a1->f0x38_32 == 0) {
                    v9 = (uint64_t)&g_141a682c0;
                } else {
                    v9 = a1->f0x30_64;
                }
                if ((uint32_t)_wcsicmp(v9, v8) /* likely */ == 0) {
                    sub_14043ac90((void *)a1 + 8, a2);
                    v10 = 1;
                    goto L_b49;
                }
                if (a2->f0x30_32 == 0) {
                    v11 = (uint64_t)&g_141a682c0;
                } else {
                    v11 = a2->f0x28_64;
                }
                if (a1->f0x38_32 == 0) {
                    v12 = (uint64_t)&g_141a682c0;
                } else {
                    v12 = a1->f0x30_64;
                }
                sub_140396550(*(uint64_u *)&g_1422b1420, 767, u"Cancelling travel to '%s' to go to '%s' instead", v12, v11) /* likely */;
                sub_1409484c0(a1);
                v7 = 1;
            }
            v13 = *(ptr_u *)(*(uint64_u *)&g_1424ffc98 + 400);
            if (v13 != NULL) {
                VCALL(&v13->f0x60_64, 0)((void *)v13 + 96, u"DEMOSTOP", *(uint64_u *)&g_1422b1420) /* likely */;
            }
            sub_14043ac90((void *)a1 + 8, a2);
            *(uint128_u *)((void *)a1 + 104) = *(uint128_u *)a3;
            a1->f0x78_32 = 0;
            a1->f0x0_32 = 1;
            a1->f0x90_64 = 0;
            v14 = *(uint32_u *)&g_1424ffd38;
            local_68 = 0;
            *(uint32_u *)local_60 = v14;
            *(uint32_u *)&local_60[4] = v14;
            if (v14 < 1) {
                v15 = v14;
                v16 = 0;
            } else {
                v16 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
                local_68 = v16;
                v15 = *(uint32_u *)local_60;
            }
            if (v15 != 0) {
                memcpy(v16, *(uint64_u *)&g_1424ffd30, (int64_t)v15 << 1) /* likely */;
            }
            sub_140393430(&local_68, &local_58, 1);
            *(uint64_u *)local_60 = 0;
            v17 = local_68;
            if (v17 != 0) {
                sub_140324820(v17) /* likely */;
                local_68 = 0;
            }
            sub_1403a6150(&shadow_1, *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0, 1);
            v18 = (struct s_140958910_34 *)GetOutermost(*(uint64_u *)&g_1424ffc98);
            if (v18->f0x38_32 == -1) {
                v19 = (struct s_140958910_35 *)sub_1403a6150(&shadow_3, u"<uninitialized>", 1);
            } else {
                v19 = (void *)v18 + 72;
            }
            if (shadow_1 != v19->f0x0_64) {
                if (a1->f0x38_32 == 0) {
                    v20 = (uint64_t)&g_141a682c0;
                } else {
                    v20 = a1->f0x30_64;
                }
                v21 = (struct s_140958910_36 *)sub_1403a6150(&shadow_3, v20, 1);
                if (shadow_1 != v21->f0x0_64) {
                    shadow_3 = 0;
                    sub_14031dd10(&local_58, sub_140957100, a1, 0, 0);
                    goto L_b47;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"Already in default map or the default map is the destination, continuing to destination") /* likely */;
            a1->f0x78_32 = 1;
            if (v7 == 0) {
                sub_140958650(a1);
            } else {
                a1->f0x90_32 = 1;
                a1->f0x94_32 = 1;
            }
        L_b47:
            *(uint64_u *)local_50 = 0;
            v22 = local_58;
            if (v22 == 0) {
                v10 = 1;
            } else {
                sub_140324820(v22) /* likely */;
                local_58 = 0;
                v10 = 1;
            }
        } else {
            if (a2->f0x30_32 == v6) {
                v23 = (uint64_t)&g_141a682c0;
            } else {
                v23 = a2->f0x28_64;
            }
            sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Unable to travel to '%s' - file not found", v23) /* likely */;
            v10 = 0;
        }
    L_b49:
        local_40 = 0;
        v24 = local_48;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
        }
        v25 = v10;
    } else {
        sub_140396550(*(uint64_u *)&g_1422b1420, 789, u"Invalid travel URL specified") /* likely */;
        v25 = 0;
    }
    return v25;
}
