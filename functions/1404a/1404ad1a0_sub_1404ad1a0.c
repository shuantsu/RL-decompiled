/* sub_1404ad1a0 @ 0x1404ad1a0
 * 794 bytes, 46 blocks, 203 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404ad1b9 sub_140393c60
 *   0x1404ad1da sub_1403adea0
 *   0x1404ad20a sub_140396550
 *   0x1404ad22f sub_1404b3770
 *   0x1404ad272 sub_1404b3770
 *   0x1404ad293 sub_1404b3770
 *   0x1404ad2e5 wcslen (import)
 *   0x1404ad311 sub_140324c10
 *   0x1404ad32e memcpy (import)
 *   0x1404ad337 sub_1404b3770
 *   0x1404ad36b sub_140324c10
 *   0x1404ad394 memcpy (import)
 *   0x1404ad3d9 sub_140324c10
 *   0x1404ad3fc memcpy (import)
 *   0x1404ad42b sub_140324c10
 *   0x1404ad44e memcpy (import)
 *   0x1404ad45e sub_1403c4d50
 *   0x1404ad484 sub_1403963c0
 *   0x1404ad499 sub_140324820
 * structure: 25 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141ba88b0 u"True"
 *   0x141ba88c0 u"False"
 *   0x141ba88d0 u"READ UBOOL: %s"
 *   0x141ba88f0 u"FJsonStructReader - cannot write bool values to properties o..."
 *   0x1422b1190 u"True"
 *   0x1422b1210 u"False"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: i32@rax sub_1404ad1a0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404ad1a0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1404ad1a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1404ad1a0_33 * */
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ad1a0_0) == 56, "");

struct s_1404ad1a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ad1a0_32) == 10216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1404ad1a0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1404ad1a0_34 * */
    uint8_t _pad_0x58[112];
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ad1a0_33) == 204, "");

struct s_1404ad1a0_34 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[488];
            uint8_t f0x1e8_8;
            uint8_t _pad_0x1e9[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[488];
            uint32_t f0x1e8_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ad1a0_34) == 492, "");

