/* sub_1402d4220 @ 0x1402d4220
 * 281 bytes, 12 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1402d426a sub_1402d2f70
 *   0x1402d4288 sub_1402d7bd0
 *   0x1402d42a8 sub_140324c10
 *   0x1402d42cd memcpy (import)
 *   0x1402d4302 sub_140324c10
 *   0x1402d431e memcpy (import)
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1402d4220(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_1402d4220_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d4220_1) == 16, "");

struct s_1402d4220_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d4220_2) == 12, "");

struct s_1402d4220_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402d4220_0) == 12, "");

// 0x1402d4220 sub_1402d4220 (281 bytes)
// likely: the result (heuristic)
struct s_1402d4220_1 *sub_1402d4220(struct s_1402d4220_0 *a1, struct s_1402d4220_1 *a2, struct s_1402d4220_2 *a3)
{
    uint32_t v1, v6;
    int32_t v2, v4, v7, v8;
    uint64_t v3, v9, v10;
    bool v5;
    uint64_t local_30;
    uint32_t local_28;
    uint32_t local_24;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    v1 = a3->f0x8_32;
    v2 = a1->f0x8_32;
    if (v1 == 0) {
        a2->f0x0_64 = 0;
        a2->f0x8_32 = v2;
        a2->f0xc_32 = v2;
        if (v2 < 1) {
            v3 = 0;
        } else {
            v3 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            a2->f0x0_64 = v3;
        }
        v4 = a2->f0x8_32;
        if (v4 != 0) {
            memcpy(v3, a1->f0x0_64, (int64_t)v4 << 1) /* likely */;
        }
    } else {
        v5 = v2 == 0;
        v6 = v5 ? v1 : v1 - 1;
        sub_1402d2f70(&local_30, a1, v6);
        v7 = local_28 + v6;
        local_28 = v7;
        v8 = local_24;
        if (v7 <= v8) {
            v9 = local_30;
        } else {
            v10 = sub_1402d7bd0((uint32_t)v7, (uint32_t)v8, 2);
            local_24 = v10;
            v9 = local_30;
            if (v9 != 0 || (int32_t)v10 >= 1) {
                v9 = sub_140324c10(v9, (uint32_t)(v10 << 1), 8) /* likely */;
                local_30 = v9;
            }
        }
        memcpy(v9 + ((int64_t)(v5 ? v2 : v2 - 1) << 1), a3->f0x0_64, (int64_t)(int32_t)a3->f0x8_32 << 1) /* likely */;
        a2->f0x0_64 = local_30;
        a2->f0x8_32 = local_28;
        a2->f0xc_32 = local_24;
    }
    return a2;
}
