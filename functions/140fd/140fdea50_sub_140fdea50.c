/* sub_140fdea50 @ 0x140fdea50
 * 652 bytes, 54 blocks, 182 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdeb70 EnterCriticalSection (import)
 *   0x140fdeb80 LeaveCriticalSection (import)
 *   0x140fdeba8 LeaveCriticalSection (import)
 *   0x140fdebcd (indirect)
 *   0x140fdebe9 (indirect)
 *   0x140fdec60 EnterCriticalSection (import)
 *   0x140fdec70 LeaveCriticalSection (import)
 *   0x140fdecb0 SetEvent (import)
 * structure: 30 ifs, 0 switches, 6 loops, 4 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517bf8 g_142517bf8 read 8
 * interface:
 *   signature: i32@rax sub_140fdea50(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fdea50_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[20];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[8];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[20];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdea50_0) == 156, "");

struct s_140fdea50_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdea50_1) == 14, "");

struct s_140fdea50_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64; /* pointer */
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdea50_32) == 76, "");

struct s_140fdea50_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* struct s_140fdea50_33 * */
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdea50_33) == 24, "");

// 0x140fdea50 sub_140fdea50 (652 bytes)
// likely: the result (heuristic)
int32_t sub_140fdea50(struct s_140fdea50_0 *a1, struct s_140fdea50_1 *a2)
{
    uint64_t v1, v15, v26;
    uint8_t v2, v3, v4, v5;
    uint32_t v6, v7, v11, v12, v16, v17, v19, v23, v24, v27, v28, v34;
    struct s_140fdea50_32 *v8;
    int32_t v9, v14, v20, v21, v25, v30;
    void *v10, *v22, *v31, *v32, *v33;
    struct s_140fdea50_33 *v13;
    bool v18, v29;
    uint32_t local_48;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint32_t local_30;
    uint16_t local_2c;
    uint8_t local_2a;
    uint16_t local_29;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t local_10;
    uint8_t local_c;

    if (a1->f0x50_32 == 0) {
        return 1;
    }
    v1 = a1->f0x58_64;
    if (v1 == 0) {
        return 2;
    }
    local_40 = v1;
    v2 = a2->f0xd_8;
    local_38 = a1->f0x74_32;
    v3 = ((v2 & 1) << 1) | (a2->f0xc_8 & 1);
    local_29 = 0;
    v4 = local_c & 0xfc;
    local_20 = 0;
    v5 = v3 | v4;
    local_18 = 0;
    local_2c = 0;
    local_2a = 0;
    local_30 = 4;
    local_34 = 0;
    local_c = v5;
    if ((v5 & 1) == 0) {
        local_10 = a2->f0x8_32;
    } else {
        local_10 = a2->f0x8_32;
    }
    v6 = a1->f0x80_32;
    local_48 = 4;
    if (v6 == 0) {
        v7 = a1->f0x98_32;
        if (v7 == 0) {
            return 15;
        }
        v8 = *(ptr_u *)&g_142517bf8;
        for (;;) {
            v9 = v8->f0x0_32;
            if (v9 < 0) {
                v10 = (void *)v8 + 8;
                EnterCriticalSection(v10) /* likely */;
                if ((int32_t)v8->f0x0_32 < 0) break;
                LeaveCriticalSection(v10) /* likely */;
            } else {
                v11 = v8->f0x0_32;
                v8->f0x0_32 = (uint32_t)v9 == v11 ? (uint32_t)(v9 + 1) : v11;
                if ((uint32_t)v9 == v11) break;
            }
        }
        v12 = v8->f0x48_32;
        if (v12 == 0) {
            v13 = NULL;
        } else {
            v13 = *(ptr_u *)(v8->f0x40_64 + ((uint64_t)(v7 % v12) << 3));
            if (v13 != NULL) {
                while (v13->f0x10_32 != v7) {
                    v13 = (struct s_140fdea50_33 *)v13->f0x8_64;
                    if (v13 == NULL) break;
                }
            }
            if (v13 != NULL) {
                v13->f0x14_32 = v13->f0x14_32 + 1;
            }
        }
        v14 = v8->f0x0_32;
        if (v14 < 0) {
            LeaveCriticalSection((void *)v8 + 8) /* likely */;
            goto L_b26;
        }
        v15 = (uint32_t)v14;
        for (;;) {
            v16 = v15 - 1;
            v17 = v8->f0x0_32;
            v18 = (uint32_t)v15 == v17;
            v8->f0x0_32 = v18 ? v16 : v17;
            if (v18) {
                v19 = v16;
                break;
            }
            v20 = v8->f0x0_32;
            if (v20 <= -1) {
                LeaveCriticalSection((void *)v8 + 8) /* likely */;
                goto L_b26;
            }
            v15 = (uint32_t)v20;
        }
    } else {
        v8 = *(ptr_u *)&g_142517bf8;
        for (;;) {
            v21 = v8->f0x0_32;
            if (v21 < 0) {
                v22 = (void *)v8 + 8;
                EnterCriticalSection(v22) /* likely */;
                if ((int32_t)v8->f0x0_32 < 0) break;
                LeaveCriticalSection(v22) /* likely */;
            } else {
                v23 = v8->f0x0_32;
                v8->f0x0_32 = (uint32_t)v21 == v23 ? (uint32_t)(v21 + 1) : v23;
                if ((uint32_t)v21 == v23) break;
            }
        }
        v24 = v8->f0x48_32;
        if (v24 == 0) {
            v13 = NULL;
        } else {
            v13 = *(ptr_u *)(v8->f0x40_64 + ((uint64_t)(v6 % v24) << 3));
            if (v13 != NULL) {
                while (v13->f0x10_32 != v6) {
                    v13 = (struct s_140fdea50_33 *)v13->f0x8_64;
                    if (v13 == NULL) break;
                }
            }
            if (v13 != NULL) {
                v13->f0x14_32 = v13->f0x14_32 + 1;
            }
        }
        v25 = v8->f0x0_32;
        if (v25 < 0) {
            LeaveCriticalSection((void *)v8 + 8) /* likely */;
            goto L_b26;
        }
        v26 = (uint32_t)v25;
        for (;;) {
            v27 = v26 - 1;
            v28 = v8->f0x0_32;
            v29 = (uint32_t)v26 == v28;
            v8->f0x0_32 = v29 ? v27 : v28;
            if (v29) {
                v19 = v27;
                break;
            }
            v30 = v8->f0x0_32;
            if (v30 <= -1) {
                LeaveCriticalSection((void *)v8 + 8) /* likely */;
                goto L_b26;
            }
            v26 = (uint32_t)v30;
        }
    }
    if (v19 == 0 && (int32_t)v8->f0x30_32 >= 1) {
        SetEvent(v8->f0x38_64) /* likely */;
    }
L_b26:
    v31 = (void *)(v13 == NULL ? 0 : (uint64_t)v13 - 16);
    if (v31 == NULL) {
        return 15;
    }
    VCALL(v31, 17)(v31, &local_48) /* likely */;
    v32 = v31 + 16;
    v33 = v31 + 36;
    v34 = *(uint32_u *)v33;
    *(uint32_u *)v33 = v34 - 1;
    if (v34 == 1) {
        VCALL(v32, 3)(v32) /* likely */;
    }
    return 1;
}