struct s_1404ad1a0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ad1a0_35) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404ad1a0 sub_1404ad1a0 (794 bytes)
// likely: the result (heuristic)
int32_t sub_1404ad1a0(struct s_1404ad1a0_0 *a1, uint32_t a2)
{
    struct s_1404ad1a0_33 *v1;
    bool v2, v17;
    uint64_t v3, v6, v7, v8, v10, v12, v14, v16, v18, v20, v21;
    uint32_t v4, v5, v9;
    int32_t v11, v13, v22;
    void *v15;
    struct s_1404ad1a0_35 *v19;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint32_t local_20;
    uint32_t local_1c;

    if (*(uint32_u *)sub_140393c60() == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"READ UBOOL: %s", a2 != 0 ? (uint64_t)u"True" : (uint64_t)u"False") /* likely */;
    } else if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"READ UBOOL: %s", a2 != 0 ? (uint64_t)u"True" : (uint64_t)u"False") /* likely */;
    }
    v1 = (struct s_1404ad1a0_33 *)a1->f0x18_64;
    v2 = v1 == NULL;
    if (!v2) {
        if ((*(uint32_u *)(v1->f0x50_64 + 488) & 0x20000) != 0) {
            v3 = sub_1404b3770(a1);
            if (v3 == 0) {
                a1->f0x30_32 = a1->f0x30_32 + 1;
                return 1;
            }
            v4 = *(uint32_u *)v3;
            v5 = v1->f0xc8_32;
            if (a2 == 0) {
                *(uint32_u *)v3 = ~v5 & v4;
                a1->f0x30_32 = a1->f0x30_32 + 1;
                return 1;
            }
            *(uint32_u *)v3 = v5 | v4;
            a1->f0x30_32 = a1->f0x30_32 + 1;
            return 1;
        }
        if (!v2) {
            v6 = v1->f0x50_64 + 488;
            if ((*(uint8_t *)v6 & 0x40) != 0) {
                v7 = sub_1404b3770(a1);
                if (v7 == 0) {
                    a1->f0x30_32 = a1->f0x30_32 + 1;
                    return 1;
                }
                *(uint8_t *)v7 = a2;
                a1->f0x30_32 = a1->f0x30_32 + 1;
                return 1;
            }
            if (*(int8_t *)v6 <= -1) {
                v8 = sub_1404b3770(a1);
                if (v8 == 0) {
                    a1->f0x30_32 = a1->f0x30_32 + 1;
                    return 1;
                }
                *(uint32_u *)v8 = a2;
                a1->f0x30_32 = a1->f0x30_32 + 1;
                return 1;
            }
        }
    }
    if (v2 || (*(uint32_u *)(v1->f0x50_64 + 488) & 0x4000) == 0) {
        if (a1->f0x34_32 != 0) {
            a1->f0x30_32 = a1->f0x30_32 + 1;
            return 1;
        }
        if (v1 != NULL) {
            if (v1->f0x38_32 != -1) {
                sub_1403c4d50((void *)v1 + 72, &local_38);
                v9 = *(uint32_u *)local_30;
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 16;
                *(uint32_u *)&local_30[4] = 16;
                v10 = sub_140324c10(0, 32, 8) /* likely */;
                local_38 = v10;
                v11 = *(uint32_u *)local_30;
                if (v11 == 0) {
                    v9 = v11;
                } else {
                    memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                    v9 = *(uint32_u *)local_30;
                }
            }
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 5;
            *(uint32_u *)&local_30[4] = 5;
            v12 = sub_140324c10(v1, 10, 8) /* likely */;
            local_38 = v12;
            v13 = *(uint32_u *)local_30;
            if (v13 == 0) {
                v9 = v13;
            } else {
                memcpy(v12, u"None", (int64_t)v13 << 1) /* likely */;
                v9 = *(uint32_u *)local_30;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FJsonStructReader - cannot write bool values to properties of type %s", v9 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_30 = 0;
        v14 = local_38;
        if (v14 == 0) {
            a1->f0x30_32 = a1->f0x30_32 + 1;
            return 1;
        }
    } else {
        v15 = a2 != 0 ? (void *)&g_1422b1190 : (void *)&g_1422b1210;
        if (*(uint16_u *)v15 == 0) {
            v16 = 0;
        } else {
            v16 = (uint32_t)(wcslen(v15) /* likely */ + 1);
        }
        local_28 = 0;
        local_20 = v16;
        local_1c = v16;
        v17 = (int32_t)v16 < 1;
        if (v17) {
            v18 = 0;
            v14 = 0;
        } else {
            v18 = sub_140324c10(0, (uint32_t)(v16 << 1), 8) /* likely */;
            local_28 = v18;
            v14 = v18;
        }
        if ((uint32_t)v16 != 0) {
            memcpy(v18, v15, (int64_t)(int32_t)v16 << 1) /* likely */;
        }
        v19 = (struct s_1404ad1a0_35 *)sub_1404b3770(a1);
        if (v19 != NULL && (void *)v19 != &local_28) {
            v19->f0xc_32 = v16;
            v19->f0x8_32 = v16;
            v20 = v19->f0x0_64;
            if (v20 != 0 || !v17) {
                v21 = sub_140324c10(v20, (uint32_t)(v16 << 1), 8) /* likely */;
                v19->f0x0_64 = v21;
            } else {
                v21 = 0;
            }
            v22 = v19->f0x8_32;
            if (v22 != 0) {
                memcpy(v21, (uint32_t)v16 != 0 ? v14 : (uint64_t)&g_141a682c0, (int64_t)v22 << 1) /* likely */;
            }
        }
        if (v14 == 0) {
            a1->f0x30_32 = a1->f0x30_32 + 1;
            return 1;
        }
    }
    sub_140324820(v14) /* likely */;
    a1->f0x30_32 = a1->f0x30_32 + 1;
    return 1;
}
