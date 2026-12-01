/* sub_140ede870 @ 0x140ede870
 * 846 bytes, 54 blocks, 232 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ede895 sub_140f3b240
 *   0x140ede8ab wcslen (import)
 *   0x140ede8df sub_140324c10
 *   0x140ede8fb memcpy (import)
 *   0x140ede924 sub_1402dceb0
 *   0x140ede980 _wcsicmp (import)
 *   0x140ede9b0 sub_140324820
 *   0x140ede9c5 wcslen (import)
 *   0x140edea0a sub_140324c10
 *   0x140edea26 memcpy (import)
 *   0x140edea50 sub_1402dceb0
 *   0x140edeab0 _wcsicmp (import)
 *   0x140edeae4 sub_140324820
 *   0x140edeb0a sub_140ef3680
 *   0x140edeb17 sub_140ef3680
 *   0x140edeb60 sub_140324c10
 *   0x140edeb7e memcpy (import)
 * structure: 26 ifs, 0 switches, 2 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: void sub_140ede870(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140ede870_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[544];
    uint64_t f0x220_64; /* pointer */
    uint8_t _pad_0x228[56];
    uint64_t f0x260_64;
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ede870_0) == 620, "");

struct s_140ede870_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ede870_32) == 20, "");

struct s_140ede870_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ede870_33) == 24, "");

// 0x140ede870 sub_140ede870 (846 bytes)
// likely: that there is no result (heuristic)
void sub_140ede870(struct s_140ede870_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v6, v9, v10, v11, v12, v14, v15, v20, v23, v24, v25, v26, v28, v34;
    void *v2, *v3, *v16, *v17, *v29;
    int32_t v4, v8, v18, v22, v32, v33;
    bool v5, v19;
    uint32_t v7, v13, v21, v27;
    struct s_140ede870_32 *v30;
    struct s_140ede870_33 *v31;
    uint64_t local_38;
    uint32_t local_30;
    uint32_t local_2c;

    sub_140f3b240(a1, a2, a3);
    if (a2 == NULL || *(uint16_u *)a2 == 0) {
        v1 = 0;
    } else {
        v1 = (uint32_t)(wcslen(a2) /* likely */ + 1);
    }
    local_38 = 0;
    local_30 = v1;
    local_2c = v1;
    if ((int32_t)v1 < 1) {
        v2 = NULL;
        v3 = NULL;
    } else {
        v2 = (void *)sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        v3 = v2;
    }
    if ((uint32_t)v1 != 0) {
        memcpy(v2, a2, (int64_t)(int32_t)v1 << 1) /* likely */;
    }
    v4 = a1->f0x268_32;
    if (v4 != 0) {
        v5 = (uint32_t)v1 != 0;
        v6 = a1->f0x260_64;
        v7 = *(uint32_u *)(((v6 == 0 ? (uint64_t)a1 + 600 : 0) | v6) + (((int32_t)sub_1402dceb0(v5 ? (uint64_t)v2 : (uint64_t)&g_141a682c0) & ((int64_t)v4 - 1)) << 2));
        v8 = v7;
        while (v8 != -1) {
            v9 = (int64_t)v8 << 5;
            v10 = v9 + a1->f0x220_64;
            if (*(uint32_u *)(v10 + 8) == 0) {
                v11 = (uint64_t)&g_141a682c0;
            } else {
                v11 = *(uint64_u *)v10;
            }
            if ((uint32_t)_wcsicmp(v11, v5 ? (uint64_t)v3 : (uint64_t)&g_141a682c0) /* likely */ != 0) goto continue_140ede98a;
            if (v8 == -1) break;
            v12 = a1->f0x220_64 + v9;
            goto L_b17;
        continue_140ede98a:
            v13 = *(uint32_u *)(a1->f0x220_64 + v9 + 24);
            v8 = v13;
        }
    }
    v12 = 0;
L_b17:
    v14 = v12 == 0 ? 0 : v12 + 16;
    if (v3 != NULL) {
        sub_140324820(v3) /* likely */;
    }
    if (a3 == NULL || *(uint16_u *)a3 == 0) {
        v15 = 0;
    } else {
        v15 = (uint32_t)(wcslen(a3) /* likely */ + 1);
    }
    local_38 = 0;
    local_30 = v15;
    local_2c = v15;
    if ((int32_t)v15 < 1) {
        v16 = NULL;
        v17 = NULL;
    } else {
        v16 = (void *)sub_140324c10(0, (uint32_t)(v15 << 1), 8) /* likely */;
        v17 = v16;
    }
    if ((uint32_t)v15 != 0) {
        memcpy(v16, a3, (int64_t)(int32_t)v15 << 1) /* likely */;
    }
    v18 = a1->f0x268_32;
    if (v18 != 0) {
        v19 = (uint32_t)v15 != 0;
        v20 = a1->f0x260_64;
        v21 = *(uint32_u *)(((v20 == 0 ? (uint64_t)a1 + 600 : 0) | v20) + (((int32_t)sub_1402dceb0(v19 ? (uint64_t)v16 : (uint64_t)&g_141a682c0) & ((int64_t)v18 - 1)) << 2));
        v22 = v21;
        while (v22 != -1) {
            v23 = (int64_t)v22 << 5;
            v24 = v23 + a1->f0x220_64;
            if (*(uint32_u *)(v24 + 8) == 0) {
                v25 = (uint64_t)&g_141a682c0;
            } else {
                v25 = *(uint64_u *)v24;
            }
            if ((uint32_t)_wcsicmp(v25, v19 ? (uint64_t)v17 : (uint64_t)&g_141a682c0) /* likely */ != 0) goto continue_140edeabe;
            if (v22 == -1) break;
            v26 = a1->f0x220_64 + v23;
            goto L_b38;
        continue_140edeabe:
            v27 = *(uint32_u *)(v23 + a1->f0x220_64 + 24);
            v22 = v27;
        }
    }
    v26 = 0;
L_b38:
    v28 = v26 == 0 ? 0 : v26 + 16;
    if (v17 != NULL) {
        sub_140324820(v17) /* likely */;
    }
    if (v14 == 0 || v28 == 0) {
        return;
    }
    v29 = (void *)a1 + 624;
    v30 = (struct s_140ede870_32 *)sub_140ef3680(v29, *(uint32_u *)v14);
    v31 = (struct s_140ede870_33 *)sub_140ef3680(v29, *(uint32_u *)v28);
    if (v30 == NULL || v31 == NULL) {
        return;
    }
    if ((void *)&v31->f0x8_64 == &v30->f0x8_64) {
        return;
    }
    v32 = v30->f0x10_32;
    if (v32 < 1) {
        return;
    }
    v33 = v31->f0x10_32 + v32;
    if (v33 > (int32_t)v31->f0x14_32) {
        v31->f0x14_32 = v33;
        v34 = v31->f0x8_64;
        if (v34 != 0 || v33 >= 1) {
            v31->f0x8_64 = sub_140324c10(v34, (uint32_t)(v33 << 3), 8) /* likely */;
        }
    }
    memcpy(v31->f0x8_64 + ((int64_t)(int32_t)v31->f0x10_32 << 3), v30->f0x8_64, (int64_t)(int32_t)v30->f0x10_32 << 3) /* likely */;
    v31->f0x10_32 = v31->f0x10_32 + v30->f0x10_32;
    return;
}
