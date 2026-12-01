/* sub_140478a30 @ 0x140478a30
 * 814 bytes, 44 blocks, 227 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140478a81 sub_140324820
 *   0x140478ab3 sub_140324c10
 *   0x140478ad9 sub_1403a26a0
 *   0x140478b2d wcsstr (import)
 *   0x140478b8d wcsstr (import)
 *   0x140478c27 sub_140324c10
 *   0x140478c4b sub_140324e20
 *   0x140478c7d sub_1403963c0
 *   0x140478cb0 sub_1402d7bd0
 *   0x140478cd0 sub_140324c10
 *   0x140478d21 sub_140396550
 *   0x140478d3a sub_140324820
 * structure: 21 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141a682d0 u"warning, FString::Mid(): Invalid Start = %d, Count = %d on s..."
 *   0x141b95580 u"Failed to load ini file (%s) for GetListOfSectionNames()"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x141b9556c g_141b9556c arg
 *   0x141b95570 g_141b95570 arg
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: void sub_140478a30(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140478a30_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140478a30_2) == 16, "");

struct s_1403963c0_0; /* likely: accessed elsewhere (types.h) */

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140478a30 sub_140478a30 (814 bytes)
// likely: that there is no result (heuristic)
void sub_140478a30(uint64_t a1, void *a2, struct s_140478a30_2 *a3)
{
    int32_t v1, v11, v16, v20, v21, v22, v23, v27, v28, v29, v30, v31, v32;
    uint64_t v2, v3, v4, v5, v6, v7, v8, v9, v12, v14, v17, v19, v24, v25, v33, v34;
    bool v10;
    uint32_t v13, v18, v26;
    int64_t v15;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint8_t local_30[8];

    v1 = a3->f0x8_32;
    if (v1 >= 1) {
        v2 = 0;
        v3 = v1;
        do {
            v4 = a3->f0x0_64 + v2;
            *(uint64_u *)(v4 + 8) = 0;
            v5 = *(uint64_u *)v4;
            if (v5 != 0) {
                sub_140324820(v5) /* likely */;
                *(uint64_u *)v4 = 0;
            }
            v2 = v2 + 16;
            v3 = v3 - 1;
        } while (v3 != 0);
    }
    a3->f0x8_32 = 0;
    if (a3->f0xc_32 != 0) {
        a3->f0xc_32 = 0;
        v6 = a3->f0x0_64;
        if (v6 != 0) {
            a3->f0x0_64 = sub_140324c10(v6, 0, 8) /* likely */;
        }
    }
    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    if ((uint32_t)sub_1403a26a0(&local_48, a2, *(uint64_u *)&g_1423b8e88, 0, 0) == 0) {
        sub_140396550(*(uint64_u *)&g_1422b1420, 1135, u"Failed to load ini file (%s) for GetListOfSectionNames()", a2) /* likely */;
        v7 = local_48;
    } else {
        v8 = *(uint32_u *)local_40;
        v9 = 0;
        v7 = local_48;
        for (;;) {
            v10 = (uint32_t)v8 == 0;
            if ((int32_t)v9 >= (int32_t)(v10 ? 0 : (uint32_t)(v8 - 1))) break;
            if (v10) {
                v11 = 0xffffffff;
            } else {
                v11 = (uint32_t)v8 - 2;
            }
            v12 = wcsstr(((uint32_t)v8 != 0 ? v7 : (uint64_t)&g_141a682c0) + ((int64_t)(int32_t)((int32_t)v9 < v11 ? (uint32_t)v9 : (uint32_t)v11) << 1), &g_141b9556c, v7) /* likely */;
            v7 = local_48;
            if (v12 == 0) break;
            v13 = *(uint32_u *)local_40;
            v14 = v13 != 0 ? v7 : (uint64_t)&g_141a682c0;
            v15 = v12 - v14;
            v9 = v15 >> 1;
            if ((int32_t)(uint32_t)((uint64_t)v15 >> 1) < 0) {
                v8 = v13;
                goto continue_b38;
            }
            if (v13 == 0) {
                v16 = 0xffffffff;
            } else {
                v16 = v13 - 2;
            }
            v17 = wcsstr(v14 + ((int64_t)(int32_t)((int32_t)(uint32_t)((uint64_t)v15 >> 1) < v16 ? (uint32_t)((uint64_t)v15 >> 1) : (uint32_t)v16) << 1), &g_141b95570, v7) /* likely */;
            v7 = local_48;
            v18 = *(uint32_u *)local_40;
            if (v17 == 0) {
                v8 = v18;
                goto continue_b38;
            }
            v19 = v18 != 0 ? v7 : (uint64_t)&g_141a682c0;
            v20 = (uint32_t)((v17 - v19) >> 1);
            if (v20 <= (int32_t)(uint32_t)((uint64_t)v15 >> 1)) {
                v8 = v18;
                goto continue_b38;
            }
            v21 = v20 - (uint32_t)((uint64_t)v15 >> 1) - 1;
            v22 = v9 + 1;
            v23 = v18 == 0 ? 0 : v18 - 1;
            if (v22 < 0 || v22 > v23 || v21 < 1) {
                sub_1403963c0(*(uint64_u *)&g_1422b1420, u"warning, FString::Mid(): Invalid Start = %d, Count = %d on string '%s' (Len = %d )", (uint32_t)v22, (uint32_t)v21, v19, v23) /* likely */;
                local_38 = 0;
                *(uint32_u *)local_30 = 0;
                *(uint32_u *)&local_30[4] = 0;
                v24 = 0;
                v25 = 0;
                v26 = 0;
            } else {
                v27 = v23 - v22;
                v28 = v21 > v27 ? v27 : v21;
                if (v28 == 0) {
                    v25 = 0;
                } else {
                    v25 = (uint32_t)(v28 + 1);
                }
                local_38 = 0;
                *(uint32_u *)local_30 = v25;
                *(uint32_u *)&local_30[4] = v25;
                if ((int32_t)v25 < 1) {
                    v24 = 0;
                } else {
                    v24 = sub_140324c10(0, (uint32_t)(v25 << 1), 8) /* likely */;
                    local_38 = v24;
                }
                if ((uint32_t)v25 != 0) {
                    sub_140324e20(v24, ((int64_t)v22 << 1) + v19, (uint32_t)v25) /* likely */;
                }
                v26 = v25;
            }
            v29 = a3->f0x8_32;
            v30 = v29 + 1;
            a3->f0x8_32 = v30;
            v31 = a3->f0xc_32;
            if (v30 > v31) {
                v32 = (uint32_t)sub_1402d7bd0((uint32_t)v30, (uint32_t)v31, 16);
                a3->f0xc_32 = v32;
                v33 = a3->f0x0_64;
                if (v33 != 0 || v32 >= 1) {
                    a3->f0x0_64 = sub_140324c10(v33, (uint32_t)(v32 << 4), 8) /* likely */;
                }
            }
            v34 = ((int64_t)v29 << 4) + a3->f0x0_64;
            *(uint64_u *)v34 = v24;
            local_38 = 0;
            *(uint32_u *)(v34 + 8) = v25;
            *(uint32_u *)(v34 + 12) = v26;
            *(uint64_u *)local_30 = 0;
            v9 = (uint32_t)v20;
            v8 = *(uint32_u *)local_40;
            v7 = local_48;
        continue_b38:
            if ((int32_t)v9 <= -1) break;
        }
    }
    *(uint64_u *)local_40 = 0;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return;
}
