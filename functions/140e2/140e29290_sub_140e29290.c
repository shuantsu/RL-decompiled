/* sub_140e29290 @ 0x140e29290
 * 655 bytes, 31 blocks, 189 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f65e0
 * calls:
 *   0x140e292d9 sub_14038e7a0
 *   0x140e292f5 lstrlenA (import)
 *   0x140e29328 sub_140324c10
 *   0x140e2933e lstrlenA (import)
 *   0x140e29369 sub_140324c10
 *   0x140e2937f memcpy (import)
 *   0x140e293a2 sub_1402d7bd0
 *   0x140e293c1 sub_140324c10
 *   0x140e29408 sub_140324c10
 *   0x140e29424 memcpy (import)
 *   0x140e29447 sub_1402d32a0
 *   0x140e2946d sub_140703d60
 *   0x140e294a6 sub_1402d81e0
 *   0x140e294b1 sub_1402d3310
 *   0x140e294c6 sub_140324820
 *   0x140e294d8 sub_140324820
 *   0x140e294f7 sub_14038f780
 *   0x140e29506 __security_check_cookie
 * structure: 15 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_140e29290(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d8190_0 (likely: the first parameter of 2 functions, structs.tsv; constructor-like: it only stores to the structure and returns it)
 */
struct s_140e29290_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e29290_2) == 12, "");

struct s_140e29290_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e29290_0) == 16, "");

// 0x140e29290 sub_140e29290 (655 bytes)
// likely: the result (heuristic)
struct s_140e29290_0 *sub_140e29290(struct s_140e29290_0 *a1, int64_t a2, struct s_140e29290_2 *a3, void *a4)
{
    uint64_t v1, v6, v15;
    uint32_t v2, v5, v9, v11, v14;
    int32_t v3, v7, v10, v12, v13;
    void *v4, *v8, *v16;
    uint64_t local_138;
    uint32_t local_130;
    uint32_t local_12c;
    uint64_t local_128;
    uint8_t local_120[8];
    uint8_t local_118[16];
    uint32_t local_108;
    uint8_t local_100[16];
    uint64_t local_f0;
    uint8_t local_e8[128];
    uint64_t local_68;

    *(uint64_u *)local_118 = a2;
    local_f0 = (uint64_t)a1;
    local_108 = 0;
    sub_14038e7a0(local_e8, a4);
    local_138 = 0;
    local_12c = 0;
    v1 = local_68;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)lstrlenA(v1) /* likely */;
        v1 = local_68;
    }
    v3 = v2 + (a3->f0x8_32 + 1);
    local_130 = 0;
    if (v3 < 1) {
        v4 = NULL;
        v5 = 0;
    } else {
        local_12c = v3;
        v4 = (void *)sub_140324c10(0, (uint32_t)v3, 8) /* likely */;
        local_138 = (uint64_t)v4;
        v1 = local_68;
        v5 = v3;
    }
    if (v1 == 0) {
        v6 = 0;
    } else {
        v7 = (uint32_t)lstrlenA(v1) /* likely */;
        v8 = (void *)local_68;
        if (v7 < 1 || v8 == v4) {
            v6 = 0;
        } else {
            if (v7 > (int32_t)v5) {
                local_12c = v7;
                v4 = (void *)sub_140324c10(v4, (uint32_t)v7, 8) /* likely */;
                local_138 = (uint64_t)v4;
                v5 = v7;
            }
            memcpy(v4, v8, (int64_t)v7) /* likely */;
            v6 = (uint32_t)v7;
        }
        a2 = *(uint64_u *)local_118;
    }
    v9 = v6 + 1;
    local_130 = v9;
    if ((int32_t)v9 > (int32_t)v5) {
        v10 = (uint32_t)sub_1402d7bd0(v9, v5, 1);
        local_12c = v10;
        if (v4 != NULL || v10 >= 1) {
            v4 = (void *)sub_140324c10(v4, (uint32_t)v10, 8) /* likely */;
            local_138 = (uint64_t)v4;
            v5 = v10;
        } else {
            v5 = v10;
        }
    }
    *(uint8_t *)(v4 + (int32_t)v6) = 45;
    v11 = v9;
    if ((void *)&local_138 != a3) {
        v12 = a3->f0x8_32;
        if (v12 >= 1) {
            v13 = v12 + v9;
            if (v13 > (int32_t)v5) {
                local_12c = v13;
                if (v4 != NULL || v13 >= 1) {
                    v4 = (void *)sub_140324c10(v4, (uint32_t)v13, 8) /* likely */;
                    local_138 = (uint64_t)v4;
                }
            }
            memcpy(v4 + (int32_t)v9, a3->f0x0_64, (int64_t)(int32_t)a3->f0x8_32) /* likely */;
            v14 = a3->f0x8_32 + v9;
            local_130 = v14;
            v11 = v14;
        }
    }
    local_128 = 0;
    *(uint64_u *)local_120 = 0;
    sub_1402d32a0(local_100);
    sub_140703d60(local_100, a2, 32, v4, v11, &local_128) /* likely */;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    local_108 = 1;
    *(uint64_u *)local_118 = local_128;
    *(uint32_u *)&local_118[8] = *(uint32_u *)local_120;
    *(uint128_u *)local_118 = *(uint128_u *)local_118;
    sub_1402d81e0(local_118, a1);
    sub_1402d3310(local_100);
    *(uint64_u *)local_120 = 0;
    v15 = local_128;
    if (v15 != 0) {
        sub_140324820(v15) /* likely */;
        local_128 = 0;
    }
    if (v4 != NULL) {
        sub_140324820(v4) /* likely */;
    }
    v16 = (void *)local_68;
    if (v16 != NULL) {
        *(uint8_t *)v16 = 0;
        if (local_68 != (uint64_t)local_e8) {
            sub_14038f780();
        }
    }
    return a1;
}
