/* sub_140de4810 @ 0x140de4810
 * 508 bytes, 23 blocks, 132 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140de4862 (indirect)
 *   0x140de48a3 (indirect)
 *   0x140de48bf (indirect)
 *   0x140de48ff (indirect)
 *   0x140de4910 sub_140e3b510
 *   0x140de491c sub_140e1ab70
 *   0x140de493f sub_140324820
 *   0x140de4954 sub_140324820
 *   0x140de4972 sub_140324820
 *   0x140de49a7 sub_140324820
 *   0x140de49bd sub_140324820
 *   0x140de49e0 sub_140324820
 *   0x140de49ed sub_140e0fae0
 * structure: 12 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140de4810(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140de4810_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140de4810_1) == 48, "");

// 0x140de4810 sub_140de4810 (508 bytes)
// likely: that there is no result (heuristic)
void sub_140de4810(uint64_t a1, struct s_140de4810_1 *a2)
{
    void *v1, *v4, *v6, *v8, *v9, *v11, *v12, *v15, *v21, *v23;
    uint64_t v2, v3, v5, v7, v13, v14, v16, v18, v19, v20, v22, v24, v25;
    int32_t v10, v17;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;

    local_18 = 0;
    local_10 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_18) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v4 = (void *)a2->f0x28_64;
    v5 = *(uint8_t *)v4;
    a2->f0x28_64 = (uint64_t)v4 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v5 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v6 = *(ptr_u *)&g_1423b0dd8;
    if (v6 != NULL) {
        VCALL(v6, 52)(v6, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v7 = *(uint64_u *)&g_1423b0dd0;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    sub_140e3b510(v3 != 0 ? v3 : (uint64_t)&local_18, &local_28);
    sub_140e1ab70(v7 != 0 ? v7 : (uint64_t)&local_38, &local_28);
    v10 = *(uint32_u *)local_20;
    v11 = (void *)local_28;
    if (v10 >= 1) {
        v12 = v11 + 120;
        v13 = v10;
        do {
            *(uint64_u *)(v12 + 8) = 0;
            v14 = *(uint64_u *)v12;
            if (v14 != 0) {
                sub_140324820(v14) /* likely */;
                *(uint64_u *)v12 = 0;
            }
            *(uint64_u *)(v12 - 64) = 0;
            v15 = v12 - 72;
            v16 = *(uint64_u *)v15;
            if (v16 != 0) {
                sub_140324820(v16) /* likely */;
                *(uint64_u *)v15 = 0;
            }
            v12 = v12 + 152;
            v13 = v13 - 1;
        } while (v13 != 0);
    }
    if (v11 != NULL) {
        sub_140324820(v11) /* likely */;
    }
    v17 = *(uint32_u *)local_30;
    if (v17 >= 1) {
        v18 = 0;
        v19 = v17;
        do {
            v20 = local_38 + v18;
            *(uint64_u *)(v20 + 128) = 0;
            v21 = (void *)(v20 + 120);
            v22 = *(uint64_u *)v21;
            if (v22 != 0) {
                sub_140324820(v22) /* likely */;
                *(uint64_u *)v21 = 0;
            }
            *(uint64_u *)(v20 + 56) = 0;
            v23 = (void *)(v20 + 48);
            v24 = *(uint64_u *)v23;
            if (v24 != 0) {
                sub_140324820(v24) /* likely */;
                *(uint64_u *)v23 = 0;
            }
            v18 = v18 + 152;
            v19 = v19 - 1;
        } while (v19 != 0);
    }
    *(uint64_u *)local_30 = 0;
    v25 = local_38;
    if (v25 != 0) {
        sub_140324820(v25) /* likely */;
        local_38 = 0;
    }
    sub_140e0fae0(&local_18);
    return;
}
