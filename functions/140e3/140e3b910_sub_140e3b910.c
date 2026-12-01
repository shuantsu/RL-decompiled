/* sub_140e3b910 @ 0x140e3b910
 * 496 bytes, 26 blocks, 145 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3b975 sub_140324c10
 *   0x140e3b9bd sub_140324c10
 *   0x140e3b9dc memcpy (import)
 *   0x140e3b9fe sub_1402d7bd0
 *   0x140e3ba1b sub_140324c10
 *   0x140e3ba37 sub_14038eaa0
 *   0x140e3ba52 wcslen (import)
 *   0x140e3ba79 sub_140324c10
 *   0x140e3ba95 memcpy (import)
 *   0x140e3babe sub_14038f780
 *   0x140e3bacc sub_140324820
 *   0x140e3bae0 __security_check_cookie
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140e3b910(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or code the analysis does not follow may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140e3b910_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140e3b910_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3b910_1) == 16, "");

struct s_140e3b910_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3b910_0) == 108, "");

struct s_140e3b910_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e3b910_32) == 264, "");

// 0x140e3b910 sub_140e3b910 (496 bytes)
// likely: the result (heuristic)
struct s_140e3b910_1 *sub_140e3b910(struct s_140e3b910_0 *a1, struct s_140e3b910_1 *a2)
{
    int32_t v1, v2, v6, v8, v10, v12, v14;
    void *v3, *v5, *v11, *v15;
    uint32_t v4, v9;
    uint64_t v7, v13;
    uint64_t local_178;
    uint8_t local_170[8];
    uint64_t local_160;
    uint8_t local_158[256];
    uint64_t local_58;

    local_160 = (uint64_t)a2;
    local_178 = 0;
    *(uint64_u *)local_170 = 0;
    v1 = a1->f0x68_32 + 1;
    if (v1 < 1) {
        v2 = 0;
        v3 = NULL;
        v4 = 0;
        v5 = NULL;
    } else {
        *(uint32_u *)&local_170[4] = v1;
        v3 = (void *)sub_140324c10(0, (uint32_t)v1, 8) /* likely */;
        local_178 = (uint64_t)v3;
        v2 = v1;
        v4 = v1;
        v5 = v3;
    }
    v6 = v2;
    if ((void *)&local_178 == &a1->f0x60_64) {
        v7 = 0;
    } else {
        v8 = a1->f0x68_32;
        if (v8 < 1) {
            v7 = 0;
        } else {
            if (v8 > v2) {
                *(uint32_u *)&local_170[4] = v8;
                v3 = (void *)sub_140324c10(v3, (uint32_t)v8, 8) /* likely */;
                local_178 = (uint64_t)v3;
                v6 = v8;
                v4 = v8;
                v5 = v3;
            }
            memcpy(v3, a1->f0x60_64, (int64_t)(int32_t)a1->f0x68_32) /* likely */;
            v7 = a1->f0x68_32;
        }
    }
    v9 = v7 + 1;
    *(uint32_u *)local_170 = v9;
    if ((int32_t)v9 > v6) {
        v10 = (uint32_t)sub_1402d7bd0(v9, v4, 1);
        *(uint32_u *)&local_170[4] = v10;
        if (v3 != NULL || v10 >= 1) {
            v5 = (void *)sub_140324c10(v3, (uint32_t)v10, 8) /* likely */;
            local_178 = (uint64_t)v5;
        }
    }
    *(uint8_t *)(v5 + (int32_t)v7) = 0;
    v11 = *(ptr_u *)(sub_14038eaa0(local_158, v5) + 256);
    if (v11 == NULL || *(uint16_u *)v11 == 0) {
        v12 = 0;
    } else {
        v12 = (uint32_t)(wcslen(v11) /* likely */ + 1);
    }
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v12;
    a2->f0xc_32 = v12;
    if (v12 < 1) {
        v13 = 0;
    } else {
        v13 = sub_140324c10(0, (uint32_t)(v12 << 1), 8) /* likely */;
        a2->f0x0_64 = v13;
    }
    v14 = a2->f0x8_32;
    if (v14 != 0) {
        memcpy(v13, v11, (int64_t)v14 << 1) /* likely */;
    }
    v15 = (void *)local_58;
    if (v15 != NULL) {
        *(uint16_u *)v15 = 0;
        if (local_58 != (uint64_t)local_158) {
            sub_14038f780();
        }
    }
    if (v5 != NULL) {
        sub_140324820(v5) /* likely */;
    }
    return a2;
}
