/* class_141d66d68::vf88 @ 0x140ba5930
 * name: class_141d66d68::vf88 (vtable); C name class_141d66d68__vf88
 * 811 bytes, 48 blocks, 209 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba5971 sub_1406b8c00
 *   0x140ba597d sub_1406bc870
 *   0x140ba5a67 sub_1403a9c70
 *   0x140ba5a78 (indirect)
 *   0x140ba5a97 sub_14072ec30
 *   0x140ba5ae6 sub_140baf900
 *   0x140ba5af0 sub_14082c720
 *   0x140ba5b10 sub_1405ca930
 *   0x140ba5b3a sub_140324c10
 *   0x140ba5b5b memcpy (import)
 *   0x140ba5b76 sub_1403c4d50
 *   0x140ba5bb5 sub_140324c10
 *   0x140ba5bd6 memcpy (import)
 *   0x140ba5be5 sub_1403c4d50
 *   0x140ba5c0f sub_140396550
 *   0x140ba5c22 sub_140324820
 *   0x140ba5c38 sub_140324820
 * structure: 25 ifs, 0 switches, 5 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d65900 u"%s setplayer %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 *   0x1424fb998 g_1424fb998 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141d66d68 (slot 88, overrides class_141b91990::vf88) [likely]
 * vtable slots:
 *   slot 88 of 0x141d66d68 vtable_141d66d68 [code]
 * interface:
 *   signature: i64@rax class_141d66d68__vf88(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba5930_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[143];
    uint8_t f0xcb_8;
    uint8_t _pad_0xcc[993];
    uint8_t f0x4ad_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba5930_1) == 1198, "");

struct class_141d66d68; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32, f0xb1f8_64 */

struct s_140ba5930_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ba5930_33 * */
    uint8_t _pad_0x58[1800];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba5930_32) == 1900, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ba5930_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ba5930_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba5930_33) == 136, "");

struct s_140ba5930_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[60];
    uint64_t f0x78_64; /* struct s_140ba5930_35 * */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba5930_34) == 132, "");

struct s_140ba5930_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[195];
    uint8_t f0xcb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba5930_35) == 204, "");

struct s_14072ec30_0; /* likely: accessed elsewhere (types.h) */

struct s_140ba5930_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[45496];
    uint64_t f0xb1b8_64; /* pointer */
    uint32_t f0xb1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba5930_36) == 45508, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140ba5930 class_141d66d68__vf88 (811 bytes)
// likely: the result (heuristic)
uint64_t class_141d66d68__vf88(struct class_141d66d68 *this, struct s_140ba5930_1 *a2)
{
    uint64_t r9; // = r9 at entry
    struct s_140ba5930_32 *v1;
    uint64_t v2, v9, v12, v15, v16, v20, v22, v24, v26, v27;
    void *v3, *v18;
    struct s_140ba5930_33 *v4;
    int32_t v5, v6, v8, v21, v25, v28;
    uint8_t v7;
    struct s_140ba5930_34 *v10;
    struct s_140ba5930_35 *v11, *v13;
    struct s_140ba5930_36 *v14;
    uint32_t v17, v19, v23;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t shadow_2; // in the caller's frame: entry sp + 24

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        v2 = 0xffffffff;
    } else {
        v3 = *(ptr_u *)&g_1424fb838;
        if (v3 == NULL) {
            *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
            sub_1406bc870();
            v3 = *(ptr_u *)&g_1424fb838;
            if (v3 == NULL) {
                r9 = __clobbered_r9;
                goto L_b16;
            }
            r9 = __clobbered_r9;
        }
        v4 = (struct s_140ba5930_33 *)v1->f0x50_64;
        if (v4 == NULL) {
            v1 = NULL;
            v2 = 0xffffffff;
            goto L_b7;
        }
        while (v4 != v3) {
            v4 = (struct s_140ba5930_33 *)v4->f0x80_64;
            if (v4 == NULL) {
                v1 = NULL;
                v2 = 0xffffffff;
                goto L_b7;
            }
        }
    L_b16:
        v5 = 0xffffffff;
        for (;;) {
            v6 = v5 + 1;
            if (v6 < 0 || v6 >= (int32_t)v1->f0x768_32) {
                v2 = (uint32_t)v6;
                break;
            }
            if (*(uint64_u *)(v1->f0x760_64 + ((int64_t)v5 << 3) + 8) != 0) {
                v2 = (uint32_t)v6;
                break;
            }
            v5 = v6;
        }
    }
