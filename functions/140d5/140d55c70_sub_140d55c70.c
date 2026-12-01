/* sub_140d55c70 @ 0x140d55c70
 * 611 bytes, 30 blocks, 173 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d55cba (indirect)
 *   0x140d55ce5 (indirect)
 *   0x140d55d5d sub_140d70030
 *   0x140d55d7a _wcsicmp (import)
 *   0x140d55d97 sub_140398300
 *   0x140d55da9 sub_1402d4220
 *   0x140d55dbc sub_140324820
 *   0x140d55dd2 sub_140324820
 *   0x140d55e00 sub_140d6c780
 *   0x140d55e2e sub_140324c10
 *   0x140d55e52 memcpy (import)
 *   0x140d55e6a sub_140324820
 *   0x140d55e8f sub_140324820
 *   0x140d55eb7 sub_140324820
 * structure: 17 ifs, 0 switches, 1 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e22140 u"(%d)"
 * globals:
 *   0x141a682c0 g_141a682c0 addr|arg
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250f510 g_14250f510 read 8
 *   0x14250f548 g_14250f548 addr
 *   0x14250f550 g_14250f550 read 8
 *   0x14250f558 g_14250f558 read 8
 *   0x14250f940 g_14250f940 arg
 * interface:
 *   signature: void sub_140d55c70(i8 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d55c70_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d55c70_2) == 16, "");

struct s_140d55c70_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d55c70_1) == 48, "");

struct s_140d55c70_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d55c70_32) == 84, "");

// 0x140d55c70 sub_140d55c70 (611 bytes)
// likely: that there is no result (heuristic)
void sub_140d55c70(uint64_t a1, struct s_140d55c70_1 *a2, struct s_140d55c70_2 *a3)
{
    void *v1, *v3, *v4, *v9;
    uint8_t v2, v5;
    int32_t v6, v10, v14, v17;
    uint64_t v7, v11, v12, v15, v16, v19, v20, v21, v22;
    uint32_t v8, v18;
    struct s_140d55c70_32 *v13;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;
    uint8_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + ((uint64_t)v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = shadow_1;
    v6 = *(uint64_u *)&g_14250f558;
    if (v6 != 0) {
        v7 = *(uint64_u *)&g_14250f550;
        v8 = *(uint32_u *)(((v7 == 0 ? (uint64_t)&g_14250f548 : 0) | v7) + ((((int64_t)v6 - 1) & (uint64_t)v5) << 2));
        v9 = *(ptr_u *)&g_14250f510;
        v10 = v8;
        while (v10 != -1) {
            v11 = (int64_t)v10 * 88 + (uint64_t)v9;
            if (*(uint32_u *)v11 != v5) goto continue_140d55d42;
            v12 = v11 == 0 ? 0 : v11 + 8;
            if (v12 == 0) break;
            v13 = (struct s_140d55c70_32 *)sub_140d6c780(&g_14250f940, v12 + 48);
            if (v13 == NULL) goto L_b22;
            v14 = v13->f0x50_32;
            local_48 = 0;
            *(uint32_u *)local_40 = v14;
            *(uint32_u *)&local_40[4] = v14;
            if (v14 < 1) {
                v15 = 0;
                v16 = 0;
            } else {
                v15 = sub_140324c10(0, (uint32_t)(v14 << 1), 8) /* likely */;
                local_48 = v15;
                v16 = v15;
            }
            v17 = *(uint32_u *)local_40;
            if (v17 == 0) goto L_b23;
            memcpy(v15, v13->f0x48_64, (int64_t)v17 << 1) /* likely */;
            v16 = local_48;
            goto L_b23;
        continue_140d55d42:
            v18 = *(uint32_u *)(v11 + 80);
            v10 = v18;
        }
    }
    if (v5 != 0) {
        sub_140d70030(a1, &local_38, 0);
        if ((uint32_t)_wcsicmp(*(uint32_u *)local_30 != 0 ? local_38 : (uint64_t)&g_141a682c0, &g_141a682c0) /* likely */ != 0) {
            sub_140398300(&local_28, u"(%d)", v5) /* likely */;
            sub_1402d4220(&local_38, &local_48, &local_28);
            local_20 = 0;
            v19 = local_28;
            if (v19 != 0) {
                sub_140324820(v19) /* likely */;
                local_28 = 0;
            }
            *(uint64_u *)local_30 = 0;
            v20 = local_38;
            if (v20 != 0) {
                sub_140324820(v20) /* likely */;
            }
            v16 = local_48;
            goto L_b23;
        }
        *(uint64_u *)local_30 = 0;
        v21 = local_38;
        if (v21 != 0) {
            sub_140324820(v21) /* likely */;
        }
    }
L_b22:
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v16 = 0;
L_b23:
    if ((void *)a3 != &local_48) {
        v22 = a3->f0x0_64;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
            v16 = local_48;
        }
        a3->f0x0_64 = v16;
        local_48 = 0;
        a3->f0x8_32 = *(uint32_u *)local_40;
        a3->f0xc_32 = *(uint32_u *)&local_40[4];
        v16 = 0;
    }
    *(uint64_u *)local_40 = 0;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return;
}
