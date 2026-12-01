/* sub_1402d40b0 @ 0x1402d40b0
 * 365 bytes, 18 blocks, 105 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d40f7 sub_140324c10
 *   0x1402d411a memcpy (import)
 *   0x1402d4168 sub_1402d7bd0
 *   0x1402d418b sub_140324c10
 *   0x1402d41ab sub_1402d50b0
 *   0x1402d41ce sub_140324c10
 *   0x1402d41ea memcpy (import)
 *   0x1402d41ff sub_140324820
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402d40b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1402d40b0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d40b0_1) == 16, "");

struct s_1402d40b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d40b0_0) == 12, "");

struct s_1402d40b0_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d40b0_32) == 12, "");

// 0x1402d40b0 sub_1402d40b0 (365 bytes)
// likely: the result (heuristic)
struct s_1402d40b0_1 *sub_1402d40b0(struct s_1402d40b0_0 *a1, struct s_1402d40b0_1 *a2, void *a3)
{
    int32_t v1, v5, v6, v9, v11;
    uint64_t v2, v7, v10, v12;
    void *v3, *v4;
    struct s_1402d40b0_32 *v8;
    uint64_t local_20;
    uint8_t local_18[8];
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = a1->f0x8_32;
    local_20 = 0;
    *(uint32_u *)local_18 = v1;
    *(uint32_u *)&local_18[4] = v1;
    if (v1 < 1) {
        v2 = (uint32_t)v1;
        v3 = NULL;
        v4 = NULL;
    } else {
        v3 = (void *)sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_20 = (uint64_t)v3;
        v2 = *(uint32_u *)local_18;
        v4 = v3;
    }
    if ((uint32_t)v2 != 0) {
        memcpy(v3, a1->f0x0_64, (int64_t)(int32_t)v2 << 1, v2) /* likely */;
        v2 = *(uint32_u *)local_18;
        v4 = (void *)local_20;
    }
    if ((int32_t)v2 >= 2) {
        if (*(uint16_u *)(v4 + ((int64_t)(int32_t)(v2 - 2) << 1)) != 92) {
            v5 = (int32_t)-(int32_t)((uint32_t)v2 != 0) + 2 + (uint32_t)v2;
            *(uint32_u *)local_18 = v5;
            v6 = *(uint32_u *)&local_18[4];
            if (v5 > v6) {
                v7 = sub_1402d7bd0((uint32_t)v5, (uint32_t)v6, 2);
                *(uint32_u *)&local_18[4] = v7;
                v4 = (void *)local_20;
                if (v4 != NULL || (int32_t)v7 >= 1) {
                    v4 = (void *)sub_140324c10(v4, (uint32_t)(v7 << 1), 8) /* likely */;
                    local_20 = (uint64_t)v4;
                }
            }
            *(uint32_u *)(v4 + ((int64_t)(int32_t)((uint32_t)v2 == 0 ? (uint32_t)v2 : (uint32_t)(v2 - 1)) << 1)) = 92;
        }
    }
    v8 = (struct s_1402d40b0_32 *)sub_1402d50b0(&local_20, a3);
    v9 = v8->f0x8_32;
    a2->f0x0_64 = 0;
    a2->f0x8_32 = v9;
    a2->f0xc_32 = v9;
    if (v9 < 1) {
        v10 = 0;
    } else {
        v10 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
        a2->f0x0_64 = v10;
    }
    v11 = a2->f0x8_32;
    if (v11 != 0) {
        memcpy(v10, v8->f0x0_64, (int64_t)v11 << 1) /* likely */;
    }
    *(uint64_u *)local_18 = 0;
    v12 = local_20;
    if (v12 != 0) {
        sub_140324820(v12) /* likely */;
    }
    return a2;
}
