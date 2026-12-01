/* sub_1404bee90 @ 0x1404bee90
 * 705 bytes, 41 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404beeae sub_140393c60
 *   0x1404beecf sub_1403adea0
 *   0x1404beeee sub_140396550
 *   0x1404bef0c sub_1404b3770
 *   0x1404bef39 sub_1404b3770
 *   0x1404bef5b sub_1404b3770
 *   0x1404bef8c sub_1404b3770
 *   0x1404befce sub_1403a21c0
 *   0x1404befd7 sub_1404b3770
 *   0x1404bf010 sub_140324c10
 *   0x1404bf03c memcpy (import)
 *   0x1404bf07a sub_140324c10
 *   0x1404bf09b memcpy (import)
 *   0x1404bf0c7 sub_140324c10
 *   0x1404bf0e8 memcpy (import)
 *   0x1404bf0f7 sub_1403c4d50
 *   0x1404bf11b sub_1403963c0
 *   0x1404bf12e sub_140324820
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141ba8ad8 u"READ UINT: %d"
 *   0x141ba8c40 u"FJsonStructReader - cannot write uint values to properties o..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: i32@rax sub_1404bee90(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404ad1a0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1404bee90_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1404bee90_33 * */
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bee90_0) == 56, "");

struct s_1404bee90_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bee90_32) == 10216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1404bee90_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1404bee90_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bee90_33) == 88, "");

struct s_1404bee90_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1404bee90_34) == 492, "");

struct s_1404bee90_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bee90_35) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404bee90 sub_1404bee90 (705 bytes)
// likely: the result (heuristic)
int32_t sub_1404bee90(struct s_1404bee90_0 *a1, uint32_t a2)
{
    int64_t v1;
    struct s_1404bee90_33 *v2;
    bool v3;
    uint64_t v4, v5, v6, v7, v8, v10, v12, v14, v17, v18;
    uint32_t v9;
    int32_t v11, v13, v16, v19;
    struct s_1404bee90_35 *v15;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = a2;
    if (*(uint32_u *)sub_140393c60() == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"READ UINT: %d", v1) /* likely */;
    } else if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"READ UINT: %d", v1) /* likely */;
    }
    v2 = (struct s_1404bee90_33 *)a1->f0x18_64;
    v3 = v2 == NULL;
    if (!v3) {
        if (*(int8_t *)(v2->f0x50_64 + 488) <= -1) {
            v4 = sub_1404b3770(a1);
            if (v4 == 0) {
                a1->f0x30_32 = a1->f0x30_32 + 1;
                return 1;
            }
            *(uint32_u *)v4 = a2;
            a1->f0x30_32 = a1->f0x30_32 + 1;
            return 1;
        }
        if (!v3) {
            v5 = v2->f0x50_64 + 488;
            if ((*(uint32_u *)v5 & 0x2000000) != 0) {
                v6 = sub_1404b3770(a1);
                if (v6 == 0) {
                    a1->f0x30_32 = a1->f0x30_32 + 1;
                    return 1;
                }
                *(uint64_u *)v6 = v1;
                a1->f0x30_32 = a1->f0x30_32 + 1;
                return 1;
            }
            if ((*(uint8_t *)v5 & 0x40) != 0) {
                v7 = sub_1404b3770(a1);
                if (v7 == 0) {
                    a1->f0x30_32 = a1->f0x30_32 + 1;
                    return 1;
                }
                *(uint8_t *)v7 = a2;
                a1->f0x30_32 = a1->f0x30_32 + 1;
                return 1;
            }
        }
    }
    if (!v3 && (*(uint32_u *)(v2->f0x50_64 + 488) & 0x100) != 0) {
        v8 = sub_1404b3770(a1);
        if (v8 == 0) {
            a1->f0x30_32 = a1->f0x30_32 + 1;
            return 1;
        }
        *(float_u *)v8 = (float)v1;
        a1->f0x30_32 = a1->f0x30_32 + 1;
        return 1;
    }
    if (v3 || (*(uint32_u *)(v2->f0x50_64 + 488) & 0x4000) == 0) {
        if (a1->f0x34_32 != 0) {
            a1->f0x30_32 = a1->f0x30_32 + 1;
            return 1;
        }
        if (v2 != NULL) {
            if (v2->f0x38_32 != -1) {
                sub_1403c4d50((void *)v2 + 72, &local_28);
                v9 = *(uint32_u *)local_20;
            } else {
                local_28 = 0;
                *(uint32_u *)local_20 = 16;
                *(uint32_u *)&local_20[4] = 16;
                v10 = sub_140324c10(0, 32, 8) /* likely */;
                local_28 = v10;
                v11 = *(uint32_u *)local_20;
                if (v11 == 0) {
                    v9 = v11;
                } else {
                    memcpy(v10, u"<uninitialized>", (int64_t)v11 << 1) /* likely */;
                    v9 = *(uint32_u *)local_20;
                }
            }
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 5;
            *(uint32_u *)&local_20[4] = 5;
            v12 = sub_140324c10(v2, 10, 8) /* likely */;
            local_28 = v12;
            v13 = *(uint32_u *)local_20;
            if (v13 == 0) {
                v9 = v13;
            } else {
                memcpy(v12, u"None", (int64_t)v13 << 1) /* likely */;
                v9 = *(uint32_u *)local_20;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FJsonStructReader - cannot write uint values to properties of type %s", v9 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_20 = 0;
        v14 = local_28;
    } else {
        sub_1403a21c0(&local_18, a2);
        v15 = (struct s_1404bee90_35 *)sub_1404b3770(a1);
        if (v15 != NULL && (void *)v15 != &local_18) {
            v16 = *(uint32_u *)local_10;
            v15->f0xc_32 = v16;
            v15->f0x8_32 = v16;
            v17 = v15->f0x0_64;
            if (v17 != 0 || v16 >= 1) {
                v18 = sub_140324c10(v17, (uint32_t)(v16 << 1), 8) /* likely */;
                v15->f0x0_64 = v18;
            } else {
                v18 = 0;
            }
            v19 = v15->f0x8_32;
            if (v19 != 0) {
                memcpy(v18, *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, (int64_t)v19 << 1) /* likely */;
            }
        }
        *(uint64_u *)local_10 = 0;
        v14 = local_18;
    }
    if (v14 == 0) {
        a1->f0x30_32 = a1->f0x30_32 + 1;
        return 1;
    }
    sub_140324820(v14) /* likely */;
    a1->f0x30_32 = a1->f0x30_32 + 1;
    return 1;
}
