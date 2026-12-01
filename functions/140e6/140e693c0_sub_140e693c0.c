/* sub_140e693c0 @ 0x140e693c0
 * 612 bytes, 25 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e69406 TryEnterCriticalSection (import)
 *   0x140e69417 EnterCriticalSection (import)
 *   0x140e6945d sub_1402d7bd0
 *   0x140e6948c sub_140324c10
 *   0x140e6949f LeaveCriticalSection (import)
 *   0x140e694d6 (indirect)
 *   0x140e694f2 LeaveCriticalSection (import)
 *   0x140e69526 TryEnterCriticalSection (import)
 *   0x140e69537 EnterCriticalSection (import)
 *   0x140e69579 sub_1402d7bd0
 *   0x140e695a7 sub_140324c10
 *   0x140e695ba LeaveCriticalSection (import)
 *   0x140e695ed (indirect)
 *   0x140e69609 LeaveCriticalSection (import)
 * structure: 12 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142513000 g_142513000 read 8
 *   0x1425131d0 g_1425131d0 read 8
 * interface:
 *   signature: void sub_140e693c0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e693c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e693c0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[104];
    uint64_t f0x70_64; /* struct s_140e693c0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e693c0_0) == 120, "");

struct s_140e693c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* pointer */
    uint32_t f0x120_32;
    uint32_t f0x124_32;
    uint8_t _pad_0x128[48];
    uint64_t f0x158_64; /* pointer */
    uint32_t f0x160_32;
    uint32_t f0x164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e693c0_32) == 360, "");

// 0x140e693c0 sub_140e693c0 (612 bytes)
// likely: that there is no result (heuristic)
void sub_140e693c0(struct s_140e693c0_0 *a1)
{
    struct s_140e693c0_32 *v1, *v9;
    void *v2, *v10;
    int32_t v3, v11, v13;
    uint64_t v4, v7, v8, v14;
    uint32_t v5, v6, v12;
    uint64_t local_48;
    uint64_t local_40;
    uint8_t local_38[16];
    uint32_t local_28;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    v1 = (struct s_140e693c0_32 *)a1->f0x70_64;
    while (v1 != NULL) {
        shadow_0 = (uint64_t)v1 + 296;
        v2 = (void *)v1 + 304;
        if ((uint32_t)TryEnterCriticalSection(v2) /* likely */ == 0) {
            EnterCriticalSection(v2) /* likely */;
        }
        v3 = v1->f0x120_32;
        if (v3 == 0) {
            LeaveCriticalSection(v2, (int64_t)v3) /* likely */;
            goto L_b12;
        }
        v4 = v1->f0x118_64 + (int64_t)v3 * 12;
        local_48 = *(uint64_u *)(v4 - 12);
        v5 = *(uint32_u *)(v4 - 4);
        v6 = v3 - 1;
        v1->f0x120_32 = v6;
        v7 = sub_1402d7bd0(v6, v1->f0x124_32, 12);
        if ((uint32_t)v7 == v1->f0x124_32) goto continue_b9;
        v1->f0x124_32 = v7;
        v8 = v1->f0x118_64;
        if (v8 != 0 || (int32_t)v7 >= 1) {
            v1->f0x118_64 = sub_140324c10(v8, (uint32_t)(v7 * 3) << 2, 8) /* likely */;
        }
    continue_b9:
        LeaveCriticalSection(v2) /* likely */;
        *(ptr_u *)local_38 = a1;
        *(uint64_u *)&local_38[8] = local_48;
        local_28 = v5;
        VCALL(a1, 69)(a1, *(uint64_u *)&g_142513000, (void *)a1 + 152, local_38, 0) /* likely */;
        v1 = (struct s_140e693c0_32 *)a1->f0x70_64;
    }
L_b12:
    v9 = (struct s_140e693c0_32 *)a1->f0x70_64;
    if (v9 == NULL) {
        return;
    }
    do {
        shadow_0 = (uint64_t)v9 + 360;
        v10 = (void *)v9 + 368;
        if ((uint32_t)TryEnterCriticalSection(v10) /* likely */ == 0) {
            EnterCriticalSection(v10) /* likely */;
        }
        v11 = v9->f0x160_32;
        if (v11 == 0) {
            LeaveCriticalSection(v10, (int64_t)v11) /* likely */;
            return;
        }
        *(uint128_u *)local_38 = *(uint128_u *)(v9->f0x158_64 + ((int64_t)v11 << 4) - 16);
        v12 = v11 - 1;
        v9->f0x160_32 = v12;
        v13 = (uint32_t)sub_1402d7bd0(v12, v9->f0x164_32, 16);
        if ((uint32_t)v13 == v9->f0x164_32) goto continue_b21;
        v9->f0x164_32 = v13;
        v14 = v9->f0x158_64;
        if (v14 != 0 || v13 >= 1) {
            v9->f0x158_64 = sub_140324c10(v14, (uint32_t)(v13 << 4), 8) /* likely */;
        }
    continue_b21:
        LeaveCriticalSection(v10) /* likely */;
        local_48 = (uint64_t)a1;
        local_40 = *(uint64_u *)local_38;
        VCALL(a1, 69)(a1, *(uint64_u *)&g_1425131d0, (void *)a1 + 184, &local_48, 0) /* likely */;
        v9 = (struct s_140e693c0_32 *)a1->f0x70_64;
    } while (v9 != NULL);
    return;
}