L_b7:
    if (v1 == NULL) {
        return v2;
    }
    v7 = 0;
    for (;;) {
        if ((int32_t)v2 < 0) break;
        v8 = v1->f0x768_32;
        if ((int32_t)v2 >= v8) break;
        if (v7 == a2->f0x4ad_8) {
            v9 = v1->f0x760_64;
            v10 = *(ptr_u *)(v9 + ((int64_t)(int32_t)v2 << 3));
            if (v10 == NULL) {
                v2 = v9;
                break;
            }
            v11 = (struct s_140ba5930_35 *)v10->f0x78_64;
            if (v11 != NULL) {
                v12 = *(uint64_u *)(v11->f0x0_64 + 536);
                ((fn_t)v12)(v11, sub_1403a9c70(v11, *(uint64_u *)&g_1424fb998, 0), 0, 0) /* likely */;
                v13 = (struct s_140ba5930_35 *)v10->f0x78_64;
                if (v13->f0xcb_8 != 3) {
                    v14 = (struct s_140ba5930_36 *)this->f0xb1f8_64;
                    v15 = v14->f0xb1b8_64;
                    v16 = v15 + ((int64_t)(int32_t)v14->f0xb1c0_32 << 3);
                    if (v15 >= v16) {
                        v17 = 0xffffffff;
                    } else {
                        v18 = (void *)v15;
                        while (*(uint64_u *)v18 != (uint64_t)this) {
                            v18 = v18 + 8;
                            if ((uint64_t)v18 >= v16) {
                                v17 = 0xffffffff;
                                goto L_b29;
                            }
                        }
                        v17 = (int64_t)((uint64_t)v18 - v15) >> 3;
                    }
                L_b29:
                    shadow_2 = v17;
                    sub_140baf900(v14, &shadow_2) /* likely */;
                } else {
                    sub_14072ec30(*(uint64_u *)&g_1424ffc98, v13, 0, 1);
                }
                sub_14082c720(v10, 0);
            }
            v10->f0x80_32 = this->f0x80_32;
            a2->f0xcb_8 = 2;
            sub_1405ca930(a2, v10);
            if (v10->f0x38_32 != -1) {
                sub_1403c4d50((void *)v10 + 72, &local_38);
                v19 = *(uint32_u *)local_30;
            } else {
                local_38 = 0;
                *(uint32_u *)local_30 = 16;
                *(uint32_u *)&local_30[4] = 16;
                v20 = sub_140324c10(0, 32, 8) /* likely */;
                local_38 = v20;
                v21 = *(uint32_u *)local_30;
                if (v21 == 0) {
                    v19 = v21;
                } else {
                    memcpy(v20, u"<uninitialized>", (int64_t)v21 << 1) /* likely */;
                    v19 = *(uint32_u *)local_30;
                }
            }
            v22 = v19 != 0 ? local_38 : (uint64_t)&g_141a682c0;
            if (a2->f0x38_32 != -1) {
                sub_1403c4d50((void *)a2 + 72, &local_48);
                v23 = *(uint32_u *)local_40;
            } else {
                local_48 = 0;
                *(uint32_u *)local_40 = 16;
                *(uint32_u *)&local_40[4] = 16;
                v24 = sub_140324c10(0, 32, 8) /* likely */;
                local_48 = v24;
                v25 = *(uint32_u *)local_40;
                if (v25 == 0) {
                    v23 = v25;
                } else {
                    memcpy(v24, u"<uninitialized>", (int64_t)v25 << 1) /* likely */;
                    v23 = *(uint32_u *)local_40;
                }
            }
            v2 = sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"%s setplayer %s", v23 != 0 ? local_48 : (uint64_t)&g_141a682c0, v22) /* likely */;
            *(uint64_u *)local_40 = 0;
            v26 = local_48;
            if (v26 != 0) {
                v2 = sub_140324820(v26) /* likely */;
                local_48 = 0;
            }
            *(uint64_u *)local_30 = 0;
            v27 = local_38;
            if (v27 != 0) {
                v2 = sub_140324820(v27) /* likely */;
            }
            this->f0x78_64 = (uint64_t)a2;
            return v2;
        }
        for (;;) {
            v28 = (uint32_t)v2 + 1;
            if (v28 < 0 || v28 >= v8 || *(uint64_u *)(v1->f0x760_64 + ((uint64_t)(uint32_t)v2 << 3) + 8) != 0) {
                break;
            } else {
                v2 = (uint32_t)v28;
            }
        }
        v2 = (uint32_t)v28;
        v7 = v7 + 1;
    }
    return v2;
}
