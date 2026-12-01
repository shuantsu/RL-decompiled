/* sub_140550c70 @ 0x140550c70
 * 1208 bytes, 58 blocks, 315 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419c4fd0, unwind sub_1419c5040
 * calls:
 *   0x140550cbb (indirect)
 *   0x140550ce4 sub_14038f5c0
 *   0x140550d59 sub_140553300
 *   0x140550d64 sub_140549650
 *   0x140550d97 sub_140300220
 *   0x140550dc5 sub_1403029c0
 *   0x140550ddb sub_140300220
 *   0x140550e05 sub_140300650
 *   0x140550e2e sub_140300650
 *   0x140550e60 void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140550e8b sub_1402d7bd0
 *   0x140550eac sub_140324c10
 *   0x140550ebb void AK::TempAlloc::DumpTempAllocsToFile(enum AK::TempAlloc::Type, wchar_t const*)
 *   0x140550ed5 sub_140553300
 *   0x140550f28 sub_140549650
 *   0x140550f69 sub_1402d86e0
 *   0x140550fad sub_1402d86e0
 *   0x140550fd7 sub_14054b4e0
 *   0x140550fe9 sub_140324820
 *   0x140550ff8 sub_14054ca60
 *   0x140551007 sub_140324820
 *   0x14055101d sub_140324820
 *   0x140551033 sub_140324820
 *   0x140551073 sub_1405547d0
 *   0x140551085 sub_140324820
 *   0x1405510ab sub_140324c10
 *   0x1405510ce sub_1402dae00
 *   0x1405510dd sub_140324820
 *   0x1405510f7 sub_140324820
 *   0x140551107 __security_check_cookie
 * structure: 27 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141b8b8f0 g_141b8b8f0 stored
 *   0x141bf00b0 g_141bf00b0 stored
 *   0x141bf2130 g_141bf2130 addr|stored
 *   0x1422c2a40 g_1422c2a40 read 4
 *   0x1424f68a0 g_1424f68a0 read 4
 *   0x1424f6f60 g_1424f6f60 arg
 *   0x1424f7060 g_1424f7060 read|write|addr|indexed 8
 *   0x1424f7068 g_1424f7068 read|write|addr|indexed 4
 *   0x1424f706c g_1424f706c read|write|addr|indexed 4
 * interface:
 *   signature: void sub_140550c70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_1405547d0_2; /* likely: accessed elsewhere (types.h) */

struct s_140550c70_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140550c70_1) == 8, "");

struct s_140550c70_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct class_787 * */
    uint8_t f0x8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140550c70_0) == 9, "");

struct class_141bf00b0; /* likely: a class, its layout is in types.h; fields used here: f0x8_64, f0x10_64, f0x1c_32, f0x20_32, f0x24_32, f0x28_64, f0x30_32, f0x30_64, f0x48_64, f0x50_64, f0x58_64, f0x5c_32, f0x68_64, f0x70_32 */

struct s_140550c70_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140550c70_32) == 24, "");

struct s_140550c70_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct class_810 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140550c70_33) == 16, "");

struct class_141bf2130; /* likely: a class, its layout is in types.h; fields used here: f0x8_32, f0x10_64 */

struct s_140550c70_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140550c70_34) == 28, "");

struct s_140550c70_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[40];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140550c70_35) == 56, "");

