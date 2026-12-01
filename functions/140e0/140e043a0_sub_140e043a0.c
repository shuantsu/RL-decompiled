/* sub_140e043a0 @ 0x140e043a0
 * 445 bytes, 21 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e043f2 (indirect)
 *   0x140e0440e (indirect)
 *   0x140e0444f (indirect)
 *   0x140e04473 (indirect)
 *   0x140e044bb sub_1402d7bd0
 *   0x140e044dc sub_140324c10
 *   0x140e0450b sub_140324820
 *   0x140e04522 sub_140324820
 *   0x140e0453d sub_140324820
 * structure: 10 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 *   0x1424f43b0 g_1424f43b0 read 8
 * interface:
 *   signature: void sub_140e043a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e043a0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e043a0_1) == 48, "");

// 0x140e043a0 sub_140e043a0 (445 bytes)
// likely: that there is no result (heuristic)
void sub_140e043a0(uint64_t a1, struct s_140e043a0_1 *a2, void *a3)
{
    void *v1, *v3, *v6, *v7, *v8;
    uint64_t v2, v4, v5, v9, v11, v13, v14, v17, v19, v20, v22, v23;
    uint32_t v10;
    int32_t v12, v15, v16, v18, v21;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_1[8]; // in the caller's frame: entry sp + 16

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
    if ((uint32_t)VCALL(v8, 184)(v8, &local_48, 1) /* likely */ == 0) {
        *(uint64_u *)local_40 = 0;
        v9 = local_48;
        if (v9 != 0) {
            sub_140324820(v9) /* likely */;
        }
        v10 = 0;
    } else {
        if (*(int32_u *)local_40 >= 1) {
            v11 = 0;
            v12 = 0;
            do {
                v13 = local_48 + v11;
                *(uint32_u *)shadow_1 = *(uint32_u *)v13;
                *(uint32_u *)&shadow_1[4] = *(uint32_u *)(v13 + 4);
                v14 = v5 + 8;
                v15 = *(uint32_u *)v14;
                v16 = v15 + 1;
                *(uint32_u *)v14 = v16;
                v17 = v5 + 12;
                v18 = *(uint32_u *)v17;
                if (v16 <= v18) goto continue_b11;
                v19 = sub_1402d7bd0((uint32_t)v16, (uint32_t)v18, 8);
                *(uint32_u *)v17 = v19;
                v20 = *(uint64_u *)v5;
                if (v20 != 0 || (int32_t)v19 >= 1) {
                    *(uint64_u *)v5 = sub_140324c10(v20, (uint32_t)(v19 << 3), 8) /* likely */;
                }
            continue_b11:
                *(uint64_u *)(*(uint64_u *)v5 + ((int64_t)v15 << 3)) = *(uint64_u *)shadow_1;
                v21 = v12 + 1;
                v11 = v11 + 12;
                v12 = v21;
            } while (v12 < *(int32_u *)local_40);
        }
        *(uint64_u *)local_40 = 0;
        v22 = local_48;
        if (v22 != 0) {
            sub_140324820(v22) /* likely */;
        }
        v10 = 1;
    }
    *(uint32_u *)a3 = v10;
    local_30 = 0;
    v23 = local_38;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
    }
    return;
}
