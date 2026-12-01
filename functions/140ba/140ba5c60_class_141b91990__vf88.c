/* class_141b91990::vf88 @ 0x140ba5c60
 * name: class_141b91990::vf88 (vtable); C name class_141b91990__vf88
 * 1102 bytes, 67 blocks, 279 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ba5cb3 sub_1406b8c00
 *   0x140ba5cbf sub_1406bc870
 *   0x140ba5d50 sub_1403a9c70
 *   0x140ba5d61 (indirect)
 *   0x140ba5d80 sub_14072ec30
 *   0x140ba5d91 sub_140baf900
 *   0x140ba5d9b sub_14082c720
 *   0x140ba5dbd sub_1405ca930
 *   0x140ba5de7 sub_140324c10
 *   0x140ba5e08 memcpy (import)
 *   0x140ba5e17 sub_1403c4d50
 *   0x140ba5e57 sub_140324c10
 *   0x140ba5e78 memcpy (import)
 *   0x140ba5e88 sub_1403c4d50
 *   0x140ba5eb2 sub_140396550
 *   0x140ba5ec5 sub_140324820
 *   0x140ba5edb sub_140324820
 *   0x140ba5ef9 sub_14094d1d0
 *   0x140ba5f42 GetOutermost
 *   0x140ba5f67 sub_1403a6150
 *   0x140ba5f92 sub_1403a9c70
 *   0x140ba5fa4 (indirect)
 *   0x140ba5fd8 sub_1406b8c00
 *   0x140ba5fe4 sub_1406bc870
 *   0x140ba6042 sub_14082c190
 * structure: 38 ifs, 0 switches, 7 loops, 7 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a68398 u"Engine"
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141d658e0 u"%s setplayer %s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1424fb810 g_1424fb810 read 8
 *   0x1424fb838 g_1424fb838 read|write 8
 *   0x1424fb998 g_1424fb998 read 8
 *   0x1424fc5d8 g_1424fc5d8 read 8
 *   0x1424ffc98 g_1424ffc98 read 8
 * class: class_141b91990 (slot 88, introduced; also inherited by 2 classes)
 * vtable slots:
 *   slot 88 of 0x141b91990 vtable_141b91990 [code]
 *   slot 88 of 0x141d8bbb8 vtable_141d8bbb8 [code]
 *   slot 88 of 0x141e18e90 vtable_141e18e90 [code]
 * interface:
 *   signature: i64@rax class_141b91990__vf88(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ba5c60_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[143];
    uint8_t f0xcb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba5c60_1) == 204, "");

struct class_141b91990; /* likely: a class, its layout is in types.h; fields used here: f0x78_64, f0x80_32, f0xc8_32 */

struct s_140ba5c60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ba5c60_33 * */
    uint8_t _pad_0x58[1800];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba5c60_32) == 1900, "");

struct class_141b5e8a8; /* likely: a class, its layout is in types.h */

struct s_140ba5c60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ba5c60_33 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba5c60_33) == 136, "");

struct s_140ba5c60_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[60];
    uint64_t f0x78_64; /* struct s_140ba5c60_35 * */
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba5c60_34) == 132, "");

struct s_140ba5c60_35 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[195];
    uint8_t f0xcb_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba5c60_35) == 204, "");

struct s_14072ec30_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_14094d1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140ba5c60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1152];
    uint64_t f0x480_64; /* pointer */
    uint32_t f0x488_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba5c60_36) == 1164, "");

struct s_140ba5c60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1403ac990_0 * */
    uint8_t _pad_0x70[92];
    uint8_t f0xcc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba5c60_37) == 205, "");

struct s_1403ac990_0; /* likely: accessed elsewhere (types.h) */

struct s_140ba5c60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba5c60_38) == 60, "");

struct s_140ba5c60_39 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba5c60_39) == 8, "");

struct s_140ba5c60_40 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* struct s_140ba5c60_41 * */
    uint8_t _pad_0x58[1800];
    uint64_t f0x760_64; /* pointer */
    uint32_t f0x768_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba5c60_40) == 1900, "");

struct s_140ba5c60_41 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_140ba5c60_41 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ba5c60_41) == 136, "");

struct s_14082c190_0; /* likely: accessed elsewhere (types.h) */

