/* sub_140e8b1d0 @ 0x140e8b1d0
 * 666 bytes, 32 blocks, 185 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e8b22c (indirect)
 *   0x140e8b248 (indirect)
 *   0x140e8b28c (indirect)
 *   0x140e8b2c9 (indirect)
 *   0x140e8b314 sub_140324c10
 *   0x140e8b35c sub_1402d7bd0
 *   0x140e8b37d sub_140324c10
 *   0x140e8b3b2 sub_140324820
 *   0x140e8b3d6 sub_140324820
 *   0x140e8b407 sub_140324820
 *   0x140e8b42c sub_140324820
 *   0x140e8b446 sub_140324820
 * structure: 16 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423b0da0 g_1423b0da0 read 8
 *   0x1423b0dd0 g_1423b0dd0 read|write 8
 *   0x1423b0dd8 g_1423b0dd8 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140e8b1d0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e8b1d0_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8b1d0_2) == 16, "");

struct s_140e8b1d0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e8b1d0_1) == 48, "");

// 0x140e8b1d0 sub_140e8b1d0 (666 bytes)
// likely: that there is no result (heuristic)
void sub_140e8b1d0(uint64_t a1, struct s_140e8b1d0_1 *a2, struct s_140e8b1d0_2 *a3)
{
    void *v1, *v3, *v6, *v10, *v11, *v12, *v19, *v30;
    uint64_t v2, v4, v5, v7, v8, v9, v13, v16, v20, v25, v27, v28, v29, v31, v32, v33;
    uint32_t v14, v18, v21;
    int32_t v15, v17, v22, v23, v24, v26;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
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
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    *(uint64_u *)&g_1423b0dd0 = 0;
    v6 = (void *)a2->f0x28_64;
    v7 = *(uint8_t *)v6;
    a2->f0x28_64 = (uint64_t)v6 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v7 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v8 = *(uint64_u *)&g_1423b0dd0;
    v9 = v8 != 0 ? v8 : (uint64_t)&local_58;
    v10 = (void *)a2->f0x28_64;
    v11 = v10 + 1;
    a2->f0x28_64 = (uint64_t)v11;
    if (*(uint8_t *)v11 == 65) {
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v12 = *(ptr_u *)v5;
    local_48 = (uint64_t)v12;
    *(uint64_u *)v5 = 0;
    v13 = v5 + 8;
    v14 = *(uint32_u *)v13;
    local_40 = v14;
    v15 = *(uint32_u *)(v5 + 12);
    local_3c = v15;
    *(uint64_u *)v13 = 0;
    shadow_1 = 1;
    v16 = v9 + 8;
    v17 = *(uint32_u *)v16 + v14;
    if (v17 <= v15) {
        v18 = v15;
    } else {
        local_3c = v17;
        if (v12 != NULL || v17 >= 1) {
            v12 = (void *)sub_140324c10(v12, (uint32_t)(v17 << 4), 8) /* likely */;
            local_48 = (uint64_t)v12;
            v18 = v17;
        } else {
            v18 = v17;
        }
    }
    v19 = *(ptr_u *)v9;
    v20 = ((int64_t)*(int32_u *)v16 << 5) + (uint64_t)v19;
    if ((uint64_t)v19 == v20) {
        v21 = v14;
    } else {
        v22 = v14;
        do {
            v23 = v22 + 1;
            local_40 = v23;
            if (v23 <= (int32_t)v18) goto continue_b14;
            v24 = (uint32_t)sub_1402d7bd0((uint32_t)v23, v18, 16);
            local_3c = v24;
            if (v12 != NULL || v24 >= 1) {
                v12 = (void *)sub_140324c10(v12, (uint32_t)(v24 << 4), 8) /* likely */;
                local_48 = (uint64_t)v12;
                v18 = v24;
            } else {
                v18 = v24;
            }
        continue_b14:
            *(uint128_u *)(v12 + ((int64_t)v22 << 4)) = *(uint128_u *)v19;
            v19 = v19 + 32;
            v22 = v23;
        } while ((uint64_t)v19 != v20);
        v21 = v23;
    }
    if ((void *)a3 != &local_48) {
        v25 = a3->f0x0_64;
        if (v25 != 0) {
            sub_140324820(v25) /* likely */;
        }
        a3->f0x0_64 = (uint64_t)v12;
        a3->f0x8_32 = v21;
        a3->f0xc_32 = v18;
        v12 = NULL;
    }
    if (v12 != NULL) {
        sub_140324820(v12) /* likely */;
    }
    v26 = *(uint32_u *)local_50;
    if (v26 >= 1) {
        v27 = 0;
        v28 = v26;
        do {
            v29 = local_58 + v27;
            *(uint64_u *)(v29 + 24) = 0;
            v30 = (void *)(v29 + 16);
            v31 = *(uint64_u *)v30;
            if (v31 != 0) {
                sub_140324820(v31) /* likely */;
                *(uint64_u *)v30 = 0;
            }
            v27 = v27 + 32;
            v28 = v28 - 1;
        } while (v28 != 0);
    }
    *(uint64_u *)local_50 = 0;
    v32 = local_58;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
        local_58 = 0;
    }
    local_30 = 0;
    v33 = local_38;
    if (v33 != 0) {
        sub_140324820(v33) /* likely */;
    }
    return;
}
