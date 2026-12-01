/* sub_140e991d0 @ 0x140e991d0
 * 372 bytes, 18 blocks, 102 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e99207 (indirect)
 *   0x140e99211 sub_140f08e90
 *   0x140e9924d _wcsicmp (import)
 *   0x140e99280 sub_140324c10
 *   0x140e992ad memcpy (import)
 *   0x140e992c9 sub_1403a9c70
 *   0x140e992dc (indirect)
 *   0x140e992ee sub_140324820
 *   0x140e992f4 sub_140f44190
 *   0x140e99307 sub_1405d8450
 *   0x140e99313 sub_1403b2ec0
 *   0x140e9932e sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x142516868 g_142516868 read|write 8
 *   0x142516b98 g_142516b98 read 8
 * interface:
 *   signature: void sub_140e991d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e991d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e991d0_0) == 124, "");

struct s_140e991d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e991d0_1) == 48, "");

struct s_1405d8450_0; /* likely: accessed elsewhere (types.h) */

struct s_1403b2ec0_0; /* likely: accessed elsewhere (types.h) */

// 0x140e991d0 sub_140e991d0 (372 bytes)
// likely: that there is no result (heuristic)
void sub_140e991d0(struct s_140e991d0_0 *a1, struct s_140e991d0_1 *a2)
{
    void *v1, *v2;
    uint32_t v3, v8;
    uint64_t v4, v5, v9, v10, v11, v13;
    int32_t v6, v7;
    struct s_1405d8450_0 *v12;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint8_t local_10[8];

    v1 = (void *)a2->f0x28_64;
    v2 = v1 + 1;
    a2->f0x28_64 = (uint64_t)v2;
    if (*(uint8_t *)v2 == 65) {
        a2->f0x28_64 = (uint64_t)v1 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    sub_140f08e90(__noarg, &local_18);
    v3 = *(uint32_u *)local_10;
    if ((v3 == 0 ? 0 : v3 - 1) != 0) {
        v4 = v3 != 0 ? local_18 : (uint64_t)&g_141a682c0;
        if (a1->f0x78_32 == 0) {
            v5 = (uint64_t)&g_141a682c0;
        } else {
            v5 = a1->f0x70_64;
        }
        if ((uint32_t)_wcsicmp(v5, v4) /* likely */ != 0) {
            local_28 = 0;
            v6 = *(uint32_u *)local_10;
            *(uint32_u *)&local_20[4] = v6;
            *(uint32_u *)local_20 = v6;
            if (v6 < 1) {
                v7 = v6;
                v8 = v6;
                v9 = 0;
            } else {
                v9 = sub_140324c10(0, (uint32_t)(v6 << 1), 8) /* likely */;
                local_28 = v9;
                v7 = *(uint32_u *)local_20;
                v8 = *(uint32_u *)local_10;
            }
            if (v7 != 0) {
                memcpy(v9, v8 != 0 ? local_18 : (uint64_t)&g_141a682c0, (int64_t)v7 << 1) /* likely */;
            }
            v10 = *(uint64_u *)(a1->f0x0_64 + 536);
            ((fn_t)v10)(a1, sub_1403a9c70(a1, *(uint64_u *)&g_142516b98, 0), &local_28, 0) /* likely */;
            *(uint64_u *)local_20 = 0;
            v11 = local_28;
            if (v11 != 0) {
                sub_140324820(v11) /* likely */;
            }
        }
    }
    sub_140f44190();
    v12 = *(ptr_u *)&g_142516868;
    if (v12 != NULL) {
        sub_1405d8450(v12, 0) /* likely */;
        sub_1403b2ec0(*(uint64_u *)&g_142516868);
        *(uint64_u *)&g_142516868 = 0;
    }
    *(uint64_u *)local_10 = 0;
    v13 = local_18;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
