/* sub_140ed8310 @ 0x140ed8310
 * 555 bytes, 23 blocks, 164 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ed8345 sub_140393f30
 *   0x140ed836f sub_1402d2f70
 *   0x140ed838a sub_1402d7bd0
 *   0x140ed83a8 sub_140324c10
 *   0x140ed83e5 sub_140393430
 *   0x140ed83f6 sub_1402d4220
 *   0x140ed841a sub_1402d2f70
 *   0x140ed8435 sub_1402d7bd0
 *   0x140ed8453 sub_140324c10
 *   0x140ed8490 sub_140393820
 *   0x140ed84a0 sub_1402d4220
 *   0x140ed84b3 sub_140324820
 *   0x140ed84c4 sub_140324820
 *   0x140ed84d7 sub_140324820
 *   0x140ed84ed sub_140324820
 *   0x140ed84fe sub_140324820
 *   0x140ed8511 sub_140324820
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140ed8310(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140393430_0; /* likely: accessed elsewhere (types.h) */

struct s_1402d4220_1; /* likely: accessed elsewhere (types.h) */

struct s_140ed8310_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8310_32) == 12, "");

struct s_1402d4220_2; /* likely: accessed elsewhere (types.h) */

struct s_140ed8310_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ed8310_33) == 12, "");

// 0x140ed8310 sub_140ed8310 (555 bytes)
// likely: the result (heuristic)
struct s_1402d4220_1 *sub_140ed8310(struct s_1402d4220_1 *a1, struct s_140393430_0 *a2)
{
    struct s_140ed8310_32 *v1;
    int32_t v2, v4, v5, v10, v12, v13;
    uint32_t v3, v11;
    void *v6, *v14;
    uint64_t v7, v8, v15, v16, v17, v18, v19, v20;
    struct s_140ed8310_33 *v9;
    uint64_t local_90;
    uint32_t local_88;
    uint32_t local_84;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint32_t local_48;
    uint32_t local_44;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (struct s_140ed8310_32 *)sub_140393f30(a2, &local_30);
    v2 = v1->f0x8_32;
    v3 = (int32_t)-(int32_t)(v2 != 0) + 2;
    sub_1402d2f70(&local_90, v1, v3);
    v4 = local_88 + v3;
    local_88 = v4;
    v5 = local_84;
    if (v4 <= v5) {
        v6 = (void *)local_90;
    } else {
        v7 = sub_1402d7bd0((uint32_t)v4, (uint32_t)v5, 2);
        local_84 = v7;
        v6 = (void *)local_90;
        if (v6 != NULL || (int32_t)v7 >= 1) {
            v6 = (void *)sub_140324c10(v6, (uint32_t)(v7 << 1), 8) /* likely */;
            local_90 = (uint64_t)v6;
        }
    }
    *(uint32_u *)(v6 + ((int64_t)(v2 == 0 ? v2 : v2 - 1) << 1)) = 92;
    v8 = local_90;
    local_50 = v8;
    local_48 = local_88;
    local_44 = local_84;
    v9 = (struct s_140ed8310_33 *)sub_1402d4220(&local_50, &local_70, sub_140393430(a2, &local_60, 1));
    v10 = v9->f0x8_32;
    v11 = (int32_t)-(int32_t)(v10 != 0) + 2;
    sub_1402d2f70(&local_90, v9, v11);
    v12 = local_88 + v11;
    local_88 = v12;
    v13 = local_84;
    if (v12 <= v13) {
        v14 = (void *)local_90;
    } else {
        v15 = sub_1402d7bd0((uint32_t)v12, (uint32_t)v13, 2);
        local_84 = v15;
        v14 = (void *)local_90;
        if (v14 != NULL || (int32_t)v15 >= 1) {
            v14 = (void *)sub_140324c10(v14, (uint32_t)(v15 << 1), 8) /* likely */;
            local_90 = (uint64_t)v14;
        }
    }
    *(uint32_u *)(v14 + ((int64_t)(v10 == 0 ? v10 : v10 - 1) << 1)) = 42;
    v16 = local_90;
    local_40 = v16;
    local_38 = local_88;
    local_34 = local_84;
    sub_1402d4220(&local_40, a1, sub_140393820(a2, &local_80, 1));
    local_78 = 0;
    v17 = local_80;
    if (v17 != 0) {
        sub_140324820(v17) /* likely */;
        local_80 = 0;
    }
    if (v16 != 0) {
        sub_140324820(v16) /* likely */;
    }
    local_68 = 0;
    v18 = local_70;
    if (v18 != 0) {
        sub_140324820(v18) /* likely */;
        local_70 = 0;
    }
    local_58 = 0;
    v19 = local_60;
    if (v19 != 0) {
        sub_140324820(v19) /* likely */;
        local_60 = 0;
    }
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    local_28 = 0;
    v20 = local_30;
    if (v20 != 0) {
        sub_140324820(v20) /* likely */;
    }
    return a1;
}
