/* sub_140e57140 @ 0x140e57140
 * 842 bytes, 38 blocks, 224 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e57173 sub_140e4cce0
 *   0x140e5718a (indirect)
 *   0x140e571a5 sub_140301860
 *   0x140e571ce sub_1403a9c70
 *   0x140e571e0 (indirect)
 *   0x140e57213 sub_1403963c0
 *   0x140e57233 sub_1402ea820
 *   0x140e5723e sub_140e5c110
 *   0x140e57260 (indirect)
 *   0x140e5726a sub_14030ad50
 *   0x140e57286 sub_140e31f80
 *   0x140e572aa sub_1403963c0
 *   0x140e572bd sub_140324820
 *   0x140e572c6 sub_14030ad50
 *   0x140e572d4 sub_1403a75f0
 *   0x140e57316 sub_140324c10
 *   0x140e57337 memcpy (import)
 *   0x140e57346 sub_1403c4d50
 *   0x140e5736f sub_140396550
 *   0x140e57382 sub_140324820
 *   0x140e57395 sub_140e3d290
 *   0x140e5739e sub_14030ad50
 *   0x140e573c6 sub_140e31f80
 *   0x140e573e6 sub_1402ee560
 *   0x140e57417 sub_140396550
 *   0x140e5742a sub_140324820
 *   0x140e57440 sub_140324820
 *   0x140e5744d (indirect)
 *   0x140e57464 sub_140e3d290
 *   0x140e5746d sub_14030ad50
 * structure: 18 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a8a6b0 u"<uninitialized>"
 *   0x141e54660 u"No Internet Connection, Web Request can't be sent"
 *   0x141e546d0 u"Request %s already sent, cannot send again."
 *   0x141e54728 u"%s empty URL!"
 *   0x141e54748 u"%s SEND: %s%s"
 *   0x141e54ac0 u"SetError() called with NULL InErrorType"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|stored
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x142512678 g_142512678 read 8
 *   0x142512f28 g_142512f28 read 8
 *   0x1425131e0 g_1425131e0 read 8
 * interface:
 *   signature: i64@rax sub_140e57140(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e363c0_0 (likely: the first parameter of 12 functions, structs.tsv)
 */
struct s_140e57140_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e57140_2) == 16, "");

struct s_140e57140_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[48];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[36];
    uint8_t f0x60_8;
    uint8_t _pad_0x61[3];
    uint8_t f0x64_8;
    uint8_t _pad_0x65[11];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e57140_0) == 128, "");

struct s_1402d3fe0_1; /* likely: accessed elsewhere (types.h) */

struct s_140301860_0; /* likely: accessed elsewhere (types.h) */

struct s_140e57140_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e57140_32) == 168, "");

