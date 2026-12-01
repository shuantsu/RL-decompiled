/* sub_1404bd220 @ 0x1404bd220
 * 684 bytes, 37 blocks, 162 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1404bd234 sub_140393c60
 *   0x1404bd258 sub_1403adea0
 *   0x1404bd274 sub_140396550
 *   0x1404bd29a sub_1403adea0
 *   0x1404bd2ba sub_140396550
 *   0x1404bd30c (indirect)
 *   0x1404bd349 sub_1403963c0
 *   0x1404bd3ae sub_140324c10
 *   0x1404bd3d1 memcpy (import)
 *   0x1404bd400 sub_140324c10
 *   0x1404bd423 memcpy (import)
 *   0x1404bd433 sub_1403c4d50
 *   0x1404bd459 sub_1403963c0
 *   0x1404bd46e sub_140324820
 *   0x1404bd4af sub_140324c10
 * structure: 22 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141a8a6d0 u"None"
 *   0x141ba9500 u"READ StartArray"
 *   0x141ba9520 u"Context is invalid, skipping array"
 *   0x141ba9570 u"FJsonStructReader - attempting to start array without a vali..."
 *   0x141ba9600 u"FJsonStructReader - cannot write array to properties of type..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1424f1f18 g_1424f1f18 read 8
 * interface:
 *   signature: i32@rax sub_1404bd220(i64 a0@rcx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1404bd220_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_1404bd220_35 * */
    uint64_t f0x10_64; /* struct s_1404bd220_34 * */
    uint64_t f0x18_64; /* struct s_1404bd220_37 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64; /* pointer */
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bd220_0) == 68, "");

struct s_1404bd220_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bd220_32) == 10216, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1404bd220_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[10208];
    uint64_t f0x27e0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bd220_33) == 10216, "");

struct s_1404bd220_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_1404bd220_36 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64; /* struct s_1404bd220_34 * */
    uint8_t _pad_0x68[8];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[36];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bd220_34) == 208, "");

struct s_1404bd220_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[128];
    uint64_t f0x88_64; /* struct s_1404bd220_34 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bd220_35) == 144, "");

struct s_1404bd220_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[488];
    uint32_t f0x1e8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bd220_36) == 492, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1404bd220_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404bd220_37) == 60, "");

// 0x1404bd220 sub_1404bd220 (684 bytes)
// likely: the result (heuristic)
int32_t sub_1404bd220(struct s_1404bd220_0 *a1)
{
    uint64_t v1, v7, v9, v11, v12, v14;
    struct s_1404bd220_34 *v2, *v4;
    struct s_1404bd220_35 *v3;
    struct s_1404bd220_37 *v5;
    uint32_t v6;
    int32_t v8, v10;
    void *v13;
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = sub_140393c60();
    if (*(uint32_u *)v1 == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"READ StartArray") /* likely */;
    } else if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"READ StartArray") /* likely */;
    }
    if (a1->f0x34_32 == 0) {
        v2 = (struct s_1404bd220_34 *)a1->f0x10_64;
        if (v2 == NULL) {
            if (a1->f0x40_32 == 0) {
                v3 = (struct s_1404bd220_35 *)a1->f0x8_64;
                if (v3 != NULL) {
                    v4 = (struct s_1404bd220_34 *)v3->f0x88_64;
                    for (;;) {
                        while (v4 != NULL) {
                            if ((*(uint32_u *)(v4->f0x50_64 + 488) & 0x200000) != 0) {
                                a1->f0x10_64 = (uint64_t)v4;
                                a1->f0x18_64 = v4->f0xc8_64;
                                goto break_b18;
                            }
                            v4 = (struct s_1404bd220_34 *)v4->f0x60_64;
                        }
                        v3 = (struct s_1404bd220_35 *)VCALL(v3, 82)(v3) /* likely */;
                        if (v3 == NULL) break;
                        v4 = (struct s_1404bd220_34 *)v3->f0x88_64;
                    }
                }
            }
        break_b18:
            v2 = (struct s_1404bd220_34 *)a1->f0x10_64;
            if (v2 == NULL) {
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FJsonStructReader - attempting to start array without a valid Property!") /* likely */;
                a1->f0x34_32 = 1;
                return 0;
            }
        }
        if ((int32_t)v2->f0x70_32 > 1) {
            return 1;
        }
        if ((*(uint32_u *)(v2->f0x50_64 + 488) & 0x200000) == 0) {
            v5 = (struct s_1404bd220_37 *)a1->f0x18_64;
            if (v5 != NULL) {
                if (v5->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v5 + 72, &local_18);
                    v6 = *(uint32_u *)local_10;
                } else {
                    local_18 = 0;
                    *(uint32_u *)local_10 = 16;
                    *(uint32_u *)&local_10[4] = 16;
                    v7 = sub_140324c10(0, 32, 8) /* likely */;
                    local_18 = v7;
                    v8 = *(uint32_u *)local_10;
                    if (v8 == 0) {
                        v6 = v8;
                    } else {
                        memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
                        v6 = *(uint32_u *)local_10;
                    }
                }
            } else {
                local_18 = 0;
                *(uint32_u *)local_10 = 5;
                *(uint32_u *)&local_10[4] = 5;
                v9 = sub_140324c10(v5, 10, 8) /* likely */;
                local_18 = v9;
                v10 = *(uint32_u *)local_10;
                if (v10 == 0) {
                    v6 = v10;
                } else {
                    memcpy(v9, u"None", (int64_t)v10 << 1) /* likely */;
                    v6 = *(uint32_u *)local_10;
                }
            }
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"FJsonStructReader - cannot write array to properties of type %s", v6 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_10 = 0;
            v11 = local_18;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
            }
            return 0;
        }
        v12 = a1->f0x28_64 + (int32_t)v2->f0x98_32;
        *(uint32_u *)(v12 + 8) = 0;
        v13 = (void *)(v12 + 12);
        if (*(uint32_u *)v13 != 0) {
            *(uint32_u *)v13 = 0;
            v14 = *(uint64_u *)v12;
            if (v14 != 0) {
                *(uint64_u *)v12 = sub_140324c10(v14, 0, 8) /* likely */;
            }
        }
    } else {
        if (*(uint32_u *)v1 != 0) {
            if ((uint32_t)sub_1403adea0(*(uint64_u *)(*(uint64_u *)&g_1424f1f18 + 0x27e0), 0x100000000000) != 0) {
                return 1;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 1276, u"Context is invalid, skipping array") /* likely */;
    }
    return 1;
}
