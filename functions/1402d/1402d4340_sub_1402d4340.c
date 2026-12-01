/* sub_1402d4340 @ 0x1402d4340
 * 305 bytes, 12 blocks, 92 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d4376 wcslen (import)
 *   0x1402d439b sub_1402d2f70
 *   0x1402d43b9 sub_1402d7bd0
 *   0x1402d43d9 sub_140324c10
 *   0x1402d43fd memcpy (import)
 *   0x1402d4433 sub_140324c10
 *   0x1402d444f memcpy (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402d4340(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1402d4340_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d4340_1) == 16, "");

struct s_1402d4340_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d4340_0) == 12, "");

// 0x1402d4340 sub_1402d4340 (305 bytes)
// likely: the result (heuristic)
struct s_1402d4340_1 *sub_1402d4340(struct s_1402d4340_0 *a1, struct s_1402d4340_1 *a2, void *a3)
{
    int32_t v1, v3, v5, v7, v8, v9;
    uint64_t v2, v4, v10, v11;
    bool v6;
    uint64_t local_40;
    uint32_t local_38;
    uint32_t local_34;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = a1->f0x8_32;
    if (*(uint16_u *)a3 == 0) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = v1;
        a2->f0xc_32 = v1;
        if (v1 < 1) {
            v2 = 0;
        } else {
            v2 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
            a2->f0x0_64 = v2;
        }
        v3 = a2->f0x8_32;
        if (v3 != 0) {
            memcpy(v2, a1->f0x0_64, (int64_t)v3 << 1) /* likely */;
        }
    } else {
        v4 = wcslen(a3) /* likely */;
        v5 = v4 + 1;
        v6 = v1 == 0;
        v7 = v6 ? (uint32_t)v5 : (uint32_t)v4;
        sub_1402d2f70(&local_40, a1, (uint32_t)v7);
        v8 = local_38 + v7;
        local_38 = v8;
        v9 = local_34;
        if (v8 <= v9) {
            v10 = local_40;
        } else {
            v11 = sub_1402d7bd0((uint32_t)v8, (uint32_t)v9, 2);
            local_34 = v11;
            v10 = local_40;
            if (v10 != 0 || (int32_t)v11 >= 1) {
                v10 = sub_140324c10(v10, (uint32_t)(v11 << 1), 8) /* likely */;
                local_40 = v10;
            }
        }
        memcpy(v10 + ((int64_t)(v6 ? v1 : v1 - 1) << 1), a3, (int64_t)v5 << 1) /* likely */;
        a2->f0x0_64 = local_40;
        a2->f0x8_32 = local_38;
        a2->f0xc_32 = local_34;
    }
    return a2;
}
