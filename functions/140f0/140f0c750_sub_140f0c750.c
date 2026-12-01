/* sub_140f0c750 @ 0x140f0c750
 * 439 bytes, 24 blocks, 120 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419f8dd0
 * calls:
 *   0x140f0c78c sub_1402e3790
 *   0x140f0c7e4 wcslen (import)
 *   0x140f0c809 sub_140324c10
 *   0x140f0c825 memcpy (import)
 *   0x140f0c851 sub_140398300
 *   0x140f0c871 sub_140398300
 *   0x140f0c8ae sub_140324c10
 *   0x140f0c8d6 memcpy (import)
 *   0x140f0c8e9 sub_140324820
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141e7db78 u"TRUE"
 *   0x141e7db88 u"FALSE"
 *   0x141e7db94 u"%d"
 *   0x141e7dbc8 u"%.3f"
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140f0c750(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d2c80_0 (likely: the first parameter of 136 functions, structs.tsv)
 */
struct s_140f0c750_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0c750_0) == 32, "");

struct s_140f0c750_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64; /* pointer */
    uint64_t f0x10_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f0c750_1) == 24, "");

// 0x140f0c750 sub_140f0c750 (439 bytes)
// likely: the result (heuristic)
struct s_140f0c750_0 *sub_140f0c750(struct s_140f0c750_0 *a1, struct s_140f0c750_1 *a2)
{
    uint32_t v1;
    uint64_t v2, v4, v5, v6, v8;
    void *v3;
    int32_t v7;
    uint32_t local_28;
    uint64_t local_20;
    uint8_t local_18[8];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)a1;
    local_28 = 0;
    *(uint128_u *)a1 = 0;
    *(uint128_u *)&a1->f0x10_64 = 0;
    local_28 = 1;
    sub_1402e3790(a1, a2->f0x8_64);
    v1 = a2->f0x0_32;
    if (v1 == 2) {
        sub_140398300(&local_20, u"%d", *(uint32_u *)a2->f0x10_64) /* likely */;
        local_28 = 7;
        v2 = *(uint32_u *)local_18;
    } else if (v1 == 4) {
        sub_140398300(&local_20, u"%.3f", (uint64_t)v_fconvert32to64x2((uint64_t)*(uint32_u *)a2->f0x10_64)) /* likely */;
        local_28 = 11;
        v2 = *(uint32_u *)local_18;
    } else if (v1 == 5) {
        v3 = *(uint32_u *)a2->f0x10_64 != 0 ? (void *)u"TRUE" : (void *)u"FALSE";
        if (*(uint16_u *)v3 == 0) {
            v2 = 0;
        } else {
            v2 = (uint32_t)wcslen(v3) /* likely */ + 1;
        }
        local_20 = 0;
        *(uint32_u *)local_18 = v2;
        *(uint32_u *)&local_18[4] = v2;
        if ((int32_t)v2 < 1) {
            v4 = 0;
        } else {
            v4 = sub_140324c10(0, (uint32_t)(v2 << 1), 8) /* likely */;
            local_20 = v4;
            v2 = *(uint32_u *)local_18;
        }
        if ((uint32_t)v2 != 0) {
            memcpy(v4, v3, (int64_t)(int32_t)v2 << 1) /* likely */;
            v2 = *(uint32_u *)local_18;
        }
        local_28 = 3;
    } else {
        local_20 = 0;
        *(uint32_u *)local_18 = 0;
        *(uint32_u *)&local_18[4] = 0;
        local_28 = 3;
        v2 = 0;
    }
    if ((void *)&a1->f0x10_64 != &local_20) {
        a1->f0x1c_32 = v2;
        a1->f0x18_32 = v2;
        v5 = a1->f0x10_64;
        if (v5 != 0 || (int32_t)v2 >= 1) {
            v6 = sub_140324c10(v5, (uint32_t)(v2 << 1), 8) /* likely */;
            a1->f0x10_64 = v6;
            v2 = *(uint32_u *)local_18;
        } else {
            v6 = 0;
        }
        v7 = a1->f0x18_32;
        if (v7 != 0) {
            memcpy(v6, (uint32_t)v2 != 0 ? local_20 : (uint64_t)&g_141a682c0, (int64_t)v7 << 1) /* likely */;
        }
    }
    *(uint64_u *)local_18 = 0;
    v8 = local_20;
    if (v8 != 0) {
        sub_140324820(v8) /* likely */;
    }
    return a1;
}
