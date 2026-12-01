/* sub_140e04160 @ 0x140e04160
 * 566 bytes, 28 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e041b8 (indirect)
 *   0x140e041d4 (indirect)
 *   0x140e04214 (indirect)
 *   0x140e04235 (indirect)
 *   0x140e0426b sub_140398300
 *   0x140e04289 sub_1402d7bd0
 *   0x140e042a8 sub_140324c10
 *   0x140e042e1 sub_140324820
 *   0x140e04306 sub_140324820
 *   0x140e0431b sub_140324820
 *   0x140e04352 sub_140324820
 *   0x140e04372 sub_140324820
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e54278 u"%d x %d"
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140e04160(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e04160_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e04160_1) == 48, "");

// 0x140e04160 sub_140e04160 (566 bytes)
// likely: that there is no result (heuristic)
void sub_140e04160(uint64_t a1, struct s_140e04160_1 *a2, void *a3)
{
    void *v1, *v3, *v6, *v7, *v8;
    uint64_t v2, v4, v5, v9, v11, v13, v14, v17, v20, v21, v22, v24, v26, v27, v28, v29, v30;
    uint32_t v10;
    int32_t v12, v15, v16, v18, v19, v23, v25;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];

    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    v5 = v4 != 0 ? v4 : (uint64_t)&local_48;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    v8 = *(ptr_u *)&g_1424f43b0;
    if ((uint32_t)VCALL(v8, 184)(v8, &local_58, 1) /* likely */ == 0) {
        *(uint64_u *)local_50 = 0;
        v9 = local_58;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        v10 = 0;
    } else {
        if (*(int32_u *)local_50 >= 1) {
            v11 = 0;
            v12 = 0;
            do {
                v13 = v11 + local_58;
                sub_140398300(&local_38, u"%d x %d", *(uint32_u *)v13, *(uint32_u *)(v13 + 4)) /* likely */;
                v14 = v5 + 8;
                v15 = *(uint32_u *)v14;
                v16 = v15 + 1;
                *(uint32_u *)v14 = v16;
                v17 = v5 + 12;
                v18 = *(uint32_u *)v17;
                if (v16 > v18) {
                    v19 = (uint32_t)sub_1402d7bd0((uint32_t)v16, (uint32_t)v18, 16);
                    *(uint32_u *)v17 = v19;
                    v20 = *(uint64_u *)v5;
                    if (v20 != 0 || v19 >= 1) {
                        *(uint64_u *)v5 = sub_140324c10(v20, (uint32_t)(v19 << 4), 8) /* likely */;
                    }
                }
                v21 = ((int64_t)v15 << 4) + *(uint64_u *)v5;
                *(uint64_u *)v21 = 0;
                *(uint64_u *)v21 = local_38;
                local_38 = 0;
                *(uint32_u *)(v21 + 8) = *(uint32_u *)local_30;
                *(uint32_u *)(v21 + 12) = *(uint32_u *)&local_30[4];
                *(uint64_u *)local_30 = 0;
                v22 = local_38;
                if (v22 != 0) {
                    sub_140324820(v22) /* likely */;
                    local_38 = 0;
                }
                v23 = v12 + 1;
                v11 = v11 + 12;
                v12 = v23;
            } while (v12 < *(int32_u *)local_50);
        }
        *(uint64_u *)local_50 = 0;
        v24 = local_58;
        if (v24 != 0) {
            sub_140324820(v24) /* likely */;
        }
        v10 = 1;
    }
    *(uint32_u *)a3 = v10;
    v25 = *(uint32_u *)local_40;
    if (v25 >= 1) {
        v26 = 0;
        v27 = v25;
        do {
            v28 = local_48 + v26;
            *(uint64_u *)(v28 + 8) = 0;
            v29 = *(uint64_u *)v28;
            if (v29 != 0) {
                sub_140324820(v29) /* likely */;
                *(uint64_u *)v28 = 0;
            }
            v26 = v26 + 16;
            v27 = v27 - 1;
        } while (v27 != 0);
    }
    *(uint64_u *)local_40 = 0;
    v30 = local_48;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
    }
    return;
}
