/* sub_140d255e0 @ 0x140d255e0
 * 717 bytes, 39 blocks, 192 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2561d sub_1403f5890
 *   0x140d2563b (indirect)
 *   0x140d2568c (indirect)
 *   0x140d256b3 sub_1402d7bd0
 *   0x140d256d3 sub_140324c10
 *   0x140d25703 sub_14038eaa0
 *   0x140d25722 wcslen (import)
 *   0x140d2574b sub_140324c10
 *   0x140d25767 memcpy (import)
 *   0x140d2578f sub_14038f780
 *   0x140d257a3 sub_14038eaa0
 *   0x140d257c3 wcslen (import)
 *   0x140d257ec sub_140324c10
 *   0x140d25809 memcpy (import)
 *   0x140d25834 sub_14038f780
 *   0x140d2585e sub_140396550
 *   0x140d2588d __security_check_cookie
 * structure: 18 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141e09bc0 u"Failed to grab lobby setting: LobbyId: %I64u, DataIndex: %i"
 * globals:
 *   0x1422b1420 g_1422b1420 read 8
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14250dd70 g_14250dd70 read 8
 *   0x14250e6e0 g_14250e6e0 arg
 *   0x14250eae0 g_14250eae0 arg|stored
 * interface:
 *   signature: i32@rax sub_140d255e0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d255e0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d255e0_1) == 16, "");

struct s_140d255e0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d255e0_32) == 264, "");

struct s_140d255e0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d255e0_33) == 264, "");

struct s_140396550_0; /* likely: accessed elsewhere (types.h) */

// 0x140d255e0 sub_140d255e0 (717 bytes)
// likely: the result (heuristic)
int32_t sub_140d255e0(uint64_t a1, struct s_140d255e0_1 *a2, void *a3)
{
    void *v1, *v7, *v16, *v17, *v19, *v22, *v23, *v24, *v25, *v27, *v30;
    uint32_t v2, v5, v6;
    uint64_t v3, v12, v13, v14, v15, v20, v28;
    int32_t v4, v8, v9, v10, v11, v18, v21, v26, v29, v31;
    uint32_t local_278;
    uint64_t local_270;
    uint8_t local_268[256];
    uint64_t local_168;
    uint8_t local_158[256];
    uint64_t local_58;

    local_270 = (uint64_t)a3;
    sub_1403f5890(a2, 0);
    v1 = *(ptr_u *)&g_14250dd70;
    if (v1 == NULL) {
        v2 = 0;
        return v2;
    }
    v3 = *(uint64_u *)a3;
    v4 = (uint32_t)VCALL(v1, 21)(v1, v3) /* likely */;
    local_278 = v4;
    if (v4 >= 1) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = *(ptr_u *)&g_14250dd70;
            if ((uint8_t)VCALL(v7, 22)(v7, v3, v5, &g_14250e6e0, 1024, &g_14250eae0, 1024) /* likely */ == 0) {
                sub_140396550(*(uint64_u *)&g_1422b1420, 849, u"Failed to grab lobby setting: LobbyId: %I64u, DataIndex: %i", *(uint64_u *)a3, v5) /* likely */;
            } else {
                v8 = a2->f0x8_32;
                v9 = v8 + 1;
                a2->f0x8_32 = v9;
                v10 = a2->f0xc_32;
                if (v9 > v10) {
                    v11 = (uint32_t)sub_1402d7bd0((uint32_t)v9, (uint32_t)v10, 32);
                    a2->f0xc_32 = v11;
                    v12 = a2->f0x0_64;
                    if (v12 != 0 || v11 >= 1) {
                        a2->f0x0_64 = sub_140324c10(v12, (uint32_t)(v11 << 5), 8) /* likely */;
                    }
                }
                v13 = (int64_t)v8 << 5;
                v14 = v13 + a2->f0x0_64;
                *(uint128_u *)v14 = 0;
                *(uint128_u *)(v14 + 16) = 0;
                v15 = a2->f0x0_64 + v13;
                v16 = *(ptr_u *)(sub_14038eaa0(local_268, &g_14250e6e0) + 256);
                v17 = *(ptr_u *)v15;
                if (v17 != v16) {
                    if (*(uint16_u *)v16 == 0) {
                        v18 = 0;
                    } else {
                        v18 = (uint32_t)(wcslen(v16) /* likely */ + 1);
                    }
                    *(uint32_u *)(v15 + 12) = v18;
                    v19 = (void *)(v15 + 8);
                    *(uint32_u *)v19 = v18;
                    if (v17 != NULL || v18 >= 1) {
                        v20 = sub_140324c10(v17, (uint32_t)(v18 << 1), 8) /* likely */;
                        *(uint64_u *)v15 = v20;
                    } else {
                        v20 = 0;
                    }
                    v21 = *(uint32_u *)v19;
                    if (v21 != 0) {
                        memcpy(v20, v16, (int64_t)v21 << 1) /* likely */;
                    }
                }
                v22 = (void *)local_168;
                if (v22 != NULL) {
                    *(uint16_u *)v22 = 0;
                    if (local_168 != (uint64_t)local_268) {
                        sub_14038f780();
                    }
                }
                v23 = *(ptr_u *)(sub_14038eaa0(local_158, &g_14250eae0) + 256);
                v24 = (void *)(v15 + 16);
                v25 = *(ptr_u *)v24;
                if (v25 != v23) {
                    if (*(uint16_u *)v23 == 0) {
                        v26 = 0;
                    } else {
                        v26 = (uint32_t)(wcslen(v23) /* likely */ + 1);
                    }
                    *(uint32_u *)(v15 + 28) = v26;
                    v27 = (void *)(v15 + 24);
                    *(uint32_u *)v27 = v26;
                    if (v25 != NULL || v26 >= 1) {
                        v28 = sub_140324c10(v25, (uint32_t)(v26 << 1), 8) /* likely */;
                        *(uint64_u *)v24 = v28;
                    } else {
                        v28 = 0;
                    }
                    v29 = *(uint32_u *)v27;
                    if (v29 != 0) {
                        memcpy(v28, v23, (int64_t)v29 << 1) /* likely */;
                    }
                }
                v30 = (void *)local_58;
                if (v30 != NULL) {
                    *(uint16_u *)v30 = 0;
                    if (local_58 != (uint64_t)local_158) {
                        sub_14038f780();
                    }
                }
                a3 = (void *)local_270;
                v6 = 1;
            }
            v31 = v5 + 1;
            v5 = v31;
        } while ((int32_t)v5 < (int32_t)local_278);
        return v6;
    }
    v2 = v4 == 0;
    return v2;
}
