/* sub_140d59870 @ 0x140d59870
 * 575 bytes, 23 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d598bd (indirect)
 *   0x140d598e5 (indirect)
 *   0x140d59914 (indirect)
 *   0x140d59930 (indirect)
 *   0x140d59970 (indirect)
 *   0x140d5997d sub_140d6c860
 *   0x140d599a8 sub_1402d9420
 *   0x140d59a16 _wcsicmp (import)
 *   0x140d59a3f sub_140324820
 *   0x140d59a55 sub_140324820
 *   0x140d59a6b sub_140324820
 *   0x140d59aa3 sub_1403ec2b0
 * structure: 12 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x14250f9a0 g_14250f9a0 arg
 * interface:
 *   signature: i64@rax sub_140d59870(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d59870_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d59870_1) == 48, "");

// 0x140d59870 sub_140d59870 (575 bytes)
// likely: the result (heuristic)
uint64_t sub_140d59870(uint64_t a1, struct s_140d59870_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v9, *v10, *v13, *v23;
    uint64_t v2, v4, v6, v8, v11, v12, v14, v15, v18, v19, v20, v21, v22, v24, v26, v27, v28;
    uint32_t v16, v25;
    int32_t v17;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;

    local_28 = 0;
    local_20 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    local_38 = 0;
    local_30 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v7 = *(ptr_u *)&g_1423b0dd8;
    if (v7 != NULL) {
        VCALL(v7, 52)(v7, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v8 = *(uint64_u *)&g_1423b0dd0;
    v9 = (void *)a2->f0x28_64;
    v10 = v9 + 1;
    a2->f0x28_64 = (uint64_t)v10;
    if (*(uint8_t *)v10 == 65) {
        a2->f0x28_64 = (uint64_t)v9 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v11 = sub_140d6c860(&g_14250f9a0, &local_28);
    v12 = v11 == 0 ? 0 : v11 + 16;
    if (v12 != 0) {
        v13 = (void *)(v12 + 72);
        if (*(uint32_u *)v13 != 0) {
            v14 = *(uint64_u *)(v12 + 64);
            v15 = sub_1402d9420(&local_48);
            v16 = *(uint32_u *)(((v14 == 0 ? v12 + 56 : 0) | v14) + (((int32_t)v15 & ((int64_t)*(int32_u *)v13 - 1)) << 2));
            v17 = v16;
            while (v17 != -1) {
                v18 = (int64_t)v17 * 40;
                v19 = *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0;
                v20 = v18 + *(uint64_u *)v12;
                if (*(uint32_u *)(v20 + 8) == 0) {
                    v21 = (uint64_t)&g_141a682c0;
                } else {
                    v21 = *(uint64_u *)v20;
                }
                if ((uint32_t)_wcsicmp(v21, v19) /* likely */ != 0) goto continue_140d59a20;
                v22 = *(uint64_u *)v12 + v18;
                v23 = (void *)(v22 == 0 ? 0 : v22 + 16);
                if (v23 == NULL) break;
                sub_1403ec2b0(v8 != 0 ? v8 : (uint64_t)&local_38, v23);
                v24 = 1;
                goto L_b14;
            continue_140d59a20:
                v25 = *(uint32_u *)(*(uint64_u *)v12 + v18 + 32);
                v17 = v25;
            }
        }
    }
    v24 = 0;
L_b14:
    *(uint32_u *)a3 = v24;
    local_30 = 0;
    v26 = local_38;
    if (v26 != 0) {
        v24 = sub_140324820(v26) /* likely */;
        local_38 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v27 = local_48;
    if (v27 != 0) {
        v24 = sub_140324820(v27) /* likely */;
        local_48 = 0;
    }
    local_20 = 0;
    v28 = local_28;
    if (v28 != 0) {
        v24 = sub_140324820(v28) /* likely */;
    }
    return v24;
}
