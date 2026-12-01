/* sub_140df1a60 @ 0x140df1a60
 * 803 bytes, 38 blocks, 211 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df1aa4 (indirect)
 *   0x140df1acf (indirect)
 *   0x140df1afa (indirect)
 *   0x140df1b0e sub_1403378d0
 *   0x140df1b1a sub_140e3aae0
 *   0x140df1b45 sub_140e62080
 *   0x140df1b6f sub_1403963c0
 *   0x140df1b7e sub_1403378d0
 *   0x140df1ba4 sub_1403a9c70
 *   0x140df1bba (indirect)
 *   0x140df1c03 sub_140324c10
 *   0x140df1c26 memcpy (import)
 *   0x140df1c36 sub_1403c4d50
 *   0x140df1c5e sub_1403963c0
 *   0x140df1c77 sub_140324820
 *   0x140df1c86 sub_140e621b0
 *   0x140df1ca7 sub_140e37d30
 *   0x140df1ccd sub_140e37d30
 *   0x140df1cf6 sub_1403ada40
 *   0x140df1d22 sub_1403b9410
 *   0x140df1d36 sub_140e28600
 *   0x140df1d57 sub_1403378d0
 *   0x140df1d66 sub_140e5d9b0
 * structure: 19 ifs, 0 switches, 3 loops, 3 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e5a320 u"UGFxDataStore_X::CreateObject - class not specified or is of..."
 *   0x141e5a3b0 u"UGFxDataStore_X::CreateObject - class '%s' does not specify ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142512bb8 g_142512bb8 read 8
 * interface:
 *   signature: void sub_140df1a60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140df18b0_0 (likely: the first parameter of 37 functions, structs.tsv)
 */
struct s_140df1a60_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df1a60_1) == 48, "");

struct s_140e28600_0; /* likely: accessed elsewhere (types.h) */

struct s_140df1a60_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64; /* struct s_140df1a60_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df1a60_32) == 136, "");

struct s_140df1a60_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df1a60_33) == 104, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140df1a60_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df1a60_34) == 104, "");

struct s_140df1a60_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df1a60_35) == 36, "");

struct s_140df1a60_36 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df1a60_36) == 88, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140df1a60_37 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df1a60_37) == 148, "");

struct s_140df1a60_38 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df1a60_38) == 104, "");

// 0x140df1a60 sub_140df1a60 (803 bytes)
// likely: that there is no result (heuristic)
void sub_140df1a60(struct s_140e28600_0 *a1, struct s_140df1a60_1 *a2)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v13, v16, v17, v26, v28;
    int32_t v7, v9, v12, v27;
    struct s_140df1a60_32 *v8, *v14, *v18;
    bool v10;
    int64_t v11, v21;
    struct s_140df1a60_34 *v15;
    struct s_140df1a60_35 *v19;
    uint32_t v20, v25;
    struct s_140df1a60_36 *v22;
    struct s_1403b9410_1 *v23;
    struct s_140df1a60_37 *v24;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint8_t local_40[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_58 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    shadow_1 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = shadow_1;
    v8 = (struct s_140df1a60_32 *)local_58;
    v9 = (uint32_t)sub_140e3aae0(a1, *(uint64_u *)(sub_1403378d0(v8, 0) + 96));
    v10 = v9 >= v7;
    if (v10) {
        if (v9 > v7) {
            sub_140e5d9b0(a1, *(uint64_u *)(sub_1403378d0(v8, 0) + 96), (uint32_t)v7);
        }
    } else {
        if (v10) {
            return;
        }
        v11 = v9;
        v12 = v9;
        do {
            if (v8 == NULL) {
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UGFxDataStore_X::CreateObject - class not specified or is of wrong type") /* likely */;
            } else {
                v13 = sub_140e62080();
                v14 = v8;
                while ((uint64_t)v14 != v13) {
                    v14 = (struct s_140df1a60_32 *)v14->f0x80_64;
                    if (v14 == NULL) {
                        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UGFxDataStore_X::CreateObject - class not specified or is of wrong type") /* likely */;
                        goto continue_b33;
                    }
                }
                v15 = (struct s_140df1a60_34 *)sub_1403378d0(v8, 0);
                shadow_3 = 0;
                v16 = *(uint64_u *)(v15->f0x0_64 + 536);
                ((fn_t)v16)(v15, sub_1403a9c70(v15, *(uint64_u *)&g_142512bb8, 0), &shadow_3, 0) /* likely */;
                if (shadow_3 == 0) goto continue_b33;
                if (v15->f0x60_64 != 0) {
                    v17 = sub_140e621b0();
                    v18 = v8;
                    for (;;) {
                        if ((uint64_t)v18 != v17) goto continue_140df1c95;
                        v19 = (struct s_140df1a60_35 *)sub_140e37d30(a1, (void *)v15 + 96);
                        v20 = 0;
                        v21 = 0;
                    L_b28:
                        if ((int32_t)v20 >= (int32_t)v19->f0x20_32) break;
                        v22 = *(ptr_u *)(v19->f0x18_64 + v21 * 24 + 16);
                        if (v22 == NULL || v22->f0x50_64 != (uint64_t)v8) break;
                        goto continue_b33;
                    continue_140df1c95:
                        v18 = (struct s_140df1a60_32 *)v18->f0x80_64;
                        if (v18 == NULL) {
                            v19 = (struct s_140df1a60_35 *)sub_140e37d30(a1, (void *)v15 + 96);
                            v20 = v12;
                            if (v12 == -1) {
                                v20 = v19->f0x20_32;
                                break;
                            }
                            if (v12 < 0) break;
                            v21 = v11;
                            goto L_b28;
                        }
                    }
                    local_50 = 0;
                    v23 = (struct s_1403b9410_1 *)sub_1403ada40();
                    v24 = (struct s_140df1a60_37 *)sub_1403b9410(v8, v23, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
                    v24->f0x90_32 = v20;
                    sub_140e28600(a1, v24, v20);
                } else {
                    if (v8->f0x38_32 != -1) {
                        sub_1403c4d50((void *)v8 + 72, &local_48);
                        v25 = *(uint32_u *)local_40;
                    } else {
                        local_48 = 0;
                        *(uint32_u *)local_40 = 16;
                        *(uint32_u *)&local_40[4] = 16;
                        v26 = sub_140324c10(0, 32, 8) /* likely */;
                        local_48 = v26;
                        v27 = *(uint32_u *)local_40;
                        if (v27 == 0) {
                            v25 = v27;
                        } else {
                            memcpy(v26, u"<uninitialized>", (int64_t)v27 << 1) /* likely */;
                            v25 = *(uint32_u *)local_40;
                        }
                    }
                    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UGFxDataStore_X::CreateObject - class '%s' does not specify a TableName", v25 != 0 ? local_48 : (uint64_t)&g_141a682c0) /* likely */;
                    *(uint64_u *)local_40 = 0;
                    v28 = local_48;
                    if (v28 != 0) {
                        sub_140324820(v28) /* likely */;
                        local_48 = 0;
                    }
                }
            }
        continue_b33:
            v11 = v11 + 1;
            v12 = v12 + 1;
        } while (v11 < v7);
    }
    return;
}
