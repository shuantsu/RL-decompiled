/* sub_1402e9790 @ 0x1402e9790
 * 313 bytes, 10 blocks, 84 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402e97b9 sub_1403c4d50
 *   0x1402e97e3 sub_1402d2f70
 *   0x1402e9801 sub_1402d7bd0
 *   0x1402e9821 sub_140324c10
 *   0x1402e9881 sub_1402e9350
 *   0x1402e9891 sub_140324820
 *   0x1402e98aa sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 3 loads from read-only memory folded
 * interface:
 *   signature: i64@rax sub_1402e9790(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e9350_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_1402e9350_0; /* likely: accessed elsewhere (types.h) */

struct s_1402e9790_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e9790_32) == 12, "");

// 0x1402e9790 sub_1402e9790 (313 bytes)
// likely: the result (heuristic)
struct s_1402e9350_0 *sub_1402e9790(struct s_1402e9350_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_1402e9790_32 *v1;
    int32_t v2, v4, v5;
    uint32_t v3;
    void *v6, *v8;
    uint64_t v7, v9, v10;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = a2;
    v1 = (struct s_1402e9790_32 *)sub_1403c4d50(&shadow_1, &local_20);
    v2 = v1->f0x8_32;
    v3 = (int32_t)-(int32_t)(v2 != 0) + 7;
    sub_1402d2f70(&local_40, v1, v3);
    v4 = local_38 + v3;
    local_38 = v4;
    v5 = local_34;
    if (v4 <= v5) {
        v6 = (void *)local_40;
    } else {
        v7 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 2);
        local_34 = v7;
        v6 = (void *)local_40;
        if (v6 != NULL || (int32_t)v7 >= 1) {
            v6 = (void *)sub_140324c10(v6, (uint32_t)(v7 << 1), 8) /* likely */;
            local_40 = (uint64_t)v6;
        }
    }
    v8 = v6 + ((int64_t)(v2 == 0 ? v2 : v2 - 1) << 1);
    *(uint64_u *)v8 = 0x7500610076007c;
    *(uint32_u *)(v8 + 8) = 0x74006c;
    *(uint16_u *)(v8 + 12) = 0;
    local_30 = local_40;
    local_28 = local_38;
    local_24 = local_34;
    sub_1402e9350(a1, &local_30, a3);
    v9 = local_30;
    if (v9 != 0) {
        sub_140324820(v9) /* likely */;
    }
    local_18 = 0;
    v10 = local_20;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return a1;
}
