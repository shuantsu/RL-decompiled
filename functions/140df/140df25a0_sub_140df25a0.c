/* sub_140df25a0 @ 0x140df25a0
 * 489 bytes, 26 blocks, 134 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df25e5 (indirect)
 *   0x140df2610 (indirect)
 *   0x140df263b (indirect)
 *   0x140df264d sub_1403378d0
 *   0x140df26ae sub_1402d9420
 *   0x140df2711 _wcsicmp (import)
 *   0x140df2756 sub_1403963c0
 *   0x140df2770 sub_140324820
 * structure: 14 ifs, 0 switches, 2 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e5b280 u"UGFxDataStore_X::GetObjectByPrimaryKey - class not specified"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e70 g_1423b8e70 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140df25a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df25a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df25a0_1) == 48, "");

struct s_140df25a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df25a0_0) == 124, "");

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140df25a0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df25a0_32) == 104, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

// 0x140df25a0 sub_140df25a0 (489 bytes)
// likely: that there is no result (heuristic)
void sub_140df25a0(struct s_140df25a0_0 *a1, struct s_140df25a0_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v6, *v10, *v12, *v21;
    uint64_t v2, v4, v11, v15, v17, v20, v22, v23, v24, v25, v26, v27, v29;
    struct s_1403378d0_0 *v7;
    struct s_140df25a0_32 *v8;
    int32_t v9, v13, v16, v19;
    int64_t v14;
    uint32_t v18, v28;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v7 = (struct s_1403378d0_0 *)shadow_1;
    if (v7 == NULL) {
        sub_1403963c0(*(uint64_u *)&g_1423b8e70, u"UGFxDataStore_X::GetObjectByPrimaryKey - class not specified") /* likely */;
    } else {
        v8 = (struct s_140df25a0_32 *)sub_1403378d0(v7, 0);
        v9 = a1->f0x78_32;
        if (v9 >= 1) {
            v10 = (void *)a1->f0x70_64;
            v11 = v8->f0x60_64;
            v12 = v10;
            v13 = 0;
            v14 = 0;
            while (*(uint64_u *)v12 != v11) {
                v14 = v14 + 1;
                if (v14 >= v9) goto L_b22;
                v12 = v12 + 128;
                v13 = v13 + 1;
            }
            v15 = ((int64_t)v13 << 7) + (uint64_t)v10;
            if (v15 != 0) {
                v16 = *(uint32_u *)(v15 + 120);
                if (v16 != 0) {
                    v17 = *(uint64_u *)(v15 + 112);
                    v18 = *(uint32_u *)(((v17 == 0 ? v15 + 104 : 0) | v17) + (((int32_t)sub_1402d9420(&local_28) & ((int64_t)v16 - 1)) << 2));
                    v19 = v18;
                    while (v19 != -1) {
                        v20 = (int64_t)v19 << 5;
                        v21 = (void *)(v15 + 48);
                        v22 = *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0;
                        v23 = v20 + *(uint64_u *)v21;
                        if (*(uint32_u *)(v23 + 8) == 0) {
                            v24 = (uint64_t)&g_141a682c0;
                        } else {
                            v24 = *(uint64_u *)v23;
                        }
                        if ((uint32_t)_wcsicmp(v24, v22) /* likely */ != 0) goto continue_140df271b;
                        if (v19 == -1) goto L_b22;
                        v25 = *(uint64_u *)v21 + v20;
                        v26 = v25 == 0 ? 0 : v25 + 16;
                        if (v26 == 0) goto L_b22;
                        v27 = *(uint64_u *)v26;
                        goto L_b23;
                    continue_140df271b:
                        v28 = *(uint32_u *)(*(uint64_u *)v21 + v20 + 24);
                        v19 = v28;
                    }
                }
            }
        }
    }
L_b22:
    v27 = 0;
L_b23:
    *(uint64_u *)a3 = v27;
    *(uint64_u *)local_20 = 0;
    v29 = local_28;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
    }
    return;
}
