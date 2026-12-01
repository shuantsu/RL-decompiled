/* sub_140d2cb10 @ 0x140d2cb10
 * 715 bytes, 43 blocks, 195 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d2cb62 sub_140324820
 *   0x140d2cb7a sub_140324820
 *   0x140d2cbab sub_140324c10
 *   0x140d2cbc6 (indirect)
 *   0x140d2cbf7 sub_1402d7bd0
 *   0x140d2cc16 sub_140324c10
 *   0x140d2cc37 (indirect)
 *   0x140d2cc4c (indirect)
 *   0x140d2cc5a sub_14038eaa0
 *   0x140d2cc78 wcslen (import)
 *   0x140d2cca2 sub_140324c10
 *   0x140d2ccbe memcpy (import)
 *   0x140d2cce7 sub_14038f780
 *   0x140d2ccfb (indirect)
 *   0x140d2cd0c sub_14038eaa0
 *   0x140d2cd2b wcslen (import)
 *   0x140d2cd55 sub_140324c10
 *   0x140d2cd72 memcpy (import)
 *   0x140d2cd9e sub_14038f780
 *   0x140d2cdba __security_check_cookie
 * structure: 23 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x1423a8840 g_1423a8840 read 8
 *   0x14250dd38 g_14250dd38 read 8
 * interface:
 *   signature: i64@rax sub_140d2cb10(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d2cb10_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2cb10_1) == 16, "");

struct s_140d2cb10_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2cb10_32) == 264, "");

struct s_140d2cb10_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2cb10_33) == 264, "");

// 0x140d2cb10 sub_140d2cb10 (715 bytes)
// likely: the result (heuristic)
uint64_t sub_140d2cb10(uint64_t a1, struct s_140d2cb10_1 *a2)
{
    uint64_t v1, v3, v4, v5, v7, v8, v9, v16, v17, v24, v33;
    int32_t v2, v12, v13, v14, v15, v22, v25, v31, v34, v36;
    void *v6, *v10, *v18, *v19, *v20, *v21, *v23, *v26, *v27, *v28, *v29, *v30, *v32, *v35;
    uint32_t v11;
    uint8_t local_288[32];
    uint64_t local_268;
    uint8_t local_258[256];
    uint64_t local_158;
    uint8_t local_148[256];
    uint64_t local_48;

    v1 = *(uint64_u *)&g_1423a8840 ^ (uint64_t)local_288;
    v2 = a2->f0x8_32;
    if (v2 >= 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = v3 + a2->f0x0_64;
            *(uint64_u *)(v5 + 24) = 0;
            v6 = (void *)(v5 + 16);
            v7 = *(uint64_u *)v6;
            if (v7 != 0) {
                v1 = sub_140324820(v7) /* likely */;
                *(uint64_u *)v6 = 0;
            }
            *(uint64_u *)(v5 + 8) = 0;
            v8 = *(uint64_u *)v5;
            if (v8 != 0) {
                v1 = sub_140324820(v8) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            v3 = v3 + 32;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    a2->f0x8_32 = 0;
    if (a2->f0xc_32 != 0) {
        a2->f0xc_32 = 0;
        v9 = a2->f0x0_64;
        if (v9 != 0) {
            v1 = sub_140324c10(v9, 0, 8) /* likely */;
            a2->f0x0_64 = v1;
        }
    }
    v10 = *(ptr_u *)&g_14250dd38;
    if (v10 == NULL) {
        return v1;
    }
    v1 = VCALL(v10, 18)(v10) /* likely */;
    if ((int32_t)v1 < 1) {
        return v1;
    }
    v11 = 0;
    do {
        v12 = a2->f0x8_32;
        v13 = v12 + 1;
        a2->f0x8_32 = v13;
        v14 = a2->f0xc_32;
        if (v13 > v14) {
            v15 = (uint32_t)sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 32);
            a2->f0xc_32 = v15;
            v16 = a2->f0x0_64;
            if (v16 != 0 || v15 >= 1) {
                a2->f0x0_64 = sub_140324c10(v16, (uint32_t)(v15 << 5), 8) /* likely */;
            }
        }
        v17 = ((int64_t)v12 << 5) + a2->f0x0_64;
        v18 = *(ptr_u *)&g_14250dd38;
        VCALL(v18, 19)(v18, &local_268, v11) /* likely */;
        v19 = *(ptr_u *)&g_14250dd38;
        v20 = *(ptr_u *)(sub_14038eaa0(local_258, VCALL(v19, 20)(v19, local_268) /* likely */) + 256);
        v21 = *(ptr_u *)v17;
        if (v21 != v20) {
            if (*(uint16_u *)v20 == 0) {
                v22 = 0;
            } else {
                v22 = (uint32_t)(wcslen(v20) /* likely */ + 1);
            }
            *(uint32_u *)(v17 + 12) = v22;
            v23 = (void *)(v17 + 8);
            *(uint32_u *)v23 = v22;
            if (v21 != NULL || v22 >= 1) {
                v24 = sub_140324c10(v21, (uint32_t)(v22 << 1), 8) /* likely */;
                *(uint64_u *)v17 = v24;
            } else {
                v24 = 0;
            }
            v25 = *(uint32_u *)v23;
            if (v25 != 0) {
                memcpy(v24, v20, (int64_t)v25 << 1) /* likely */;
            }
        }
        v26 = (void *)local_158;
        if (v26 != NULL) {
            *(uint16_u *)v26 = 0;
            if (local_158 != (uint64_t)local_258) {
                sub_14038f780();
            }
        }
        v27 = *(ptr_u *)&g_14250dd38;
        v28 = *(ptr_u *)(sub_14038eaa0(local_148, VCALL(v27, 21)(v27, local_268) /* likely */) + 256);
        v29 = (void *)(v17 + 16);
        v30 = *(ptr_u *)v29;
        if (v30 != v28) {
            if (*(uint16_u *)v28 == 0) {
                v31 = 0;
            } else {
                v31 = (uint32_t)(wcslen(v28) /* likely */ + 1);
            }
            *(uint32_u *)(v17 + 28) = v31;
            v32 = (void *)(v17 + 24);
            *(uint32_u *)v32 = v31;
            if (v30 != NULL || v31 >= 1) {
                v33 = sub_140324c10(v30, (uint32_t)(v31 << 1), 8) /* likely */;
                *(uint64_u *)v29 = v33;
            } else {
                v33 = 0;
            }
            v34 = *(uint32_u *)v32;
            if (v34 != 0) {
                memcpy(v33, v28, (int64_t)v34 << 1) /* likely */;
            }
        }
        v35 = (void *)local_48;
        if (v35 == NULL) goto continue_b41;
        *(uint16_u *)v35 = 0;
        if (local_48 == (uint64_t)local_148) {
            v35 = (void *)local_148;
        } else {
            v35 = (void *)sub_14038f780();
        }
    continue_b41:
        v36 = v11 + 1;
        v11 = v36;
    } while ((int32_t)v11 < (int32_t)v1);
    return (uint64_t)v35;
}
