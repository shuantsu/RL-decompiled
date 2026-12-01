/* sub_140e2c0b0 @ 0x140e2c0b0
 * 568 bytes, 31 blocks, 149 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e2c0da sub_140e62080
 *   0x140e2c101 sub_1403963c0
 *   0x140e2c126 sub_1403378d0
 *   0x140e2c14d sub_1403a9c70
 *   0x140e2c163 (indirect)
 *   0x140e2c1a1 sub_140324c10
 *   0x140e2c1c4 memcpy (import)
 *   0x140e2c1d4 sub_1403c4d50
 *   0x140e2c1fa sub_1403963c0
 *   0x140e2c20f sub_140324820
 *   0x140e2c21a sub_140e621b0
 *   0x140e2c23a sub_140e37d30
 *   0x140e2c25c sub_140e37d30
 *   0x140e2c290 sub_1403ada40
 *   0x140e2c2bc sub_1403b9410
 *   0x140e2c2d3 sub_140e28600
 * structure: 15 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e5a320 u"UGFxDataStore_X::CreateObject - class not specified or is of..."
 *   0x141e5a3b0 u"UGFxDataStore_X::CreateObject - class '%s' does not specify ..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e68 g_1423b8e68 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x142512bb8 g_142512bb8 read 8
 * interface:
 *   signature: i64@rax sub_140e2c0b0(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140df18b0_0 (likely: the first parameter of 37 functions, structs.tsv)
 */
struct s_140e2c0b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[68];
    uint64_t f0x80_64; /* struct s_140e2c0b0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2c0b0_1) == 136, "");

struct s_140e28600_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e2c0b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[88];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2c0b0_32) == 104, "");

struct s_140e2c0b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* pointer */
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2c0b0_33) == 36, "");

struct s_140e2c0b0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2c0b0_34) == 88, "");

struct s_1403b9410_1; /* likely: accessed elsewhere (types.h) */

struct s_140e2c0b0_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e2c0b0_35) == 148, "");

// 0x140e2c0b0 sub_140e2c0b0 (568 bytes)
// likely: the result (heuristic)
void *sub_140e2c0b0(struct s_140e28600_0 *a1, struct s_140e2c0b0_1 *a2, int32_t a3, void *a4)
{
    uint32_t v1, v6;
    uint64_t v2, v5, v7, v9, v10;
    struct s_140e2c0b0_1 *v3, *v11;
    struct s_140e2c0b0_32 *v4;
    int32_t v8;
    struct s_140e2c0b0_33 *v12;
    struct s_140e2c0b0_34 *v13;
    struct s_1403b9410_1 *v14;
    uint64_t local_38;
    uint8_t local_30[8];
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

    v1 = a3;
    if (a2 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UGFxDataStore_X::CreateObject - class not specified or is of wrong type") /* likely */;
        return NULL;
    }
    v2 = sub_140e62080();
    v3 = a2;
    while ((uint64_t)v3 != v2) {
        v3 = (struct s_140e2c0b0_1 *)v3->f0x80_64;
        if (v3 == NULL) {
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UGFxDataStore_X::CreateObject - class not specified or is of wrong type") /* likely */;
            return NULL;
        }
    }
    v4 = (struct s_140e2c0b0_32 *)sub_1403378d0(a2, 0);
    *(uint32_u *)shadow_1 = 0;
    v5 = *(uint64_u *)(v4->f0x0_64 + 536);
    ((fn_t)v5)(v4, sub_1403a9c70(v4, *(uint64_u *)&g_142512bb8, 0), shadow_1, 0) /* likely */;
    if (*(uint32_u *)shadow_1 == 0) {
        return NULL;
    }
    if (v4->f0x60_64 == 0) {
        if (a2->f0x38_32 != -1) {
            sub_1403c4d50((void *)a2 + 72, &local_38);
            v6 = *(uint32_u *)local_30;
        } else {
            local_38 = 0;
            *(uint32_u *)local_30 = 16;
            *(uint32_u *)&local_30[4] = 16;
            v7 = sub_140324c10(0, 32, 8) /* likely */;
            local_38 = v7;
            v8 = *(uint32_u *)local_30;
            if (v8 == 0) {
                v6 = v8;
            } else {
                memcpy(v7, u"<uninitialized>", (int64_t)v8 << 1) /* likely */;
                v6 = *(uint32_u *)local_30;
            }
        }
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UGFxDataStore_X::CreateObject - class '%s' does not specify a TableName", v6 != 0 ? local_38 : (uint64_t)&g_141a682c0) /* likely */;
        *(uint64_u *)local_30 = 0;
        v9 = local_38;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        return NULL;
    }
    v10 = sub_140e621b0();
    v11 = a2;
    for (;;) {
        if ((uint64_t)v11 != v10) goto continue_140e2c227;
        v12 = (struct s_140e2c0b0_33 *)sub_140e37d30(a1, (void *)v4 + 96);
        v1 = 0;
    L_b25:
        if ((int32_t)v1 >= (int32_t)v12->f0x20_32) break;
        v13 = *(ptr_u *)(v12->f0x18_64 + (int64_t)(int32_t)v1 * 24 + 16);
        if (v13 == NULL || v13->f0x50_64 != (uint64_t)a2) break;
        return (void *)v13;
    continue_140e2c227:
        v11 = (struct s_140e2c0b0_1 *)v11->f0x80_64;
        if (v11 == NULL) {
            v12 = (struct s_140e2c0b0_33 *)sub_140e37d30(a1, (void *)v4 + 96);
            if (a3 == -1) {
                v1 = v12->f0x20_32;
                break;
            }
            if (a3 < 0) break;
            goto L_b25;
        }
    }
    *(uint64_u *)shadow_1 = 0;
    v14 = (struct s_1403b9410_1 *)sub_1403ada40();
    v13 = (struct s_140e2c0b0_34 *)sub_1403b9410(a2, v14, 0, 0, 0, *(uint64_u *)&g_1423b8e68, 0, 0);
    *(uint32_u *)((void *)v13 + 144) = v1;
    sub_140e28600(a1, v13, v1);
    if (a4 != NULL) {
        *(uint32_u *)a4 = v1;
    }
    return (void *)v13;
}