// 0x140ba5c60 class_141b91990__vf88 (1102 bytes)
// likely: the result (heuristic)
uint64_t class_141b91990__vf88(struct class_141b91990 *this, struct s_140ba5c60_1 *a2)
{
    struct s_140ba5c60_32 *v1;
    struct s_140ba5c60_34 *v2;
    void *v3, *v23, *v32, *v35, *v38;
    struct s_140ba5c60_33 *v4;
    int32_t v5, v6, v13, v17, v22, v29, v33, v34, v37;
    bool v7;
    struct s_140ba5c60_35 *v8, *v10;
    uint64_t v9, v12, v14, v16, v18, v19, v21, v28, v36;
    uint32_t v11, v15, v31;
    struct s_140ba5c60_36 *v20;
    struct s_140ba5c60_37 *v24;
    struct s_1403ac990_0 *v25;
    struct s_140ba5c60_38 *v26;
    struct s_140ba5c60_39 *v27;
    struct s_140ba5c60_40 *v30;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = *(ptr_u *)&g_1424fb810;
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v3 = *(ptr_u *)&g_1424fb838;
        if (v3 == NULL) {
            *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
            sub_1406bc870();
            v3 = *(ptr_u *)&g_1424fb838;
            if (v3 == NULL) goto L_b8;
        }
        v4 = (struct s_140ba5c60_33 *)v1->f0x50_64;
        if (v4 == NULL) {
            v2 = NULL;
            goto L_b15;
        }
        while (v4 != v3) {
            v4 = (struct s_140ba5c60_33 *)v4->f0x80_64;
            if (v4 == NULL) {
                v2 = NULL;
                goto L_b15;
            }
        }
    L_b8:
        v5 = 0xffffffff;
        for (;;) {
            v6 = v5 + 1;
            v7 = v6 < 0;
            if (!v7) {
                if (v6 < (int32_t)v1->f0x768_32) goto continue_140ba5d08;
                v2 = NULL;
                break;
            }
        L_140ba5d18:
            if (v7 || v6 >= (int32_t)v1->f0x768_32) {
                v2 = NULL;
                break;
            }
            v2 = *(ptr_u *)(v1->f0x760_64 + ((int64_t)v6 << 3));
            break;
        continue_140ba5d08:
            if (*(uint64_u *)(v1->f0x760_64 + ((int64_t)v5 << 3) + 8) != 0) goto L_140ba5d18;
            v5 = v6;
        }
    }
