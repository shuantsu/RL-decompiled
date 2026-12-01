/* sub_140e04560 @ 0x140e04560
 * 529 bytes, 27 blocks, 142 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e045be (indirect)
 *   0x140e045da (indirect)
 *   0x140e0461b (indirect)
 *   0x140e0463f (indirect)
 *   0x140e0467b (indirect)
 *   0x140e04687 (indirect)
 *   0x140e046b5 sub_1402d7bd0
 *   0x140e046d6 sub_140324c10
 *   0x140e04715 sub_140324820
 *   0x140e0472c sub_140324820
 *   0x140e0474b sub_140324820
 * structure: 12 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: i64@rax sub_140e04560(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e04560_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e04560_1) == 48, "");

struct s_140e04560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e04560_0) == 120, "");

// 0x140e04560 sub_140e04560 (529 bytes)
// likely: the result (heuristic)
uint64_t sub_140e04560(struct s_140e04560_0 *a1, struct s_140e04560_1 *a2, void *a3)
{
    void *v1, *v3, *v6, *v7, *v8, *v12, *v18, *v20;
    uint64_t v2, v4, v5, v9, v10, v13, v15, v22, v25, v27, v28, v30;
    uint32_t v11, v16, v17, v19, v21;
    int32_t v14, v23, v24, v26, v29;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = (uint64_t)a3;
    local_38 = 0;
    local_30 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v3 = *(ptr_u *)&g_1423b0dd8;
    if (v3 != NULL) {
        VCALL(v3, 52)(v3, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v4 = *(uint64_u *)&g_1423b0dd0;
    v5 = v4 != 0 ? v4 : (uint64_t)&local_38;
    v6 = (void *)a2->f0x28_64;
    v7 = v6 + 1;
    a2->f0x28_64 = (uint64_t)v7;
    if (*(uint8_t *)v7 == 65) {
        a2->f0x28_64 = (uint64_t)v6 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    v8 = *(ptr_u *)&g_1424f43b0;
    v9 = VCALL(v8, 184)(v8, &local_48, 1) /* likely */;
    if ((uint32_t)v9 == 0) {
        *(uint64_u *)local_40 = 0;
        v10 = local_48;
        if (v10 != 0) {
            v9 = sub_140324820(v10) /* likely */;
        }
        v11 = 0;
    } else {
        v12 = (void *)local_48;
        if (*(int32_u *)local_40 >= 1) {
            v13 = 0;
            v14 = 0;
            do {
                v15 = v13 + (uint64_t)v12;
                v16 = *(uint32_u *)(v15 + 4);
                v17 = *(uint32_u *)v15;
                v18 = (void *)a1->f0x70_64;
                if (v18 == NULL) {
                    v19 = 0;
                    v9 = 0;
                } else {
                    v19 = (uint32_t)VCALL(v18, 2)(v18) /* likely */;
                    v20 = (void *)a1->f0x70_64;
                    v9 = VCALL(v20, 3)(v20) /* likely */;
                    v12 = (void *)local_48;
                }
                if (v17 != v19 || v16 != (uint32_t)v9) goto continue_b16;
                v21 = *(uint32_u *)(v12 + v13 + 8);
                v22 = v5 + 8;
                v23 = *(uint32_u *)v22;
                v24 = v23 + 1;
                *(uint32_u *)v22 = v24;
                v25 = v5 + 12;
                v26 = *(uint32_u *)v25;
                if (v24 > v26) {
                    v27 = sub_1402d7bd0((uint32_t)v24, (uint32_t)v26, 4);
                    *(uint32_u *)v25 = v27;
                    v28 = *(uint64_u *)v5;
                    if (v28 != 0 || (int32_t)v27 >= 1) {
                        *(uint64_u *)v5 = sub_140324c10(v28, (uint32_t)(v27 << 2), 8) /* likely */;
                    }
                }
                v9 = *(uint64_u *)v5;
                *(uint32_u *)(v9 + ((int64_t)v23 << 2)) = v21;
                v12 = (void *)local_48;
            continue_b16:
                v29 = v14 + 1;
                v13 = v13 + 12;
                v14 = v29;
            } while (v14 < *(int32_u *)local_40);
            a3 = (void *)shadow_2;
        }
        *(uint64_u *)local_40 = 0;
        if (v12 != NULL) {
            v9 = sub_140324820(v12) /* likely */;
        }
        v11 = 1;
    }
    *(uint32_u *)a3 = v11;
    local_30 = 0;
    v30 = local_38;
    if (v30 != 0) {
        v9 = sub_140324820(v30) /* likely */;
    }
    return v9;
}
