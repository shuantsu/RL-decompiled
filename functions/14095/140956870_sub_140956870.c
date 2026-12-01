/* sub_140956870 @ 0x140956870
 * 492 bytes, 30 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409568c7 wcslen (import)
 *   0x140956921 sub_140324c10
 *   0x14095693b sub_140324e20
 *   0x140956953 _wcsicmp (import)
 *   0x14095696a sub_140324820
 *   0x1409569a6 sub_140324820
 *   0x1409569de memmove (import)
 *   0x1409569f2 sub_1402d7bd0
 *   0x140956a17 sub_140324c10
 * structure: 15 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140956870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8 (likely), i64 a3@r9 (likely))  [parameters likely, at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140956870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64; /* pointer */
    uint32_t f0x40_32;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140956870_0) == 72, "");

// 0x140956870 sub_140956870 (492 bytes)
// likely: that there is no result; parameter a3, a4 (heuristic)
void sub_140956870(struct s_140956870_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    int32_t v1, v2, v6, v13, v15, v23, v25, v27;
    uint64_t v3, v8, v12, v14, v16, v17, v18, v19, v20, v21, v22, v24, v26;
    int64_t v4, v5;
    void *v7, *v9;
    uint32_t v10;
    bool v11;
    uint64_t local_40;
    uint8_t local_38[8];

    if (a2 == 0) {
        return;
    }
    v1 = a1->f0x40_32;
    v2 = v1 - 1;
    if (v2 < 0) {
        return;
    }
    v3 = (int64_t)v2 << 4;
    v4 = v2;
    v5 = v1;
    v6 = v2;
    do {
        v7 = (void *)a1->f0x38_64;
        v8 = wcslen(a2) /* likely */;
        v9 = v7 + v3;
        v10 = *(uint32_u *)(v9 + 8);
        v11 = v10 == 0;
        if (v11) {
            v12 = (uint64_t)&g_141a682c0;
        } else {
            v12 = *(uint64_u *)v9;
        }
        v13 = v11 ? 0 : v10 - 1;
        if ((int32_t)v8 > -1) {
            v14 = (int32_t)v8 < v13 ? (uint32_t)v8 : (uint32_t)v13;
        } else {
            v14 = 0;
        }
        v15 = (uint32_t)v14 == 0 ? 0 : (uint32_t)(v14 + 1);
        local_40 = 0;
        *(uint32_u *)local_38 = v15;
        *(uint32_u *)&local_38[4] = v15;
        if (v15 < 1) {
            v16 = 0;
            v17 = 0;
        } else {
            v16 = sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
            local_40 = v16;
            v17 = v16;
        }
        if (v15 != 0) {
            sub_140324e20(v16, v12, (uint32_t)v15) /* likely */;
        }
        v18 = _wcsicmp(v15 != 0 ? v17 : (uint64_t)&g_141a682c0, a2) /* likely */;
        *(uint64_u *)local_38 = 0;
        if (v17 != 0) {
            sub_140324820(v17) /* likely */;
            local_40 = 0;
        }
        if ((uint32_t)v18 != 0) goto continue_b27;
        if (v4 < v5) {
            v19 = v3;
            v20 = v5 - v4;
            do {
                v21 = v19 + a1->f0x38_64;
                *(uint64_u *)(v21 + 8) = 0;
                v22 = *(uint64_u *)v21;
                if (v22 != 0) {
                    sub_140324820(v22) /* likely */;
                    *(uint64_u *)v21 = 0;
                }
                v19 = v19 + 16;
                v20 = v20 - 1;
            } while (v20 != 0);
        }
        v23 = ~v6 + a1->f0x40_32;
        if (v23 != 0) {
            v24 = a1->f0x38_64;
            memmove(v3 + v24, (v5 << 4) + v24, (int64_t)v23 << 4) /* likely */;
        }
        a1->f0x40_32 = a1->f0x40_32 - 1;
        v25 = (uint32_t)sub_1402d7bd0(a1->f0x40_32, a1->f0x44_32, 16);
        if ((uint32_t)v25 == a1->f0x44_32) goto continue_b27;
        a1->f0x44_32 = v25;
        v26 = a1->f0x38_64;
        if (v26 != 0 || v25 >= 1) {
            a1->f0x38_64 = sub_140324c10(v26, (uint32_t)(v25 << 4), 8) /* likely */;
        }
    continue_b27:
        v27 = v6 - 1;
        v3 = v3 - 16;
        v4 = v4 - 1;
        v5 = v5 - 1;
        v6 = v27;
    } while (v6 > -1);
    return;
}