// 0x140550c70 sub_140550c70 (1208 bytes)
// likely: that there is no result (heuristic)
void sub_140550c70(struct s_140550c70_0 *a1, struct s_140550c70_1 *a2, struct s_1405547d0_2 *a3)
{
    uint8_t v1, v13;
    int32_t v2, v17, v18, v20;
    struct s_140550c70_35 *v3;
    uint64_t v4, v5, v6, v7, v8, v14, v15, v16, v19, v21, v22, v25, v28, v30, v31, v32, v33;
    struct class_141bf00b0 *v9, *v11, *v12;
    uint32_t v10, v24, v26, v29;
    struct s_140550c70_32 *v23;
    struct class_141bf2130 *v27;
    uint8_t local_198[8];
    uint64_t local_188;
    uint32_t local_180;
    uint32_t local_17c;
    uint64_t local_178;
    uint32_t local_170;
    uint8_t local_16c[8];
    uint64_t local_160;
    uint64_t local_158;
    uint8_t local_150[8];
    uint64_t local_148;
    uint8_t local_140[8];
    uint8_t local_138[8];
    uint8_t local_130[24];
    uint64_t local_118;
    uint8_t local_110[8];
    uint8_t local_108[16];
    uint64_t local_f8;
    uint8_t local_f0[8];
    uint64_t local_e8;
    uint64_t local_d8;
    uint32_t local_d0;
    uint64_t local_c8;
    uint64_t local_c0;
    uint64_t local_b8;
    uint32_t local_ac;
    uint32_t local_a8;
    uint32_t local_a4;
    uint64_t local_a0;
    uint64_t local_98;
    uint8_t local_90[16];
    uint64_t local_80;
    uint8_t local_78[8];
    uint64_t local_70;
    uint64_t local_60;
    uint32_t local_58;

    VCALL(a2, 1)(a2, (void *)a1 + 8, 1) /* likely */;
    v1 = a1->f0x8_8;
    if (*(uint32_u *)&g_1422c2a40 != v1 || (v1 != 2 && (uint32_t)((uint64_t)v1 - 8) > 4)) {
        local_c8 = (uint64_t)&g_141bf00b0;
        local_c0 = 0;
        local_b8 = 0;
        local_ac = 0;
        local_a8 = 0;
        local_a4 = v1;
        *(ptr_u *)local_198 = &local_a0;
        local_a0 = 0;
        local_98 = 0;
        local_80 = 0;
        *(uint64_u *)local_78 = 0;
        local_70 = 0;
        local_60 = 0;
        local_58 = 0;
        sub_140549650(a2, &local_c8);
        local_c8 = (uint64_t)&g_141bf00b0;
        local_188 = (uint64_t)&local_a0;
        local_180 = 0;
        local_17c = 1;
        local_178 = (uint64_t)local_90;
        local_170 = 0xffffffff;
        *(uint64_u *)local_16c = 0;
        if (*(uint32_u *)local_78 == 0) {
            v2 = 0;
        } else {
            sub_1402d86e0(&local_180);
            v2 = *(uint32_u *)local_16c;
        }
        local_160 = (uint64_t)&local_a0;
        local_158 = (uint64_t)&local_a0;
        *(uint64_u *)local_150 = 0;
        for (;;) {
            if (v2 < 0 || v2 >= *(int32_u *)(local_178 + 24)) break;
            local_170 = local_170 & ~local_17c;
            sub_1402d86e0(&local_180);
            v2 = *(uint32_u *)local_16c;
        }
        if (*(uint32_u *)local_150 != 0 && *(uint32_u *)&local_150[4] != 0) {
            v3 = (struct s_140550c70_35 *)local_158;
            sub_14054b4e0(v3, v3->f0x8_32 - v3->f0x34_32, 1);
        }
        local_58 = 0;
        v4 = local_60;
        if (v4 != 0) {
            sub_140324820(v4) /* likely */;
            local_60 = 0;
        }
        sub_14054ca60(&local_a0, 0);
        v5 = local_80;
        if (v5 != 0) {
            sub_140324820(v5) /* likely */;
            local_80 = 0;
        }
        local_98 = 0;
        v6 = local_a0;
        if (v6 != 0) {
            sub_140324820(v6) /* likely */;
            local_a0 = 0;
        }
        local_b8 = 0;
        v7 = local_c0;
        if (v7 == 0) {
            v8 = 0;
        } else {
            sub_140324820(v7) /* likely */;
            v8 = 0;
        }
    } else {
        v9 = (struct class_141bf00b0 *)sub_14038f5c0(120) /* likely */;
        *(ptr_u *)local_198 = v9;
        if (v9 != NULL) {
            v10 = a1->f0x8_8;
            v9->vt = (void *)&g_141bf00b0;
            v9->f0x8_64 = 0;
            v9->f0x10_64 = 0;
            v9->f0x1c_32 = 0;
            v9->f0x20_32 = 0;
            v9->f0x24_32 = v10;
            *(ptr_u *)local_198 = (void *)v9 + 40;
            v9->f0x28_64 = 0;
            v9->f0x30_64 = 0;
            v9->f0x48_64 = 0;
            v9->f0x50_64 = 0;
            v9->f0x58_64 = 0;
            v9->f0x68_64 = 0;
            v9->f0x70_32 = 0;
        }
        v11 = (struct class_141bf00b0 *)a1->f0x0_64;
        if (v11 != v9) {
            a1->f0x0_64 = (uint64_t)v9;
            if (v9 != NULL) {
                v9->f0x20_32 = v9->f0x20_32 + 1;
            }
            if (v11 != NULL) {
                sub_140553300(v11);
            }
        }
        sub_140549650(a2, a1->f0x0_64);
        v12 = (struct class_141bf00b0 *)a1->f0x0_64;
        if (v12->f0x30_32 == v12->f0x5c_32) {
            if (v12 == NULL) {
                v8 = 0;
            } else {
                a1->f0x0_64 = 0;
                sub_140553300(v12);
                v8 = 0;
            }
        } else if (*(uint32_u *)&g_1424f68a0 == 0) {
            v13 = a1->f0x8_8;
            local_148 = (uint64_t)&g_141bf2130;
            *(uint32_u *)local_140 = v13;
            *(ptr_u *)local_138 = v12;
            *(uint32_u *)local_198 = 0;
            AK__TempAlloc__DumpTempAllocsToFile();
            v14 = (uint64_t)v13 << 4;
            v15 = v14 + (uint64_t)g_1424f7060;
            v16 = v14 + (uint64_t)g_1424f7068;
            v17 = *(uint32_u *)v16;
            v18 = v17 + 1;
            *(uint32_u *)v16 = v18;
            v19 = v14 + (uint64_t)g_1424f706c;
            v20 = *(uint32_u *)v19;
            if (v18 > v20) {
                v21 = sub_1402d7bd0((uint32_t)v18, (uint32_t)v20, 8);
                *(uint32_u *)v19 = v21;
                v22 = *(uint64_u *)v15;
                if (v22 != 0 || (int32_t)v21 >= 1) {
                    *(uint64_u *)v15 = sub_140324c10(v22, (uint32_t)(v21 << 3), 8) /* likely */;
                }
            }
            *(ptr_u *)(*(uint64_u *)v15 + ((int64_t)v17 << 3)) = v12;
            AK__TempAlloc__DumpTempAllocsToFile();
            v8 = 0;
        } else {
            sub_140300220(&local_148, &g_1424f6f60, 24);
            v23 = *(ptr_u *)local_140;
            v24 = *(uint32_u *)local_138 - (uint32_t)(uint64_t)v23;
            if (v24 > 23) {
                if (v23 != NULL) {
                    v25 = a1->f0x0_64;
                    v26 = a1->f0x8_8;
                    v23->f0x0_64 = (uint64_t)&g_141bf2130;
                    v23->f0x8_32 = v26;
                    v23->f0x10_64 = v25;
                }
            } else {
                if (v23 != NULL) {
                    v23->f0x0_64 = (uint64_t)&g_141b8b8f0;
                    v23->f0x8_32 = v24;
                }
                sub_1403029c0(&local_148);
                v27 = *(ptr_u *)(sub_140300220(local_130, &g_1424f6f60, 24) + 8);
                if (v27 != NULL) {
                    v28 = a1->f0x0_64;
                    v29 = a1->f0x8_8;
                    v27->vt = (void *)&g_141bf2130;
                    v27->f0x8_32 = v29;
                    v27->f0x10_64 = v28;
                }
                sub_140300650(local_130);
            }
            sub_140300650(&local_148);
            v8 = 0;
        }
    }
    *(ptr_u *)local_198 = &local_118;
    local_118 = v8;
    *(uint64_u *)local_110 = 0;
    local_f8 = v8;
    *(uint64_u *)local_f0 = 0;
    local_e8 = 0;
    local_d8 = v8;
    local_d0 = v8;
    sub_1405547d0(&local_118, a2, a3);
    local_d0 = v8;
    v30 = local_d8;
    if (v30 != 0) {
        sub_140324820(v30) /* likely */;
        local_d8 = v8;
    }
    *(uint32_u *)local_110 = v8;
    if (*(uint32_u *)&local_110[4] != 0) {
        *(uint32_u *)&local_110[4] = v8;
        v31 = local_118;
        if (v31 != 0) {
            local_118 = sub_140324c10(v31, 0, 8) /* likely */;
        }
    }
    local_e8 = 0;
    *(uint32_u *)local_f0 = v8;
    if (*(uint32_u *)&local_f0[4] != 0) {
        *(uint32_u *)&local_f0[4] = v8;
        sub_1402dae00(local_108, 0);
    }
    v32 = local_f8;
    if (v32 != 0) {
        sub_140324820(v32) /* likely */;
        local_f8 = v8;
    }
    *(uint64_u *)local_110 = 0;
    v33 = local_118;
    if (v33 != 0) {
        sub_140324820(v33) /* likely */;
    }
    return;
}
