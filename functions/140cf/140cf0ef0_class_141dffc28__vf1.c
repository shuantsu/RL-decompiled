/* class_141dffc28::vf1 @ 0x140cf0ef0
 * name: class_141dffc28::vf1 (vtable); C name class_141dffc28__vf1
 * 1089 bytes, 65 blocks, 305 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140cf0f33 sub_1402cf3b0
 *   0x140cf0f5f __stdio_common_vsnprintf_s (import)
 *   0x140cf0f81 sub_140312940
 *   0x140cf107f sub_140324c10
 *   0x140cf109d sub_140324e20
 *   0x140cf10d0 sub_1403963c0
 *   0x140cf1101 sub_140396550
 *   0x140cf110c sub_140cd8bc0
 *   0x140cf1116 sub_1403378d0
 *   0x140cf116d _wcsnicmp (import)
 *   0x140cf1262 sub_140324c10
 *   0x140cf1280 sub_140324e20
 *   0x140cf12ac sub_1403963c0
 *   0x140cf12dd sub_140396550
 *   0x140cf12eb sub_140324820
 *   0x140cf1300 sub_140324820
 *   0x140cf1310 __security_check_cookie
 * structure: 27 ifs, 0 switches, 5 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141b78d38 u"%s"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1422b1420 g_1422b1420 read 8
 * class: class_141dffc28 (slot 1, introduced)
 * vtable slots:
 *   slot 1 of 0x141dffc28 vtable_141dffc28 [code]
 * interface:
 *   signature: void class_141dffc28__vf1(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

struct s_1403378d0_0; /* likely: accessed elsewhere (types.h) */

struct s_140cf0ef0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[280];
    uint64_t f0x118_64; /* struct s_140cf0ef0_33 * */
    uint32_t f0x120_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf0ef0_32) == 292, "");

struct s_140cf0ef0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140cf0ef0_33) == 12, "");

