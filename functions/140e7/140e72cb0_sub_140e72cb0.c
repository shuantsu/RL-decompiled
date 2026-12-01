/* sub_140e72cb0 @ 0x140e72cb0
 * 521 bytes, 21 blocks, 140 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e72cff (indirect)
 *   0x140e72d1b (indirect)
 *   0x140e72d57 (indirect)
 *   0x140e72d84 (indirect)
 *   0x140e72da0 (indirect)
 *   0x140e72de1 (indirect)
 *   0x140e72e3b memmove (import)
 *   0x140e72e4f sub_1402d7bd0
 *   0x140e72e75 sub_140324c10
 *   0x140e72e9c sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e72cb0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e72cb0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e72cb0_1) == 48, "");

struct s_140e72cb0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e72cb0_32) == 100, "");

// 0x140e72cb0 sub_140e72cb0 (521 bytes)
// likely: that there is no result (heuristic)
void sub_140e72cb0(uint64_t a1, struct s_140e72cb0_1 *a2)
{
    void *v1, *v3, *v6, *v8, *v10, *v13, *v14, *v22, *v23;
    uint64_t v2, v4, v5, v7, v9, v11, v12, v16, v19, v21, v26, v27, v28, v30;
    uint32_t v15;
    int32_t v17, v18, v20, v25, v29;
    struct s_140e72cb0_32 *v24;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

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
    shadow_3 = 0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &shadow_3) /* likely */;
    shadow_1 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v8 = (void *)a2->f0x28_64;
    v9 = *(uint8_t *)v8;
    a2->f0x28_64 = (uint64_t)v8 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v9 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v10 = *(ptr_u *)&g_1423b0dd8;
    if (v10 != NULL) {
        VCALL(v10, 52)(v10, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v11 = *(uint64_u *)&g_1423b0dd0;
    v12 = v11 != 0 ? v11 : (uint64_t)&shadow_1;
    v13 = (void *)a2->f0x28_64;
    v14 = v13 + 1;
    a2->f0x28_64 = (uint64_t)v14;
    if (*(uint8_t *)v14 == 65) {
        a2->f0x28_64 = (uint64_t)v13 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v15 = shadow_3;
    *(uint32_u *)v12 = 0;
    v16 = v5 + 8;
    v17 = *(uint32_u *)v16;
    v18 = v17 - 1;
    if (v18 >= 0) {
        v19 = (int64_t)v18 << 3;
        v20 = v18;
        v21 = (int64_t)v17 << 3;
        do {
            v22 = *(ptr_u *)v5;
            v23 = v22 + v19;
            v24 = *(ptr_u *)v23;
            if (v24 == NULL || v24->f0x60_32 != v15) goto continue_b17;
            v25 = ~v20 + *(uint32_u *)v16;
            if (v25 != 0) {
                memmove(v23, v22 + v21, (int64_t)v25 << 3, v22) /* likely */;
            }
            *(uint32_u *)v16 = *(uint32_u *)v16 - 1;
            v26 = v5 + 12;
            v27 = sub_1402d7bd0(*(uint32_u *)v16, *(uint32_u *)v26, 8);
            if ((uint32_t)v27 != *(uint32_u *)v26) {
                *(uint32_u *)v26 = v27;
                v28 = *(uint64_u *)v5;
                if (v28 != 0 || (int32_t)v27 >= 1) {
                    *(uint64_u *)v5 = sub_140324c10(v28, (uint32_t)(v27 << 3), 8) /* likely */;
                }
            }
            *(uint32_u *)v12 = *(uint32_u *)v12 + 1;
        continue_b17:
            v29 = v20 - 1;
            v19 = v19 - 8;
            v20 = v29;
            v21 = v21 - 8;
        } while (v20 > -1);
    }
    local_30 = 0;
    v30 = local_38;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
    }
    return;
}
