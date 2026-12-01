/* sub_140df3be0 @ 0x140df3be0
 * 523 bytes, 20 blocks, 156 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140df3c23 (indirect)
 *   0x140df3c4b (indirect)
 *   0x140df3c79 (indirect)
 *   0x140df3cb4 (indirect)
 *   0x140df3cee (indirect)
 *   0x140df3d78 sub_140e12d70
 *   0x140df3d9a sub_140324820
 *   0x140df3db0 sub_140324820
 *   0x140df3dd6 sub_140e12d70
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b0d1c g_1423b0d1c read|write 4
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140df3be0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140df3be0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140df3be0_1) == 48, "");

// 0x140df3be0 sub_140df3be0 (523 bytes)
// likely: that there is no result (heuristic)
void sub_140df3be0(uint64_t a1, struct s_140df3be0_1 *a2, void *a3)
{
    void *v1, *v3, *v5, *v7, *v10, *v11;
    uint64_t v2, v4, v6, v8, v22, v23;
    bool v9;
    uint32_t v12, v13, v14, v19;
    int32_t v15, v16, v18, v20, v21;
    int64_t v17;
    uint64_t local_88;
    uint8_t local_80[8];
    uint64_t local_78;
    uint8_t local_70[8];
    uint32_t local_68;
    uint32_t local_64;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16
    uint32_t shadow_2; // in the caller's frame: entry sp + 24
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    local_78 = 0;
    *(uint64_u *)local_70 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_78) /* likely */;
    local_88 = 0;
    *(uint64_u *)local_80 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &local_88) /* likely */;
    shadow_2 = 1;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v5 = (void *)a2->f0x28_64;
    v6 = *(uint8_t *)v5;
    a2->f0x28_64 = (uint64_t)v5 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v6 << 3)))(a2->f0x20_64, a2, &shadow_2) /* likely */;
    shadow_2 = shadow_2 != 0;
    shadow_1 = 1;
    *(uint32_u *)&g_1423b0d1c = *(uint32_u *)&g_1423b0d1c & 0xfffffffd;
    v7 = (void *)a2->f0x28_64;
    v8 = *(uint8_t *)v7;
    a2->f0x28_64 = (uint64_t)v7 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v8 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v9 = shadow_1 != 0;
    shadow_1 = v9;
    v10 = (void *)a2->f0x28_64;
    v11 = v10 + 1;
    a2->f0x28_64 = (uint64_t)v11;
    if (*(uint8_t *)v11 != 65) {
        v12 = v9;
    } else {
        a2->f0x28_64 = (uint64_t)v10 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
        v12 = shadow_1;
    }
    v13 = *(uint32_u *)local_70;
    local_58 = v13 != 0 ? local_78 : (uint64_t)&g_141a682c0;
    v14 = *(uint32_u *)local_80;
    local_60 = v14 != 0 ? local_88 : (uint64_t)&g_141a682c0;
    v15 = v13 == 0 ? 0 : v13 - 1;
    local_64 = v15;
    v16 = v14 == 0 ? 0 : v14 - 1;
    shadow_3 = v16;
    if (v16 == 0) {
        v17 = 0xffffffff;
    } else if (v15 < v16) {
        v17 = 0xffffffff;
    } else {
        local_68 = v12;
        local_50 = (uint64_t)&local_60;
        local_48 = (uint64_t)&shadow_3;
        local_40 = (uint64_t)&local_58;
        local_38 = (uint64_t)&local_68;
        local_30 = (uint64_t)&local_64;
        v18 = v15 - v16;
        if (shadow_2 == 0) {
            if (v18 < 0) {
                v17 = 0xffffffff;
            } else {
                v19 = 0;
                do {
                    v17 = v19;
                    if ((uint8_t)sub_140e12d70(&local_50, v17) != 0) goto L_b9;
                    v20 = v19 + 1;
                    v19 = v20;
                } while ((int32_t)v19 <= v18);
                v17 = 0xffffffff;
            }
        } else if (v18 < 0) {
            v17 = 0xffffffff;
        } else {
            v17 = (uint32_t)v18;
            for (;;) {
                if ((uint8_t)sub_140e12d70(&local_50, (uint32_t)v17) != 0) break;
                v21 = (uint32_t)v17 - 1;
                if (v21 <= -1) {
                    v17 = 0xffffffff;
                    break;
                }
                v17 = (uint32_t)v21;
            }
        }
    }
L_b9:
    *(uint32_u *)a3 = v17;
    *(uint64_u *)local_80 = 0;
    v22 = local_88;
    if (v22 != 0) {
        sub_140324820(v22) /* likely */;
        local_88 = 0;
    }
    *(uint64_u *)local_70 = 0;
    v23 = local_78;
    if (v23 != 0) {
        sub_140324820(v23) /* likely */;
    }
    return;
}
