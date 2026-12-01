/* sub_140debb40 @ 0x140debb40
 * 488 bytes, 20 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140debb8c (indirect)
 *   0x140debbb7 (indirect)
 *   0x140debbcb sub_14039c4e0
 *   0x140debbfc sub_1402d2f70
 *   0x140debc17 sub_1402d7bd0
 *   0x140debc35 sub_140324c10
 *   0x140debc59 memcpy (import)
 *   0x140debc92 sub_140324c10
 *   0x140debcae memcpy (import)
 *   0x140debcc7 sub_140324820
 *   0x140debcea (indirect)
 *   0x140debcf6 sub_140324820
 *   0x140debd09 sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e88 g_1423b8e88 read 8
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140debb40(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140debb40_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140debb40_1) == 48, "");

struct s_140debb40_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140debb40_32) == 56, "");

struct s_140debb40_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140debb40_33) == 12, "");

// 0x140debb40 sub_140debb40 (488 bytes)
// likely: that there is no result (heuristic)
void sub_140debb40(uint64_t a1, struct s_140debb40_1 *a2)
{
    void *v1, *v3, *v4;
    uint64_t v2, v5, v9, v10, v16, v17, v19, v20;
    struct s_140debb40_33 *v6;
    int32_t v7, v14, v15;
    uint32_t v8, v11, v13, v18;
    bool v12;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint8_t local_50[8];
    uint64_t local_48;
    uint32_t local_40;
    uint32_t local_3c;
    uint64_t local_38;
    uint64_t local_30;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = 0;
    local_58 = 0;
    *(uint64_u *)local_50 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_58) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    v5 = *(uint64_u *)(*(uint64_u *)*(uint64_u *)&g_1423b8e88 + 48);
    v6 = (struct s_140debb40_33 *)sub_14039c4e0(&local_38);
    v7 = v6->f0x8_32;
    v8 = *(uint32_u *)local_50;
    if (v8 == 0) {
        local_48 = 0;
        local_40 = v7;
        local_3c = v7;
        if (v7 < 1) {
            v9 = 0;
            v10 = 0;
        } else {
            v9 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
            local_48 = v9;
            v10 = v9;
        }
        if (v7 == 0) {
            v11 = v7;
        } else {
            memcpy(v9, v6->f0x0_64, (int64_t)v7 << 1) /* likely */;
            v11 = v7;
        }
    } else {
        v12 = v7 == 0;
        v13 = v12 ? v8 : v8 - 1;
        sub_1402d2f70(&local_68, v6, v13);
        v14 = local_60 + v13;
        local_60 = v14;
        v15 = local_5c;
        if (v14 <= v15) {
            v16 = local_68;
        } else {
            v17 = sub_1402d7bd0((uint32_t)v14, (uint32_t)v15, 2);
            local_5c = v17;
            v16 = local_68;
            if (v16 != 0 || (int32_t)v17 >= 1) {
                v16 = sub_140324c10(v16, (uint32_t)(v17 << 1), 8) /* likely */;
                local_68 = v16;
            }
        }
        memcpy(v16 + ((int64_t)(v12 ? v7 : v7 - 1) << 1), local_58, (int64_t)*(int32_u *)local_50 << 1) /* likely */;
        v10 = local_68;
        local_48 = v10;
        v18 = local_60;
        local_40 = v18;
        local_3c = local_5c;
        v11 = v18;
    }
    shadow_1 = 3;
    local_30 = 0;
    v19 = local_38;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_38 = 0;
    }
    ((fn_t)v5)(*(uint64_u *)&g_1423b8e88, v11 != 0 ? v10 : (uint64_t)&g_141a682c0, 0, 0) /* likely */;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    *(uint64_u *)local_50 = 0;
    v20 = local_58;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return;
}
