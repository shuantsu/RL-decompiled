/* sub_1403271b0 @ 0x1403271b0
 * 427 bytes, 19 blocks, 127 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1403271fa (indirect)
 *   0x140327222 (indirect)
 *   0x14032724d (indirect)
 *   0x140327274 sub_140324c10
 *   0x140327291 memcpy (import)
 *   0x1403272bc sub_140324c10
 *   0x1403272d9 memcpy (import)
 *   0x1403272ee sub_14032fcc0
 *   0x140327301 sub_140324820
 *   0x140327317 sub_140324820
 *   0x14032732a sub_140324820
 *   0x140327340 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1403271b0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403271b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403271b0_1) == 48, "");

// 0x1403271b0 sub_1403271b0 (427 bytes)
// likely: that there is no result (heuristic)
void sub_1403271b0(void *a1, struct s_1403271b0_1 *a2)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v9, v12, v13, v14, v15, v16;
    int32_t v7, v8, v10, v11;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    shadow_0 = (uint64_t)&local_38;
    local_38 = 0;
    v7 = *(uint32_u *)local_40;
    *(uint32_u *)local_30 = v7;
    *(uint32_u *)&local_30[4] = v7;
    if (v7 < 1) {
        v8 = v7;
        v9 = 0;
    } else {
        v9 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
        local_38 = v9;
        v8 = *(uint32_u *)local_30;
    }
    if (v8 != 0) {
        memcpy(v9, local_48, (int64_t)v8 << 1) /* likely */;
    }
    shadow_0 = (uint64_t)&local_28;
    local_28 = 0;
    v10 = *(uint32_u *)local_50;
    *(uint32_u *)local_20 = v10;
    *(uint32_u *)&local_20[4] = v10;
    if (v10 < 1) {
        v11 = v10;
        v12 = 0;
    } else {
        v12 = sub_140324c10(0, (uint32_t)(v10 << 1), 8) /* likely */;
        local_28 = v12;
        v11 = *(uint32_u *)local_20;
    }
    if (v11 != 0) {
        memcpy(v12, local_58, (int64_t)v11 << 1) /* likely */;
    }
    sub_14032fcc0(a1 + 112, &shadow_0, &local_38, 0);
    *(uint64_u *)local_20 = 0;
    v13 = local_28;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
        local_28 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v14 = local_38;
    if (v14 != 0) {
        sub_140324820(v14) /* likely */;
    }
    *(uint64_u *)local_50 = 0;
    v15 = local_58;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        local_58 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v16 = local_48;
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    return;
}
