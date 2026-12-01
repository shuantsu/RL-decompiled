/* sub_1408a36e0 @ 0x1408a36e0
 * 495 bytes, 21 blocks, 135 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408a3739 (indirect)
 *   0x1408a3755 (indirect)
 *   0x1408a3799 (indirect)
 *   0x1408a37c4 (indirect)
 *   0x1408a37e8 _wcsicmp (import)
 *   0x1408a380a sub_140876610
 *   0x1408a383a sub_1402d7bd0
 *   0x1408a385b sub_140324c10
 *   0x1408a3882 sub_140324820
 *   0x1408a3895 sub_140324820
 *   0x1408a38ab sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141cb4274 g_141cb4274 arg
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_1408a36e0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1408a36e0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408a36e0_1) == 48, "");

struct s_140876610_0; /* likely: accessed elsewhere (types.h) */

// 0x1408a36e0 sub_1408a36e0 (495 bytes)
// likely: that there is no result (heuristic)
void sub_1408a36e0(struct s_140876610_0 *a1, struct s_1408a36e0_1 *a2)
{
    void *v1, *v3, *v6, *v8, *v9, *v10, *v12, *v14;
    uint64_t v2, v4, v5, v7, v13, v15, v18, v20, v21, v22, v23;
    int32_t v11, v16, v17, v19;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;

    local_28 = 0;
    local_20 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    v5 = v4 != 0 ? v4 : (uint64_t)&local_28;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    if ((uint32_t)_wcsicmp(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, &g_141cb4274) /* likely */ == 0) {
        v10 = NULL;
    } else {
        v10 = (void *)(*(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0);
    }
    sub_140876610(a1, &local_38, v10);
    v11 = *(uint32_u *)local_30;
    if (v11 >= 1) {
        v12 = (void *)local_38;
        v13 = (uint32_t)v11;
        do {
            v14 = *(ptr_u *)v12;
            v15 = v5 + 8;
            v16 = *(uint32_u *)v15;
            v17 = v16 + 1;
            *(uint32_u *)v15 = v17;
            v18 = v5 + 12;
            v19 = *(uint32_u *)v18;
            if (v17 <= v19) goto continue_b13;
            v20 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v19, 8);
            *(uint32_u *)v18 = v20;
            v21 = *(uint64_u *)v5;
            if (v21 != 0 || (int32_t)v20 >= 1) {
                *(uint64_u *)v5 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
            }
        continue_b13:
            *(uint64_u *)(*(uint64_u *)v5 + ((int64_t)v16 << 3)) = *(uint64_u *)v14;
            v12 = v12 + 8;
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    if (local_38 != 0) {
        sub_140324820(local_38) /* likely */;
    }
    *(uint64_u *)local_40 = 0;
    v22 = local_48;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        local_48 = 0;
    }
    local_20 = 0;
    v23 = local_28;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
    }
    return;
}
