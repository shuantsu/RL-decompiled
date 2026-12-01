/* sub_140e84620 @ 0x140e84620
 * 545 bytes, 25 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e8467b (indirect)
 *   0x140e846c0 (indirect)
 *   0x140e846dc (indirect)
 *   0x140e8471d (indirect)
 *   0x140e84766 sub_140e9d520
 *   0x140e84783 sub_140f07c80
 *   0x140e847b5 sub_1402d7bd0
 *   0x140e847d6 sub_140324c10
 *   0x140e84804 sub_140324820
 *   0x140e8481d sub_140324820
 * structure: 14 ifs, 0 switches, 1 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0ce0 g_1423b0ce0 read 4
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e84620(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e84620_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e84620_1) == 48, "");

struct s_140e84620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* pointer */
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e84620_0) == 108, "");

struct s_140e84620_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[336];
    uint8_t f0x150_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e84620_32) == 337, "");

struct s_140e9d520_16; /* likely: accessed elsewhere (types.h) */

// 0x140e84620 sub_140e84620 (545 bytes)
// likely: that there is no result (heuristic)
void sub_140e84620(struct s_140e84620_0 *a1, struct s_140e84620_1 *a2)
{
    void *v1, *v5, *v7, *v10, *v11;
    uint64_t v2, v3, v4, v6, v8, v9, v12, v13, v20, v23, v25, v26, v28, v29;
    int32_t v14, v15, v21, v22, v24, v27;
    struct s_140e84620_32 *v16, *v19;
    bool v17;
    struct s_140e9d520_16 *v18;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    local_38 = 0;
    local_30 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v3 = *(uint64_u *)&g_1423b0dd0;
    v4 = v3 != 0 ? v3 : (uint64_t)&local_38;
    local_48 = 0;
    local_40 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &local_48) /* likely */;
    v7 = *(ptr_u *)&g_1423b0dd8;
    if (v7 != NULL) {
        VCALL(v7, 52)(v7, a2, *(uint64_u *)&g_1423b0da0) /* likely */;
    }
    v8 = *(uint64_u *)&g_1423b0dd0;
    v9 = v8 != 0 ? v8 : (uint64_t)&local_48;
    v10 = (void *)a2->f0x28_64;
    v11 = v10 + 1;
    a2->f0x28_64 = (uint64_t)v11;
    if (*(uint8_t *)v11 == 65) {
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v12 = v4 + 8;
    if (*(int32_u *)v12 >= 1) {
        v13 = 0;
        v14 = 0;
        do {
            v15 = *(uint32_u *)(v13 + *(uint64_u *)v4);
            if (v15 < 0 || v15 >= (int32_t)a1->f0x68_32) goto continue_b19;
            v16 = *(ptr_u *)(a1->f0x60_64 + ((int64_t)v15 << 3));
            v17 = v16 == NULL;
            if (!v17 && (v16->f0x150_8 & 1) != 0) {
                v18 = (struct s_140e9d520_16 *)sub_140e9d520((void *)v16 + 272);
                if (v18 != NULL) {
                    shadow_1 = 0;
                    if ((uint32_t)sub_140f07c80(v18, *(uint32_u *)&g_1423b0ce0, &shadow_1) == 0) {
                        v19 = (struct s_140e84620_32 *)shadow_1;
                        if (v19 != NULL) goto L_b14;
                    }
                }
            }
            if (v17) goto continue_b19;
            v19 = v16;
        L_b14:
            v20 = v9 + 8;
            v21 = *(uint32_u *)v20;
            v22 = v21 + 1;
            *(uint32_u *)v20 = v22;
            v23 = v9 + 12;
            v24 = *(uint32_u *)v23;
            if (v22 > v24) {
                v25 = sub_1402d7bd0((uint32_t)v22, (uint32_t)v24, 8);
                *(uint32_u *)v23 = v25;
                v26 = *(uint64_u *)v9;
                if (v26 != 0 || (int32_t)v25 >= 1) {
                    *(uint64_u *)v9 = sub_140324c10(v26, (uint32_t)(v25 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(*(uint64_u *)v9 + ((int64_t)v21 << 3)) = v19;
        continue_b19:
            v27 = v14 + 1;
            v13 = v13 + 4;
            v14 = v27;
        } while (v14 < *(int32_u *)v12);
    }
    local_40 = 0;
    v28 = local_48;
    if (v28 != 0) {
        sub_140324820(v28) /* likely */;
        local_48 = 0;
    }
    local_30 = 0;
    v29 = local_38;
    if (v29 != 0) {
        sub_140324820(v29) /* likely */;
    }
    return;
}
