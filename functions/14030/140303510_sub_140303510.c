/* sub_140303510 @ 0x140303510
 * 976 bytes, 50 blocks, 265 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140303552 (indirect)
 *   0x140303571 wcslen (import)
 *   0x14030359d sub_140324c10
 *   0x1403035ba memcpy (import)
 *   0x1403035cf wcslen (import)
 *   0x140303605 sub_140324c10
 *   0x140303623 memcpy (import)
 *   0x14030364b (indirect)
 *   0x140303670 (indirect)
 *   0x1403036ca (indirect)
 *   0x1403036eb sub_14038f5c0
 *   0x14030372a (indirect)
 *   0x140303748 (indirect)
 *   0x140303789 (indirect)
 *   0x1403037d0 sub_14038f780
 *   0x1403037db (indirect)
 *   0x1403037f5 (indirect)
 *   0x14030381e (indirect)
 *   0x140303830 sub_14038f780
 *   0x14030383f sub_14038f780
 *   0x140303851 (indirect)
 *   0x14030385a (indirect)
 *   0x140303878 (indirect)
 *   0x14030389b (indirect)
 *   0x1403038aa sub_140324820
 *   0x1403038b8 sub_140324820
 * structure: 22 ifs, 0 switches, 1 loops, 4 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P5 2 loads from read-only memory folded
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1418 g_1422b1418 read 8
 * interface:
 *   signature: i32@rax sub_140303510(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9 (likely), i32 a4@stack+0x28, i64 a5@stack+0x30 (unused), i64 a6@stack+0x38)  [parameters likely, at least these (an indirect call or code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140303510_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140303510_32) == 64, "");

struct s_140303510_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[52];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140303510_33) == 64, "");

// 0x140303510 sub_140303510 (976 bytes)
// likely: the result; parameter a4 (heuristic)
int32_t sub_140303510(void *a1, void *a2, void *a3, uint32_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint32_t v1, v21, v22;
    void *v2;
    bool v3, v14;
    uint64_t v4, v5, v6, v7, v8, v9, v10, v11, v16, v20, v23;
    struct s_140303510_32 *v12;
    int64_t v13, v17, v18, v19;
    struct s_140303510_33 *v15;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint32_t local_60;
    uint32_t local_5c;
    uint64_t local_58;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = a5;
    v2 = (void *)a7;
    v3 = v2 == NULL;
    if (!v3) {
        if ((uint32_t)VCALL(v2, 0)(v2, 0.0) /* likely */ == 0) {
            return 6;
        }
    }
    if (a3 == NULL || *(uint16_u *)a3 == 0) {
        v4 = 0;
    } else {
        v4 = (uint32_t)(wcslen(a3) /* likely */ + 1);
    }
    local_58 = 0;
    local_50 = v4;
    local_4c = v4;
    if ((int32_t)v4 < 1) {
        v5 = 0;
        v6 = 0;
        v7 = 0;
    } else {
        v5 = sub_140324c10(0, (uint32_t)(v4 << 1), 8) /* likely */;
        local_58 = v5;
        v6 = v5;
        v7 = v5;
    }
    if ((uint32_t)v4 != 0) {
        memcpy(v5, a3, (int64_t)(int32_t)v4 << 1) /* likely */;
    }
    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v8 = 0;
    } else {
        v8 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_68 = 0;
    local_60 = v8;
    local_5c = v8;
    if ((int32_t)v8 < 1) {
        v9 = 0;
        v10 = 0;
        v11 = 0;
    } else {
        v9 = sub_140324c10(0, (uint32_t)(v8 << 1), 8) /* likely */;
        local_68 = v9;
        v10 = v9;
        v11 = v9;
    }
    if ((uint32_t)v8 != 0) {
        memcpy(v9, a2, (int64_t)(int32_t)v8 << 1) /* likely */;
    }
    v12 = (struct s_140303510_32 *)VCALL(a1, 2)(a1, (uint32_t)v4 != 0 ? v6 : (uint64_t)&g_141a682c0, 0, *(uint64_u *)&g_1422b1418) /* likely */;
    local_88 = (uint64_t)v12;
    if (v12 != NULL) {
        v13 = VCALL(v12, 12)(v12) /* likely */;
        local_70 = v13;
        v14 = (uint32_t)v8 != 0;
        v15 = (struct s_140303510_33 *)VCALL(a1, 3)(a1, v14 ? v10 : (uint64_t)&g_141a682c0, (a4 != 0 ? (uint32_t)0 : 2) | ((uint32_t)-(int32_t)(v1 != 0) & 4), *(uint64_u *)&g_1422b1418, v13) /* likely */;
        if (v15 != NULL) {
            *(uint32_u *)&a7 = 0;
            v16 = sub_14038f5c0(0x8000) /* likely */;
            local_78 = 0;
            if (v13 >= 1) {
                local_80 = 0;
                v17 = v13;
                v18 = 0;
                v19 = 0;
                for (;;) {
                    v20 = v17 < 9 ? (uint32_t)v17 : 8;
                    VCALL(v12, 1)(v12, v16, v20) /* likely */;
                    if (v12->f0x3c_32 != 0) {
                        v21 = 2;
                        break;
                    }
                    VCALL(v15, 1)(v15, v16, v20) /* likely */;
                    if (v15->f0x3c_32 != 0) {
                        sub_14038f780();
                        v21 = 3;
                        goto L_b35;
                    }
                    v22 = v18 / v13;
                    if (v3) goto continue_b31;
                    if ((uint32_t)a7 == v22) goto continue_b31;
                    v23 = *(uint64_u *)*(uint64_u *)v2;
                    if ((uint32_t)((fn_t)v23)(v2, v23) /* likely */ == 0) {
                        v21 = 6;
                        break;
                    }
                continue_b31:
                    *(uint32_u *)&a7 = v22;
                    v19 = v19 + 8;
                    local_78 = v19;
                    v18 = v18 + 800;
                    local_80 = v18;
                    if (v19 >= v13) goto L_b33;
                    v17 = v17 - 8;
                }
                sub_14038f780();
                goto L_b35;
            }
        L_b33:
            sub_14038f780();
            if ((uint32_t)VCALL(v15, 22)(v15) /* likely */ != 0) {
                VCALL(v15, 0)(v15, 1) /* likely */;
                v21 = (uint32_t)VCALL(v12, 22)(v12) /* likely */ == 0 ? (uint32_t)2 : 0;
                v10 = v11;
                goto L_b40;
            }
            v21 = 3;
        L_b35:
            VCALL(v15, 0)(v15, 1) /* likely */;
            VCALL(a1, 6)(a1, v14 ? v11 : (uint64_t)&g_141a682c0, 0, 0) /* likely */;
            v10 = v11;
        } else {
            v21 = 3;
        }
    L_b40:
        VCALL(v12, 0)(v12, 1) /* likely */;
        v6 = v7;
    } else {
        v21 = 2;
    }
    if (!v3) {
        if (v21 == 0) {
            v21 = (uint32_t)VCALL(v2, 0)(v2, 1.0f) /* likely */ == 0 ? 6 : v21;
        }
    }
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
    }
    return v21;
}