struct s_1402ea820_0; /* likely: accessed elsewhere (types.h) */

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140e57140_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[128];
    uint64_t f0x80_64; /* struct s_1402ea820_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e57140_33) == 136, "");

struct s_140e5c110_1; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_140e57140_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e57140_34) == 12, "");

// 0x140e57140 sub_140e57140 (842 bytes)
// likely: the result (heuristic)
struct s_140e57140_0 *sub_140e57140(struct s_140e57140_0 *a1, struct s_1402d3fe0_1 *a2, struct s_140e57140_2 *a3)
{
    uint32_t v1, v5, v12;
    struct s_140301860_0 *v2;
    void *v3, *v11;
    uint64_t v4, v6, v8, v9, v10, v13, v15, v16;
    struct s_140e57140_34 *v7;
    int32_t v14;
    struct s_1402ea820_0 *v17;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    v1 = a1->f0x70_32;
    if ((v1 == 0 ? 0 : v1 - 1) == 0) {
        sub_140e4cce0(a1, a2);
    }
    if (a3->f0x8_64 == 0) {
        v2 = (void *)a1 + 192;
    } else {
        v3 = (void *)a3->f0x0_64;
        if (v3 == NULL) {
            v2 = (void *)a1 + 192;
        } else if ((uint32_t)VCALL(v3, 14)(v3) /* likely */ != 0) {
            v2 = (void *)a1 + 192;
        } else {
            v2 = (void *)a1 + 192;
            sub_140301860(v2, a3->f0x0_64, a3->f0x8_64, 0);
        }
    }
    *(uint32_u *)shadow_0 = 0;
    v4 = *(uint64_u *)(a1->f0x0_64 + 536);
    ((fn_t)v4)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142512f28, 0), shadow_0, 0) /* likely */;
    if (*(uint32_u *)shadow_0 != 0) {
        if (a1->f0x64_8 == 0) {
            sub_1403a75f0(a1);
            a1->f0x64_8 = 1;
            v5 = a1->f0x70_32;
            if ((v5 == 0 ? 0 : v5 - 1) != 0) {
                if ((a1->f0x60_8 & 0x10) != 0) {
                    local_38 = 0;
                    local_30 = 0;
                    sub_140e31f80(&local_58, (void *)a1 + 104, 0);
                    v6 = *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0;
                    v7 = (struct s_140e57140_34 *)sub_1402ee560(a1, &local_48);
                    if (v7->f0x8_32 == 0) {
                        v8 = (uint64_t)&g_141a682c0;
                    } else {
                        v8 = v7->f0x0_64;
                    }
                    sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"%s SEND: %s%s", v8, v6, &g_141a682c0) /* likely */;
                    local_40 = 0;
                    v9 = local_48;
                    if (v9 != 0) {
                        sub_140324820(v9) /* likely */;
                        local_48 = 0;
                    }
                    *(uint64_u *)local_50 = 0;
                    v10 = local_58;
                    if (v10 != 0) {
                        sub_140324820(v10) /* likely */;
                    }
                }
                v11 = (void *)a1->f0x78_64;
                if ((uint32_t)VCALL(v11, 91)(v11) /* likely */ == 0) {
                    sub_140e3d290(a1, a1->f0x78_64, 0) /* likely */;
                }
                sub_14030ad50(a3);
            } else {
                if (a1->f0x38_32 != -1) {
                    sub_1403c4d50((void *)a1 + 72, &local_58);
                    v12 = *(uint32_u *)local_50;
                } else {
                    local_58 = 0;
                    *(uint32_u *)local_50 = 16;
                    *(uint32_u *)&local_50[4] = 16;
                    v13 = sub_140324c10(0, 32, 8) /* likely */;
                    local_58 = v13;
                    v14 = *(uint32_u *)local_50;
                    if (v14 == 0) {
                        v12 = v14;
                    } else {
                        memcpy(v13, u"<uninitialized>", (int64_t)v14 << 1) /* likely */;
                        v12 = *(uint32_u *)local_50;
                    }
                }
                sub_140396550(*(uint64_u *)&g_1423b8e70, 849, u"%s empty URL!", v12 != 0 ? local_58 : (uint64_t)&g_141a682c0) /* likely */;
                *(uint64_u *)local_50 = 0;
                v15 = local_58;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                }
                sub_140e3d290(a1, a1->f0x78_64, 0) /* likely */;
                sub_14030ad50(a3);
            }
        } else {
            sub_140e31f80(&local_58, (void *)a1 + 104, 0);
            sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"Request %s already sent, cannot send again.", *(uint32_u *)local_50 != 0 ? local_58 : (uint64_t)&g_141a682c0) /* likely */;
            *(uint64_u *)local_50 = 0;
            v16 = local_58;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
            }
            sub_14030ad50(a3);
        }
    } else {
        v17 = *(ptr_u *)(*(uint64_u *)&g_142512678 + 160);
        if (a1->f0x64_8 != 3) {
            if (v17 == NULL) {
                sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"SetError() called with NULL InErrorType") /* likely */;
                v17 = *(ptr_u *)(*(uint64_u *)&g_142512678 + 128);
            }
            sub_140e5c110(a1, sub_1402ea820(v17, u"No Internet Connection, Web Request can't be sent", 0xffffffff));
        }
        *(ptr_u *)shadow_0 = a1;
        VCALL(a1, 69)(a1, *(uint64_u *)&g_1425131e0, v2, shadow_0, 0) /* likely */;
        sub_14030ad50(a3);
    }
    return a1;
}
