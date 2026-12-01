/* sub_1404b55f0 @ 0x1404b55f0
 * 705 bytes, 41 blocks, 178 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404b560f sub_140393c60
 *   0x1404b5630 sub_1403adea0
 *   0x1404b564f sub_140396550
 *   0x1404b566d sub_1404b3770
 *   0x1404b569a sub_1404b3770
 *   0x1404b56bc sub_1404b3770
 *   0x1404b56ed sub_1404b3770
 *   0x1404b572e sub_1403a21c0
 *   0x1404b5737 sub_1404b3770
 *   0x1404b5770 sub_140324c10
 *   0x1404b579c memcpy (import)
 *   0x1404b57da sub_140324c10
 *   0x1404b57fb memcpy (import)
 *   0x1404b5827 sub_140324c10
 *   0x1404b5848 memcpy (import)
 *   0x1404b5857 sub_1403c4d50
 *   0x1404b587b sub_1403963c0
 *   0x1404b588e sub_140324820
 * structure: 22 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141ba8980 u"READ INT: %d"
 *   0x141ba89a0 u"FJsonStructReader - cannot write int values to properties of..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: i32@rax sub_1404b55f0(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404ad1a0_0 (likely: the first parameter of 8 functions, structs.tsv)
 */
struct s_1404b55f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1404b55f0_33 * */
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b55f0_0) == 56, "");

struct s_1404b55f0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b55f0_32) == 10216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1404b55f0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_1404b55f0_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b55f0_33) == 88, "");

struct s_1404b55f0_34 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1404b55f0_34) == 492, "");

struct s_1404b55f0_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404b55f0_35) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1404b55f0 sub_1404b55f0 (705 bytes)
// likely: the result (heuristic)
int32_t sub_1404b55f0(struct s_1404b55f0_0 *a1, int32_t a2)
{
    struct s_1404b55f0_33 *v1;
    bool v2;
    uint64_t v3, v4, v5, v6, v7, v9, v11, v13, v16, v17;
    uint32_t v8;
    int32_t v10, v12, v15, v18;
    struct s_1404b55f0_35 *v14;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];

    if (*(uint32_u *)sub_140393c60() == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"READ INT: %d", (uint32_t)a2) /* likely */;
    } else if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"READ INT: %d", (uint32_t)a2) /* likely */;
    }
    v1 = (struct s_1404b55f0_33 *)a1->f0x18_64;
    v2 = v1 == NULL;
    if (!v2) {
        if (*(int8_t *)(v1->f0x50_64 + 488) <= -1) {
            v3 = sub_1404b3770(a1);
            if (v3 == 0) {
                a1->f0x30_32 = a1->f0x30_32 + 1;
                return 1;
            }
            *(uint32_u *)v3 = a2;
            a1->f0x30_32 = a1->f0x30_32 + 1;
            return 1;
        }
        if (!v2) {
            v4 = v1->f0x50_64 + 488;
            if ((*(uint32_u *)v4 & 0x2000000) != 0) {
                v5 = sub_1404b3770(a1);
                if (v5 == 0) {
                    a1->f0x30_32 = a1->f0x30_32 + 1;
                    return 1;
                }
                *(uint64_u *)v5 = a2;
                a1->f0x30_32 = a1->f0x30_32 + 1;
                return 1;
            }
            if ((*(uint8_t *)v4 & 0x40) != 0) {
                v6 = sub_1404b3770(a1);
                if (v6 == 0) {
                    a1->f0x30_32 = a1->f0x30_32 + 1;
                    return 1;
                }
                *(uint8_t *)v6 = a2;
                a1->f0x30_32 = a1->f0x30_32 + 1;
                return 1;
            }
        }
    }
    if (!v2 && (*(uint32_u *)(v1->f0x50_64 + 488) & 0x100) != 0) {
        v7 = sub_1404b3770(a1);
        if (v7 == 0) {
            a1->f0x30_32 = a1->f0x30_32 + 1;
            return 1;
        }
        *(uint32_u *)v7 = v_sitof32x4((uint128_t)(uint32_t)a2);
        a1->f0x30_32 = a1->f0x30_32 + 1;
        return 1;
    }
    if (v2 || (*(uint32_u *)(v1->f0x50_64 + 488) & 0x4000) == 0) {
        if (a1->f0x34_32 != 0) {
            a1->f0x30_32 = a1->f0x30_32 + 1;
            return 1;
        }
        if (v1 != NULL) {
            if (v1->f0x38_32 != -1) {
                sub_1403c4d50((void *)v1 + 72, &local_28);
                v8 = *(uint32_u *)local_20;
            } else {
                local_28 = 0;
                *(uint32_u *)local_20 = 16;
                *(uint32_u *)&local_20[4] = 16;
                v9 = sub_140324c10(0, 32, 8) /* likely */;
                local_28 = v9;
                v10 = *(uint32_u *)local_20;
                if (v10 == 0) {
                    v8 = v10;
                } else {
                    memcpy(v9, u"<uninitialized>", (int64_t)v10 << 1) /* likely */;
                    v8 = *(uint32_u *)local_20;
                }
            }
        } else {
            local_28 = 0;
            *(uint32_u *)local_20 = 5;
            *(uint32_u *)&local_20[4] = 5;
            v11 = sub_140324c10(v1, 10, 8) /* likely */;
            local_28 = v11;
            v12 = *(uint32_u *)local_20;
            if (v12 == 0) {
                v8 = v12;
            } else {
                memcpy(v11, u"None", (int64_t)v12 << 1) /* likely */;
                v8 = *(uint32_u *)local_20;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FJsonStructReader - cannot write int values to properties of type %s", v8 != 0 ? local_28 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_20 = 0;
        v13 = local_28;
    } else {
        sub_1403a21c0(&local_18, (uint32_t)a2);
        v14 = (struct s_1404b55f0_35 *)sub_1404b3770(a1);
        if (v14 != NULL && (void *)v14 != &local_18) {
            v15 = *(uint32_u *)local_10;
            v14->f0xc_32 = v15;
            v14->f0x8_32 = v15;
            v16 = v14->f0x0_64;
            if (v16 != 0 || v15 >= 1) {
                v17 = sub_140324c10(v16, (uint32_t)(v15 << 1), 8) /* likely */;
                v14->f0x0_64 = v17;
            } else {
                v17 = 0;
            }
            v18 = v14->f0x8_32;
            if (v18 != 0) {
                memcpy(v17, *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, (int64_t)v18 << 1) /* likely */;
            }
        }
        *(uint64_u *)local_10 = 0;
        v13 = local_18;
    }
    if (v13 == 0) {
        a1->f0x30_32 = a1->f0x30_32 + 1;
        return 1;
    }
    sub_140324820(v13) /* likely */;
    a1->f0x30_32 = a1->f0x30_32 + 1;
    return 1;
}
