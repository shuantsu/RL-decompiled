/* sub_140e8e0b0 @ 0x140e8e0b0
 * 499 bytes, 23 blocks, 136 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e8e0f5 (indirect)
 *   0x140e8e127 (indirect)
 *   0x140e8e143 (indirect)
 *   0x140e8e184 (indirect)
 *   0x140e8e1d3 sub_1402d7bd0
 *   0x140e8e1f4 sub_140324c10
 *   0x140e8e212 sub_140324820
 *   0x140e8e244 sub_1402d7bd0
 *   0x140e8e265 sub_140324c10
 *   0x140e8e292 memmove (import)
 * structure: 11 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e8e0b0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e8e0b0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8e0b0_1) == 48, "");

struct s_140e8e0b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8e0b0_32) == 169, "");

struct s_140e8e0b0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[168];
    uint8_t f0xa8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8e0b0_33) == 169, "");

// 0x140e8e0b0 sub_140e8e0b0 (499 bytes)
// likely: that there is no result (heuristic)
void sub_140e8e0b0(uint64_t a1, struct s_140e8e0b0_1 *a2)
{
    void *v1, *v3, *v5, *v8, *v9, *v14;
    uint64_t v2, v4, v6, v7, v12, v15, v18, v20, v21, v22, v23, v26, v28, v29, v30;
    struct s_140e8e0b0_32 *v10;
    uint8_t v11;
    int32_t v13, v17, v19, v24, v25, v27;
    struct s_140e8e0b0_33 *v16;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    local_28 = 0;
    local_20 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_28) /* likely */;
    v5 = *(ptr_u *)&g_1423b0dd8;
    if (v5 != NULL) {
        VCALL(v5, 52)(v5, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v6 = *(uint64_u *)&g_1423b0dd0;
    v7 = v6 != 0 ? v6 : (uint64_t)&local_28;
    v8 = (void *)a2->f0x28_64;
    v9 = v8 + 1;
    a2->f0x28_64 = (uint64_t)v9;
    if (*(uint8_t *)v9 == 65) {
        a2->f0x28_64 = (uint64_t)v8 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v10 = (struct s_140e8e0b0_32 *)shadow_1;
    if (v10 != NULL) {
        v11 = v10->f0xa8_8;
        v12 = v7 + 8;
        v13 = *(uint32_u *)v12;
        if (v13 >= 1) {
            v14 = *(ptr_u *)v7;
            v15 = 0;
            do {
                v16 = *(ptr_u *)v14;
                if (v16 == NULL || v16->f0xa8_8 <= v11) goto continue_140e8e1b6;
                v17 = v13 + 1;
                *(uint32_u *)v12 = v17;
                v18 = v7 + 12;
                v19 = *(uint32_u *)v18;
                if (v17 > v19) {
                    v20 = sub_1402d7bd0((uint32_t)v17, (uint32_t)v19, 8);
                    *(uint32_u *)v18 = v20;
                    v21 = *(uint64_u *)v7;
                    if (v21 != 0 || (int32_t)v20 >= 1) {
                        *(uint64_u *)v7 = sub_140324c10(v21, (uint32_t)(v20 << 3), 8) /* likely */;
                    }
                }
                v22 = *(uint64_u *)v7;
                v23 = (int64_t)(int32_t)v15 << 3;
                memmove(v22 + ((int64_t)(int32_t)(v15 + 1) << 3), v23 + v22, (int64_t)(int32_t)(v13 - (uint32_t)v15) << 3, v22) /* likely */;
                *(ptr_u *)(v23 + *(uint64_u *)v7) = v10;
                goto L_b15;
            continue_140e8e1b6:
                v24 = (uint32_t)v15 + 1;
                v14 = v14 + 8;
                v15 = (uint32_t)v24;
            } while (v24 < v13);
        }
        v25 = v13 + 1;
        *(uint32_u *)v12 = v25;
        v26 = v7 + 12;
        v27 = *(uint32_u *)v26;
        if (v25 > v27) {
            v28 = sub_1402d7bd0((uint32_t)v25, (uint32_t)v27, 8);
            *(uint32_u *)v26 = v28;
            v29 = *(uint64_u *)v7;
            if (v29 != 0 || (int32_t)v28 >= 1) {
                *(uint64_u *)v7 = sub_140324c10(v29, (uint32_t)(v28 << 3), 8) /* likely */;
            }
        }
        *(ptr_u *)(*(uint64_u *)v7 + ((int64_t)v13 << 3)) = v10;
    }
L_b15:
    local_20 = 0;
    v30 = local_28;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
    }
    return;
}
