/* sub_140edc5d0 @ 0x140edc5d0
 * 512 bytes, 25 blocks, 138 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140edc633 sub_1402d3fe0
 *   0x140edc651 sub_140f055b0
 *   0x140edc69a sub_1402d3fe0
 *   0x140edc6b8 sub_140f055b0
 *   0x140edc6e6 sub_140f1d6c0
 *   0x140edc6f0 sub_140f1d6c0
 *   0x140edc729 sub_140edcd00
 *   0x140edc752 sub_140f0cba0
 *   0x140edc75d sub_140f0cba0
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142517638 g_142517638 read 8
 * interface:
 *   signature: i64@rax sub_140edc5d0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r9, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ea0850_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_140edc5d0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edc5d0_1) == 66, "");

struct s_140edc5d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edc5d0_0) == 66, "");

struct s_140f055b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140edc5d0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edc5d0_32) == 201, "");

struct s_140edc5d0_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint8_t f0xc8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edc5d0_33) == 201, "");

struct s_140edc5d0_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140edc5d0_34) == 177, "");

// 0x140edc5d0 sub_140edc5d0 (512 bytes)
// likely: the result (heuristic)
uint64_t sub_140edc5d0(struct s_140edc5d0_0 *a1, struct s_140edc5d0_1 *a2)
{
    struct s_140edc5d0_32 *v1;
    struct s_140edc5d0_33 *v2;
    uint64_t v3, v6;
    uint8_t v4, v5;
    int32_t v7, v8;
    uint64_t local_98;
    uint128_t local_90;
    uint128_t local_80;
    uint8_t local_70[16];
    uint8_t local_60[16];
    uint64_t local_50;
    uint128_t local_48;
    uint128_t local_38;
    uint8_t local_28[16];
    uint8_t local_18[16];
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    shadow_0 = (uint64_t)&local_98;
    *(uint128_u *)local_70 = 0;
    *(uint128_u *)local_60 = 0;
    local_98 = a1->f0x0_64;
    local_90 = *(uint128_u *)((void *)a1 + 8);
    local_80 = *(uint128_u *)((void *)a1 + 24);
    *(uint64_u *)local_70 = a1->f0x28_64;
    sub_1402d3fe0(&local_70[8], (void *)a1 + 48);
    *(uint8_t *)&local_60[8] = a1->f0x40_8;
    *(uint8_t *)&local_60[9] = a1->f0x41_8;
    v1 = (struct s_140edc5d0_32 *)sub_140f055b0(*(uint64_u *)&g_142517638, &local_98);
    shadow_0 = (uint64_t)&local_50;
    *(uint128_u *)local_28 = 0;
    *(uint128_u *)local_18 = 0;
    local_50 = a2->f0x0_64;
    local_48 = *(uint128_u *)((void *)a2 + 8);
    local_38 = *(uint128_u *)((void *)a2 + 24);
    *(uint64_u *)local_28 = a2->f0x28_64;
    sub_1402d3fe0(&local_28[8], (void *)a2 + 48);
    *(uint8_t *)&local_18[8] = a2->f0x40_8;
    *(uint8_t *)&local_18[9] = a2->f0x41_8;
    v2 = (struct s_140edc5d0_33 *)sub_140f055b0(*(uint64_u *)&g_142517638, &local_50);
    if (v1 != NULL) {
        if (v2 != NULL) {
            v3 = sub_140f1d6c0(v1);
            if ((uint32_t)v3 == (uint32_t)sub_140f1d6c0(v2)) {
                v4 = v2->f0xc8_8;
                v5 = v1->f0xc8_8;
                if (v5 == v4) {
                    v6 = sub_140edcd00(v1, v2);
                    return v6;
                }
                if ((*(uint8_t *)(*(uint64_u *)&g_142517638 + 176) & 1) == 0) {
                    if (v5 == 0) {
                        v7 = 0;
                    } else if (v5 == 1 || v5 == 2 || v5 == 3) {
                        v7 = 1;
                    } else {
                        v7 = 0xffffffff;
                    }
                    if (v4 == 0) {
                        v8 = 0;
                    } else if (v4 == 1 || v4 == 2 || v4 == 3) {
                        v8 = 1;
                    } else {
                        v8 = 0xffffffff;
                    }
                } else {
                    v7 = (uint32_t)sub_140f0cba0(v1);
                    v8 = (uint32_t)sub_140f0cba0(v2);
                }
                if (v7 != v8) {
                    return v7 > v8 ? (uint32_t)0xffffffff : 1;
                }
                v6 = sub_140edcd00(v1, v2);
            } else {
                v6 = (uint32_t)v3 != 0 ? (uint32_t)0xffffffff : 1;
            }
        } else {
            v6 = 0xffffffff;
        }
    } else {
        v6 = v2 != NULL;
    }
    return v6;
}