// 0x140cf0ef0 class_141dffc28__vf1 (1089 bytes)
// likely: that there is no result (heuristic)
void class_141dffc28__vf1(uint64_t a1, void *a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v6, v10, v14, v23, v24, v27, v31, v40, v41, v44, v45;
    int32_t v2, v9, v13, v18, v22, v25, v26, v30, v35, v39, v42, v43;
    uint32_t v3, v7, v11, v15, v19, v28, v32, v36;
    struct s_140cf0ef0_32 *v4;
    struct s_140cf0ef0_33 *v5;
    bool v8, v12, v29;
    void *v16, *v33;
    uint16_t v17, v21, v34, v38;
    int64_t v20, v37;
    uint64_t local_468;
    uint8_t local_460[8];
    uint64_t local_458;
    uint8_t local_450[8];
    uint8_t local_438;
    uint8_t local_39;

    local_438 = 0;
    v1 = sub_1402cf3b0();
    v2 = (uint32_t)__stdio_common_vsnprintf_s(*(uint64_u *)v1, &local_438, 1024, 0xffffffffffffffff, a3, 0, a4) /* likely */;
    if ((v2 < 0 ? -1 : v2) == -1) {
        local_39 = 0;
    }
    sub_140312940(&local_458, &local_438);
    v3 = *(uint32_u *)a2 & 0xf0000;
    if (v3 == 0x20000 || v3 == 0x30000) {
        v4 = (struct s_140cf0ef0_32 *)sub_1403378d0(sub_140cd8bc0(), 0);
        v5 = (struct s_140cf0ef0_33 *)v4->f0x118_64;
        v6 = ((int64_t)(int32_t)v4->f0x120_32 << 4) + (uint64_t)v5;
        while ((uint64_t)v5 != v6) {
            v7 = v5->f0x8_32;
            v8 = v7 == 0;
            v9 = v8 ? 0 : v7 - 1;
            if (v9 < 1) goto continue_b35;
            if (v8) {
                v10 = (uint64_t)&g_141a682c0;
            } else {
                v10 = v5->f0x0_64;
            }
            if ((uint32_t)_wcsnicmp(*(uint32_u *)local_450 != 0 ? local_458 : (uint64_t)&g_141a682c0, v10, (int64_t)v9) /* likely */ == 0) goto L_b62;
        continue_b35:
            v5 = (void *)v5 + 16;
        }
        v11 = *(uint32_u *)local_450;
        v12 = v11 == 0;
        v13 = v12 ? 0 : v11 - 1;
        v14 = local_458;
        v15 = 0;
        v16 = (void *)v14;
        for (;;) {
            if ((int32_t)v15 >= v13) break;
            v17 = *(uint16_u *)v16;
            if (v17 != 32 && (((v17 - 9) & 0xfffa) != 0 || v17 == 14)) break;
            v15 = v15 + 1;
            v16 = v16 + 2;
        }
        v18 = v12 ? 0xffffffff : v11 - 2;
        if (v18 < 0) {
            v19 = v18;
        } else {
            v20 = v18;
            v19 = v18;
            do {
                v21 = *(uint16_u *)(v14 + (v20 << 1));
                if (v21 != 32 && (((v21 - 9) & 0xfffa) != 0 || v21 == 14)) break;
                v19 = v19 - 1;
                v20 = v20 - 1;
            } while (v20 > -1);
        }
        v22 = v19 - v15 + 1;
        if ((int32_t)v15 < 0 || (int32_t)v15 > v13 || v22 < 1) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", v15, (uint32_t)v22, v11 != 0 ? v14 : (uint64_t)&g_141a682c0, v13) /* likely */;
            local_468 = 0;
            *(uint64_u *)local_460 = 0;
            v23 = 0;
            v24 = 0;
        } else {
            v25 = v13 - v15;
            v26 = v22 > v25 ? v25 : v22;
            if (v26 != 0) {
                v23 = (uint32_t)(v26 + 1);
            } else {
                v23 = 0;
            }
            local_468 = 0;
            *(uint32_u *)local_460 = v23;
            *(uint32_u *)&local_460[4] = v23;
            if ((int32_t)v23 < 1) {
                v27 = 0;
                v24 = 0;
            } else {
                v27 = sub_140324c10(0, (uint32_t)(v23 << 1), 8) /* likely */;
                local_468 = v27;
                v24 = v27;
            }
            if ((uint32_t)v23 != 0) {
                sub_140324e20(v27, (v11 != 0 ? v14 : (uint64_t)&g_141a682c0) + ((int64_t)(int32_t)v15 << 1), (uint32_t)v23) /* likely */;
            }
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 209, u"%s", (uint32_t)v23 != 0 ? v24 : (uint64_t)&g_141a682c0) /* likely */;
    } else {
        v28 = *(uint32_u *)local_450;
        v29 = v28 == 0;
        v30 = v29 ? 0 : v28 - 1;
        v31 = local_458;
        v32 = 0;
        v33 = (void *)v31;
        for (;;) {
            if ((int32_t)v32 >= v30) break;
            v34 = *(uint16_u *)v33;
            if (v34 != 32 && (((v34 - 9) & 0xfffa) != 0 || v34 == 14)) break;
            v32 = v32 + 1;
            v33 = v33 + 2;
        }
        v35 = v29 ? 0xffffffff : v28 - 2;
        if (v35 < 0) {
            v36 = v35;
        } else {
            v37 = v35;
            v36 = v35;
            do {
                v38 = *(uint16_u *)(v31 + (v37 << 1));
                if (v38 != 32 && (((v38 - 9) & 0xfffa) != 0 || v38 == 14)) break;
                v36 = v36 - 1;
                v37 = v37 - 1;
            } while (v37 > -1);
        }
        v39 = v36 - v32 + 1;
        if ((int32_t)v32 < 0 || (int32_t)v32 > v30 || v39 < 1) {
            sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", v32, (uint32_t)v39, v28 != 0 ? v31 : (uint64_t)&g_141a682c0, v30) /* likely */;
            local_468 = 0;
            *(uint64_u *)local_460 = 0;
            v40 = 0;
            v41 = (uint64_t)&g_141a682c0;
            v24 = 0;
        } else {
            v42 = v30 - v32;
            v43 = v39 > v42 ? v42 : v39;
            if (v43 != 0) {
                v40 = (uint32_t)(v43 + 1);
            } else {
                v40 = 0;
            }
            local_468 = 0;
            *(uint32_u *)local_460 = v40;
            *(uint32_u *)&local_460[4] = v40;
            if ((int32_t)v40 < 1) {
                v44 = 0;
                v24 = 0;
            } else {
                v44 = sub_140324c10(0, (uint32_t)(v40 << 1), 8) /* likely */;
                local_468 = v44;
                v24 = v44;
            }
            if ((uint32_t)v40 != 0) {
                sub_140324e20(v44, (v28 != 0 ? v31 : (uint64_t)&g_141a682c0) + ((int64_t)(int32_t)v32 << 1), (uint32_t)v40) /* likely */;
            }
            v41 = (uint64_t)&g_141a682c0;
        }
        sub_140396550(*(uint64_u *)&g_1422b1420, 208, u"%s", (uint32_t)v40 != 0 ? v24 : v41) /* likely */;
    }
    if (v24 != 0) {
        sub_140324820(v24) /* likely */;
    }
L_b62:
    *(uint64_u *)local_450 = 0;
    v45 = local_458;
    if (v45 != 0) {
        sub_140324820(v45) /* likely */;
    }
    return;
}