L_b15:
    v8 = (struct s_140ba5c60_35 *)v2->f0x78_64;
    if (v8 != NULL) {
        v9 = *(uint64_u *)(v8->f0x0_64 + 536);
        ((fn_t)v9)(v8, sub_1403a9c70(v8, *(uint64_u *)&g_1424fb998, 0), 0, 0) /* likely */;
        v10 = (struct s_140ba5c60_35 *)v2->f0x78_64;
        if (v10->f0xcb_8 != 3) {
            shadow_0 = 0xffffffff;
            sub_140baf900(this, &shadow_0) /* likely */;
        } else {
            sub_14072ec30(*(uint64_u *)&g_1424ffc98, v10, 0, 1);
        }
        sub_14082c720(v2, 0);
    }
    v2->f0x80_32 = this->f0x80_32;
    a2->f0xcb_8 = 2;
    sub_1405ca930(a2, v2);
    if (v2->f0x38_32 != -1) {
        sub_1403c4d50((void *)v2 + 72, &local_38);
        v11 = *(uint32_u *)local_30;
    } else {
        local_38 = 0;
        *(uint32_u *)local_30 = 16;
        *(uint32_u *)&local_30[4] = 16;
        v12 = sub_140324c10(0, 32, 8) /* likely */;
        local_38 = v12;
        v13 = *(uint32_u *)local_30;
        if (v13 == 0) {
            v11 = v13;
        } else {
            memcpy(v12, u"<uninitialized>", (int64_t)v13 << 1) /* likely */;
            v11 = *(uint32_u *)local_30;
        }
    }
    v14 = v11 != 0 ? local_38 : (uint64_t)&g_141a682c0;
    if (a2->f0x38_32 != -1) {
        sub_1403c4d50((void *)a2 + 72, &local_48);
        v15 = *(uint32_u *)local_40;
    } else {
        local_48 = 0;
        *(uint32_u *)local_40 = 16;
        *(uint32_u *)&local_40[4] = 16;
        v16 = sub_140324c10(0, 32, 8) /* likely */;
        local_48 = v16;
        v17 = *(uint32_u *)local_40;
        if (v17 == 0) {
            v15 = v17;
        } else {
            memcpy(v16, u"<uninitialized>", (int64_t)v17 << 1) /* likely */;
            v15 = *(uint32_u *)local_40;
        }
    }
    sub_140396550(*(uint64_u *)&g_1422b1420, 772, u"%s setplayer %s", v15 != 0 ? local_48 : (uint64_t)&g_141a682c0, v14) /* likely */;
    *(uint64_u *)local_40 = 0;
    v18 = local_48;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_48 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v19 = local_38;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
    }
    this->f0xc8_32 = 3;
    this->f0x78_64 = (uint64_t)a2;
    v20 = (struct s_140ba5c60_36 *)sub_14094d1d0(*(uint64_u *)&g_1424ffc98, 0);
    if (v20 != NULL) {
        if ((int32_t)v20->f0x488_32 >= 1) {
            v21 = 0;
            v22 = 0;
            do {
                v23 = (void *)v20->f0x480_64;
                v24 = *(ptr_u *)(v23 + v21);
                if (v24 == NULL) goto continue_b44;
                v25 = (struct s_1403ac990_0 *)v24->f0x68_64;
                if (v25 == NULL || (v24->f0xcc_8 & 1) == 0) goto continue_b44;
                v26 = (struct s_140ba5c60_38 *)GetOutermost(v25);
                if (v26->f0x38_32 == -1) {
                    v27 = (struct s_140ba5c60_39 *)sub_1403a6150(&shadow_0, u"<uninitialized>", 1);
                } else {
                    v27 = (void *)v26 + 72;
                }
                local_48 = v27->f0x0_64;
                *(uint32_u *)local_40 = 1;
                v28 = *(uint64_u *)(a2->f0x0_64 + 536);
                v23 = (void *)((fn_t)v28)(a2, sub_1403a9c70(a2, *(uint64_u *)&g_1424fc5d8, 0), &local_48, 0) /* likely */;
            continue_b44:
                v29 = v22 + 1;
                v21 = v21 + 8;
                v22 = v29;
            } while (v22 < (int32_t)v20->f0x488_32);
            v20 = (struct s_140ba5c60_36 *)v23;
        }
    }
    v30 = *(ptr_u *)&g_1424fb810;
    if (v30 == NULL) {
        v31 = 0xffffffff;
    } else {
        v32 = *(ptr_u *)&g_1424fb838;
        if (v32 == NULL) {
            *(uint64_u *)&g_1424fb838 = sub_1406b8c00(u"Engine");
            sub_1406bc870();
            v32 = *(ptr_u *)&g_1424fb838;
            if (v32 == NULL) {
                v33 = 0xffffffff;
                goto L_b62;
            }
        }
        v20 = (struct s_140ba5c60_36 *)v30->f0x50_64;
        if (v20 == NULL) {
            v30 = NULL;
            v31 = 0xffffffff;
            goto L_b53;
        }
        while (v20 != v32) {
            v20 = *(ptr_u *)((void *)v20 + 128);
            if (v20 == NULL) {
                v30 = NULL;
                v31 = 0xffffffff;
                goto L_b53;
            }
        }
        v33 = 0xffffffff;
        for (;;) {
        L_b62:
            v20 = (struct s_140ba5c60_36 *)(uint64_t)v33;
            v34 = v33 + 1;
            if (v34 < 0 || v34 >= (int32_t)v30->f0x768_32) {
                v31 = v34;
                break;
            }
            v35 = (void *)v30->f0x760_64;
            if (*(uint64_u *)(v35 + ((uint64_t)v20 << 3) + 8) != 0) {
                v31 = v34;
                v20 = (struct s_140ba5c60_36 *)v35;
                break;
            }
            v33 = v34;
        }
    }
L_b53:
    if (v30 == NULL) {
        return (uint64_t)v20;
    }
    for (;;) {
        if ((int32_t)v31 < 0) break;
        if ((int32_t)v31 >= (int32_t)v30->f0x768_32) break;
        v36 = (int64_t)(int32_t)v31 << 3;
        if (*(uint64_u *)(v30->f0x760_64 + v36) != (uint64_t)v2) {
            sub_14082c190(*(uint64_u *)(v30->f0x760_64 + v36));
        }
        for (;;) {
            v20 = (struct s_140ba5c60_36 *)(uint64_t)v31;
            v37 = v31 + 1;
            if (v37 < 0 || v37 >= (int32_t)v30->f0x768_32) {
                v31 = v37;
                break;
            }
            v38 = (void *)v30->f0x760_64;
            if (*(uint64_u *)(v38 + ((uint64_t)v20 << 3) + 8) != 0) {
                v31 = v37;
                v20 = (struct s_140ba5c60_36 *)v38;
                break;
            }
            v31 = v37;
        }
    }
    return (uint64_t)v20;
}
