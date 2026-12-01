/* sub_140bd4bc0 @ 0x140bd4bc0
 * 358 bytes, 15 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bd4c14 (indirect)
 *   0x140bd4c3f (indirect)
 *   0x140bd4c5e sub_140324c10
 *   0x140bd4c7b memcpy (import)
 *   0x140bd4c89 sub_140393630
 *   0x140bd4c99 sub_140393f30
 *   0x140bd4cb0 sub_140c22c30
 *   0x140bd4cc5 sub_140324820
 *   0x140bd4cdb sub_140324820
 *   0x140bd4cf1 sub_140324820
 *   0x140bd4d06 sub_140324820
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x1423de7b0 g_1423de7b0 read|addr|indexed 8
 *   0x1423de9b8 g_1423de9b8 read 8
 * interface:
 *   signature: void sub_140bd4bc0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140bd4bc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bd4bc0_1) == 48, "");

struct s_140393630_1; /* likely: accessed elsewhere (types.h) */

struct s_140393f30_1; /* likely: accessed elsewhere (types.h) */

// 0x140bd4bc0 sub_140bd4bc0 (358 bytes)
// likely: that there is no result (heuristic)
void sub_140bd4bc0(uint64_t a1, struct s_140bd4bc0_1 *a2, void *a3)
{
    void *v1, *v3, *v4;
    uint64_t v2, v7, v10, v11, v12, v13;
    int32_t v5, v6;
    struct s_140393630_1 *v8;
    uint8_t v9;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    local_38 = 0;
    *(uint64_u *)local_30 = 0;
    v1 = (void *)a2->f0x28_64;
    v2 = *(uint8_t *)v1;
    a2->f0x28_64 = (uint64_t)v1 + 1;
    ((fn_t)*(uint64_u *)(g_1423de7b0 + (v2 << 3)))(a2->f0x20_64, a2, &local_38) /* likely */;
    v3 = (void *)a2->f0x28_64;
    v4 = v3 + 1;
    a2->f0x28_64 = (uint64_t)v4;
    if (*(uint8_t *)v4 == 65) {
        a2->f0x28_64 = (uint64_t)v3 + 2;
        ((fn_t)*(uint64_u *)&g_1423de9b8)(a2->f0x20_64, a2, 0) /* likely */;
    }
    local_48 = 0;
    v5 = *(uint32_u *)local_30;
    *(uint32_u *)local_40 = v5;
    *(uint32_u *)&local_40[4] = v5;
    if (v5 < 1) {
        v6 = v5;
        v7 = 0;
    } else {
        v7 = sub_140324c10(0, (uint32_t)(v5 << 1), 8) /* likely */;
        local_48 = v7;
        v6 = *(uint32_u *)local_40;
    }
    if (v6 != 0) {
        memcpy(v7, local_38, (int64_t)v6 << 1) /* likely */;
    }
    v8 = (struct s_140393630_1 *)sub_140393630(&local_48, &local_18);
    v9 = (uint8_t)sub_140c22c30(a1, sub_140393f30(&local_48, &local_28), v8, 0, 0);
    local_20 = 0;
    v10 = local_28;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
        local_28 = 0;
    }
    local_10 = 0;
    v11 = local_18;
    if (v11 != 0) {
        sub_140324820(v11) /* likely */;
        local_18 = 0;
    }
    *(uint64_u *)local_40 = 0;
    v12 = local_48;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    *(uint32_u *)a3 = v9;
    *(uint64_u *)local_30 = 0;
    v13 = local_38;
    if (v13 != 0) {
        sub_140324820(v13) /* likely */;
    }
    return;
}
