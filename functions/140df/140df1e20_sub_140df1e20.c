/* sub_140df1e20 @ 0x140df1e20
 * 835 bytes, 35 blocks, 219 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df1e69 (indirect)
 *   0x140df1e97 (indirect)
 *   0x140df1ec9 (indirect)
 *   0x140df1ee5 (indirect)
 *   0x140df1f25 (indirect)
 *   0x140df1f3d sub_140e62080
 *   0x140df1f64 sub_1403963c0
 *   0x140df1f89 sub_1403378d0
 *   0x140df1faf sub_1403a9c70
 *   0x140df1fc1 (indirect)
 *   0x140df2005 sub_140324c10
 *   0x140df2026 memcpy (import)
 *   0x140df2035 sub_1403c4d50
 *   0x140df205b sub_1403963c0
 *   0x140df2072 sub_140324820
 *   0x140df2080 sub_140e621b0
 *   0x140df20ad sub_140e37d30
 *   0x140df20c4 sub_1403ada40
 *   0x140df20f0 sub_1403b9410
 *   0x140df2107 sub_140e28600
 *   0x140df212b sub_140e37d30
 * structure: 17 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e5a320 u"UGFxDataStore_X::CreateObject - class not specified or is of..."
 *   0x141e5a3b0 u"UGFxDataStore_X::CreateObject - class '%s' does not specify ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142512bb8 g_142512bb8 read 8
 * interface:
 *   signature: void sub_140df1e20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140df18b0_0 (likely: the first parameter of 37 functions, structs.tsv)
 */
struct s_140df1e20_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df1e20_1) == 48, "");

struct s_140e28600_0; /* likely: accessed elsewhere (types.h) */

struct s_140df1e20_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64; /* struct s_140df1e20_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df1e20_32) == 136, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140df1e20_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df1e20_33) == 104, "");

struct s_140df1e20_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df1e20_34) == 36, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140df1e20_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[56];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df1e20_35) == 148, "");

// 0x140df1e20 sub_140df1e20 (835 bytes)
// likely: that there is no result (heuristic)
void sub_140df1e20(struct s_140e28600_0 *a1, struct s_140df1e20_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v10, *v11;
    uint64_t v2, v4, v6, v8, v12, v15, v18, v20, v22, v23;
    bool v9;
    int32_t v13, v21;
    struct s_140df1e20_32 *v14, *v16, *v24;
    struct s_140df1e20_33 *v17;
    uint32_t v19, v26;
    struct s_140df1e20_34 *v25;
    struct s_140df1e20_35 *v27, *v29;
    struct s_1403b9410_1 *v28;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_48[8];
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint8_t shadow_3[8]; // in the caller's frame: entry sp + 32

    local_58 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    shadow_2 = 0xffffffff;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    shadow_1 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v7 = *(ptr_u *)&g_1423b0dd8;
    if (v7 != NULL) {
        VCALL(v7, 52)(v7, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v8 = *(uint64_u *)&g_1423b0dd0;
    v9 = v8 != 0;
    v10 = (void *)a2->f0x28_64;
    v11 = v10 + 1;
    a2->f0x28_64 = (uint64_t)v11;
    if (*(uint8_t *)v11 == 65) {
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v12 = v9 ? (v9 ? v8 : (uint64_t)&shadow_1) : 0;
    v13 = shadow_2;
    v14 = (struct s_140df1e20_32 *)local_58;
    if (v14 != NULL) {
        v15 = sub_140e62080();
        v16 = v14;
        do {
            if ((uint64_t)v16 != v15) goto continue_140df1f4a;
            v17 = (struct s_140df1e20_33 *)sub_1403378d0(v14, 0);
            *(uint32_u *)shadow_3 = 0;
            v18 = *(uint64_u *)(v17->f0x0_64 + 536);
            ((fn_t)v18)(v17, sub_1403a9c70(v17, *(uint64_u *)&g_142512bb8, 0), shadow_3, 0) /* likely */;
            if (*(uint32_u *)shadow_3 == 0) {
                *(uint64_u *)a3 = 0;
                return;
            }
            if (v17->f0x60_64 == 0) {
                if (v14->f0x38_32 != -1) {
                    sub_1403c4d50((void *)v14 + 72, &local_50);
                    v19 = *(uint32_u *)local_48;
                } else {
                    local_50 = 0;
                    *(uint32_u *)local_48 = 16;
                    *(uint32_u *)&local_48[4] = 16;
                    v20 = sub_140324c10(0, 32, 8) /* likely */;
                    local_50 = v20;
                    v21 = *(uint32_u *)local_48;
                    if (v21 == 0) {
                        v19 = v21;
                    } else {
                        memcpy(v20, u"<uninitialized>", (int64_t)v21 << 1) /* likely */;
                        v19 = *(uint32_u *)local_48;
                    }
                }
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UGFxDataStore_X::CreateObject - class '%s' does not specify a TableName", v19 != 0 ? local_50 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_48 = 0;
                v22 = local_50;
                if (v22 != 0) {
                    sub_140324820(v22) /* likely */;
                }
                *(uint64_u *)a3 = 0;
                return;
            }
            v23 = sub_140e621b0();
            v24 = v14;
            for (;;) {
                if ((uint64_t)v24 != v23) goto continue_140df2099;
                v25 = (struct s_140df1e20_34 *)sub_140e37d30(a1, (void *)v17 + 96);
                v26 = 0;
            L_b31:
                if ((int32_t)v26 >= (int32_t)v25->f0x20_32) break;
                v27 = *(ptr_u *)(v25->f0x18_64 + (int64_t)(int32_t)v26 * 24 + 16);
                if (v27 == NULL || v27->f0x50_64 != (uint64_t)v14) break;
                *(ptr_u *)a3 = v27;
                return;
            continue_140df2099:
                v24 = (struct s_140df1e20_32 *)v24->f0x80_64;
                if (v24 == NULL) {
                    v25 = (struct s_140df1e20_34 *)sub_140e37d30(a1, (void *)v17 + 96);
                    if (v13 == -1) {
                        v26 = v25->f0x20_32;
                        break;
                    }
                    if (v13 > -1) {
                        v26 = v13;
                        goto L_b31;
                    }
                    v26 = v13;
                    break;
                }
            }
            *(uint64_u *)shadow_3 = 0;
            v28 = (struct s_1403b9410_1 *)sub_1403ada40();
            v29 = (struct s_140df1e20_35 *)sub_1403b9410(v14, v28, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
            v29->f0x90_32 = v26;
            sub_140e28600(a1, v29, v26);
            if (v12 != 0) {
                *(uint32_u *)v12 = v26;
            }
            *(ptr_u *)a3 = v29;
            return;
        continue_140df1f4a:
            v16 = (struct s_140df1e20_32 *)v16->f0x80_64;
        } while (v16 != NULL);
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UGFxDataStore_X::CreateObject - class not specified or is of wrong type") /* likely */;
    *(uint64_u *)a3 = 0;
    return;
}
