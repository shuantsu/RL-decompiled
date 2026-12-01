/* sub_140dd1050 @ 0x140dd1050
 * 378 bytes, 13 blocks, 107 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dd1098 (indirect)
 *   0x140dd10bb (indirect)
 *   0x140dd10e6 (indirect)
 *   0x140dd112c sub_140324c10
 *   0x140dd1159 memcpy (import)
 *   0x140dd115e sub_14054dc90
 *   0x140dd116f sub_14054b290
 *   0x140dd1182 sub_140324820
 *   0x140dd1198 sub_140324820
 *   0x140dd11ab sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140dd1050(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140dd1050_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dd1050_1) == 48, "");

struct s_14054b290_0; /* likely: accessed elsewhere (types.h) */

// 0x140dd1050 sub_140dd1050 (378 bytes)
// likely: that there is no result (heuristic)
void sub_140dd1050(uint64_t a1, struct s_140dd1050_1 *a2)
{
    void *v1, *v3, *v5, *v6;
    uint64_t v2, v4, v10, v11, v12, v13;
    int32_t v7, v8;
    uint32_t v9;
    uint64_t local_68;
    uint8_t local_60[8];
    uint32_t local_58;
    uint8_t local_48;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;
    uint32_t shadow_1; // in the caller's frame: entry sp + 16

    local_68 = 0;
    *(uint64_u *)local_60 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_68) /* likely */;
    shadow_1 = 0;
    v3 = (void *)a2->f0x28_64;
    v4 = *(uint8_t *)v3;
    a2->f0x28_64 = (uint64_t)v3 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v4 << 3)))(a2->f0x20_64, a2, &shadow_1) /* likely */;
    v5 = (void *)a2->f0x28_64;
    v6 = v5 + 1;
    a2->f0x28_64 = (uint64_t)v6;
    if (*(uint8_t *)v6 == 65) {
        a2->f0x28_64 = (uint64_t)v5 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_38 = 0;
    local_28 = 0;
    local_20 = 0;
    local_58 = (shadow_1 == 200) | (local_58 & 0xfffffffe);
    local_48 = 3;
    v7 = *(uint32_u *)local_60;
    *(uint32_u *)&local_30[4] = v7;
    *(uint32_u *)local_30 = v7;
    if (v7 < 1) {
        v8 = v7;
        v9 = v7;
        v10 = 0;
    } else {
        v10 = sub_140324c10(0, (uint32_t)(v7 << 1), 8) /* likely */;
        local_38 = v10;
        v8 = *(uint32_u *)local_30;
        v9 = *(uint32_u *)local_60;
    }
    if (v8 != 0) {
        memcpy(v10, v9 != 0 ? local_68 : (uint64_t)&g_141a682c0, (int64_t)v8 << 1) /* likely */;
    }
    sub_14054b290(sub_14054dc90(), 1, &local_58) /* likely */;
    local_20 = 0;
    v11 = local_28;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_28 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v12 = local_38;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    *(uint64_u *)local_60 = 0;
    v13 = local_68;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
