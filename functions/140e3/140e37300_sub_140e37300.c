/* sub_140e37300 @ 0x140e37300
 * 399 bytes, 21 blocks, 119 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e37377 sub_140324c10
 *   0x140e37391 sub_140324e20
 *   0x140e373b3 sub_1402d2f70
 *   0x140e373d1 sub_1402d7bd0
 *   0x140e373f1 sub_140324c10
 *   0x140e37434 sub_140324820
 *   0x140e37453 sub_140324c10
 *   0x140e37472 memcpy (import)
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140e37300(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e37300_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37300_0) == 16, "");

struct s_140e37300_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37300_1) == 12, "");

// 0x140e37300 sub_140e37300 (399 bytes)
// likely: the result (heuristic)
struct s_140e37300_0 *sub_140e37300(struct s_140e37300_0 *a1, struct s_140e37300_1 *a2)
{
    int32_t v1, v2, v5, v6, v8, v9, v13, v14;
    bool v3, v11;
    uint64_t v4, v7, v10, v16;
    uint32_t v12;
    void *v15;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    v1 = a2->f0x8_32;
    v2 = v1 - 1;
    v3 = v1 == 0;
    if ((v3 ? 0 : v2) < 29) {
        a1->f0x0_64 = 0;
        a1->f0x8_32 = v1;
        a1->f0xc_32 = v1;
        if (v1 < 1) {
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            a1->f0x0_64 = v4;
        }
        v5 = a1->f0x8_32;
        if (v5 != 0) {
            memcpy(v4, a2->f0x0_64, (int64_t)v5 << 1) /* likely */;
        }
    } else {
        if (v3) {
            v6 = 0;
            v7 = (uint64_t)&g_141a682c0;
        } else {
            v6 = v2;
            v7 = a2->f0x0_64;
        }
        v8 = v6 > 29 ? 29 : v6;
        v9 = v8 == 0 ? 0 : v8 + 1;
        local_20 = 0;
        local_18 = v9;
        local_14 = v9;
        if (v9 < 1) {
            v10 = 0;
        } else {
            v10 = sub_140324c10(0, (uint32_t)(v9 << 1), 8) /* likely */;
            local_20 = v10;
        }
        v11 = v9 == 0;
        if (!v11) {
            sub_140324e20(v10, v7, (uint32_t)v9) /* likely */;
        }
        v12 = (int32_t)-(int32_t)(v9 != 0) + 4;
        sub_1402d2f70(&local_30, &local_20, v12);
        v13 = local_28 + v12;
        local_28 = v13;
        v14 = local_24;
        if (v13 <= v14) {
            v15 = (void *)local_30;
        } else {
            v16 = sub_1402d7bd0((uint32_t)v13, (uint32_t)v14, 2);
            local_24 = v16;
            v15 = (void *)local_30;
            if (v15 != NULL || (int32_t)v16 >= 1) {
                v15 = (void *)sub_140324c10(v15, (uint32_t)(v16 << 1), 8) /* likely */;
                local_30 = (uint64_t)v15;
            }
        }
        *(uint64_u *)(v15 + ((int64_t)(v11 ? v9 : v9 - 1) << 1)) = 0x2e002e002e;
        a1->f0x0_64 = local_30;
        a1->f0x8_32 = local_28;
        a1->f0xc_32 = local_24;
        if (v10 != 0) {
            sub_140324820(v10) /* likely */;
        }
    }
    return a1;
}
