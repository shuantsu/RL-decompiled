/* sub_140df2230 @ 0x140df2230
 * 491 bytes, 24 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df226f (indirect)
 *   0x140df229a (indirect)
 *   0x140df234b sub_140e30810
 *   0x140df235a sub_140e54940
 *   0x140df2397 sub_140324c10
 *   0x140df23ba memcpy (import)
 *   0x140df23ca sub_1403c4d50
 *   0x140df23f0 sub_1403963c0
 *   0x140df2405 sub_140324820
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e5afa0 u"UGFxDataStore_X::RemoveObject - object '%s' does not specify..."
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140df2230(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140df18b0_0 (likely: the first parameter of 37 functions, structs.tsv)
 */
struct s_140df2230_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2230_1) == 48, "");

struct s_140df2230_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2230_0) == 124, "");

struct s_140df2230_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64; /* struct s_140e30810_2 * */
    uint8_t _pad_0x58[8];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df2230_32) == 104, "");

struct s_140e30810_2; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140df2230 sub_140df2230 (491 bytes)
// likely: that there is no result (heuristic)
void sub_140df2230(struct s_140df2230_0 *a1, struct s_140df2230_1 *a2)
{
    void *v1, *v3, *v4, *v8, *v9, *v14;
    uint64_t v2, v6, v12, v18, v20;
    struct s_140df2230_32 *v5;
    int32_t v7, v10, v13, v19;
    int64_t v11, v16;
    uint32_t v15, v17;
    uint64_t local_18;
    uint8_t local_10[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = (struct s_140df2230_32 *)shadow_1;
    if (v5 == NULL) {
        return;
    }
    v6 = v5->f0x60_64;
    if (v6 != 0) {
        v7 = a1->f0x78_32;
        if (v7 < 1) {
            return;
        }
        v8 = (void *)a1->f0x70_64;
        v9 = v8;
        v10 = 0;
        v11 = 0;
        while (*(uint64_u *)v9 != v6) {
            v11 = v11 + 1;
            if (v11 >= v7) {
                return;
            }
            v9 = v9 + 128;
            v10 = v10 + 1;
        }
        v12 = ((int64_t)v10 << 7) + (uint64_t)v8;
        if (v12 == 0) {
            return;
        }
        v13 = *(uint32_u *)(v12 + 32);
        if (v13 < 1) {
            return;
        }
        v14 = (void *)(*(uint64_u *)(v12 + 24) + 16);
        v15 = 0;
        v16 = 0;
        while (*(uint64_u *)v14 != (uint64_t)v5) {
            v16 = v16 + 1;
            if (v16 >= v13) {
                return;
            }
            v14 = v14 + 24;
            v15 = v15 + 1;
        }
        sub_140e30810(a1, v6, v5->f0x50_64);
        sub_140e54940(a1, v5->f0x60_64, v15);
        return;
    }
    if (v5->f0x38_32 != -1) {
        sub_1403c4d50((void *)v5 + 72, &local_18);
        v17 = *(uint32_u *)local_10;
    } else {
        local_18 = 0;
        *(uint32_u *)local_10 = 16;
        *(uint32_u *)&local_10[4] = 16;
        v18 = sub_140324c10(0, 32, 8) /* likely */;
        local_18 = v18;
        v19 = *(uint32_u *)local_10;
        if (v19 == 0) {
            v17 = v19;
        } else {
            memcpy(v18, u"<uninitialized>", (int64_t)v19 << 1) /* likely */;
            v17 = *(uint32_u *)local_10;
        }
    }
    sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UGFxDataStore_X::RemoveObject - object '%s' does not specify a TableName", v17 != 0 ? local_18 : (uint64_t)&g_141a682c0) /* likely */;
    *(uint64_u *)local_10 = 0;
    v20 = local_18;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return;
}
