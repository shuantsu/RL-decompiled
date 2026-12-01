/* sub_140fd7d60 @ 0x140fd7d60
 * 264 bytes, 11 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fd7dc9 sub_140fd4cf0
 * structure: 4 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x14238ff24 g_14238ff24 read 4
 *   0x142517c08 g_pGameSyncMgr read 8
 * interface:
 *   signature: i8@rax sub_140fd7d60(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fba8b0_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140fd7d60_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64; /* pointer */
    uint8_t _pad_0x58[48];
    uint64_t f0x88_64; /* pointer */
    uint8_t _pad_0x90[252];
    uint8_t f0x18c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fd7d60_0) == 397, "");

// 0x140fd7d60 sub_140fd7d60 (264 bytes)
// likely: the result (heuristic)
int8_t sub_140fd7d60(struct s_140fd7d60_0 *a1, void *a2, void *a3)
{
    void *v1, *v2;
    uint64_t v3, v5;
    uint8_t v4, v8;
    uint32_t v6;
    uint128_t v7;
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_38;
    uint8_t local_30;
    uint8_t local_28;
    uint64_t local_20;
    uint8_t shadow_0[4]; // in the caller's frame: entry sp + 8

    local_30 = 255;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_20 = 0;
    local_28 = 255;
    v1 = (void *)a1->f0x50_64;
    *(uint32_u *)shadow_0 = 0;
    *(uint8_t *)shadow_0 = 29;
    if (v1 == NULL || !((*(uint64_u *)v1 >> 29) & 1)) {
        v2 = (void *)a1->f0x88_64;
        *(uint32_u *)shadow_0 = *(uint32_u *)&g_14238ff24;
        if (v2 == NULL) {
            v3 = 0;
        } else {
            v4 = *(uint8_t *)v2;
            v5 = 0;
            for (;;) {
                v6 = v5 + 1;
                if (*(uint8_t *)(v2 + v6) == 29) break;
                if (v6 >= v4) {
                    v3 = 0;
                    goto L_b9;
                }
                v5 = v6;
            }
            v3 = (((uint64_t)v4 + 4) & 0xfffffffc) + (uint64_t)v2 + (v5 << 2);
        }
    L_b9:
        v7 = *(uint32_u *)(v3 != 0 ? v3 : (uint64_t)shadow_0);
    } else {
        v7 = sub_140fd4cf0(*(uint64_u *)&g_pGameSyncMgr, (void *)a1 + 64, *(uint32_u *)shadow_0, &local_48);
    }
    *(uint32_u *)a2 = v7;
    *(uint8_t *)a3 = (a1->f0x18c_8 >> 3) & 1;
    v8 = a1->f0x18c_8;
    a1->f0x18c_8 = v8 & 0xef;
    return (v8 >> 4) & 1;
}
