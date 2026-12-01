/* sub_140fd7e70 @ 0x140fd7e70
 * 480 bytes, 23 blocks, 125 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd7ee9 sub_140fd4cf0
 *   0x140fd7fb4 sub_140fd4cf0
 * structure: 8 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238ff1c g_14238ff1c read 4
 *   0x14238ff20 g_14238ff20 read 4
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: i8@rax sub_140fd7e70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fba8b0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140fd7e70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[252];
    uint8_t f0x18c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd7e70_0) == 397, "");

struct s_140fd4cf0_1; /* likely: accessed elsewhere (types.h) */

// 0x140fd7e70 sub_140fd7e70 (480 bytes)
// likely: the result (heuristic)
int8_t sub_140fd7e70(struct s_140fd7e70_0 *a1, void *a2, void *a3)
{
    void *v1, *v2, *v9, *v10;
    uint8_t v3, v12, v16;
    uint64_t v4, v6, v11, v13;
    uint32_t v5, v14;
    uint128_t v7, v15;
    struct s_140fd4cf0_1 *v8;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_48;
    uint8_t local_40;
    uint8_t local_38;
    uint64_t local_30;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_30 = 0;
    local_40 = 255;
    local_38 = 255;
    v1 = (void *)a1->f0x50_64;
    *(uint32_u *)shadow_0 = 0;
    *(uint8_t *)shadow_0 = 27;
    if (v1 == NULL || !((*(uint64_u *)v1 >> 27) & 1)) {
        v2 = (void *)a1->f0x88_64;
        *(uint32_u *)shadow_0 = *(uint32_u *)&g_14238ff1c;
        if (v2 != NULL) {
            v3 = *(uint8_t *)v2;
            v4 = 0;
            do {
                v5 = v4 + 1;
                if (*(uint8_t *)(v2 + v5) == 27) {
                    v6 = (((uint64_t)v3 + 4) & 0xfffffffc) + (uint64_t)v2 + (v4 << 2);
                    goto L_b8;
                }
                v4 = v5;
            } while (v5 < v3);
        }
        v6 = 0;
    L_b8:
        v7 = *(uint32_u *)(v6 != 0 ? v6 : (uint64_t)shadow_0);
        v8 = (void *)a1 + 64;
    } else {
        v8 = (void *)a1 + 64;
        v7 = sub_140fd4cf0(*(uint64_u *)&g_pGameSyncMgr, v8, *(uint32_u *)shadow_0, &local_58);
    }
    *(uint32_u *)a2 = v7;
    v9 = (void *)a1->f0x50_64;
    *(uint32_u *)shadow_0 = 0;
    local_58 = 0;
    local_50 = 0;
    local_48 = 0;
    local_40 = 255;
    local_38 = 255;
    local_30 = 0;
    *(uint8_t *)shadow_0 = 28;
    if (v9 == NULL || !((*(uint64_u *)v9 >> 28) & 1)) {
        v10 = (void *)a1->f0x88_64;
        *(uint32_u *)shadow_0 = *(uint32_u *)&g_14238ff20;
        if (v10 == NULL) {
            v11 = 0;
        } else {
            v12 = *(uint8_t *)v10;
            v13 = 0;
            for (;;) {
                v14 = v13 + 1;
                if (*(uint8_t *)(v10 + v14) == 28) break;
                if (v14 >= v12) {
                    v11 = 0;
                    goto L_b19;
                }
                v13 = v14;
            }
            v11 = (((uint64_t)v12 + 4) & 0xfffffffc) + ((uint64_t)(uint32_t)v13 << 2) + (uint64_t)v10;
        }
    L_b19:
        v15 = *(uint32_u *)(v11 != 0 ? v11 : (uint64_t)shadow_0);
    } else {
        v15 = sub_140fd4cf0(*(uint64_u *)&g_pGameSyncMgr, v8, *(uint32_u *)shadow_0, &local_58);
    }
    *(uint32_u *)a3 = v15;
    v16 = a1->f0x18c_8;
    a1->f0x18c_8 = v16 & 0xdf;
    return (v16 >> 5) & 1;
}
