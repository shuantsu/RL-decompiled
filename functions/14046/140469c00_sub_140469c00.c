/* sub_140469c00 @ 0x140469c00
 * 525 bytes, 20 blocks, 150 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140469c63 sub_14038f7b0
 *   0x140469c6f sub_14038f7b0
 *   0x140469c7b sub_140469f40
 *   0x140469c8e sub_14038f7b0
 *   0x140469c9a sub_14038f7b0
 *   0x140469ca6 sub_140469f40
 *   0x140469cb2 sub_14038f7b0
 *   0x140469ccb (indirect)
 *   0x140469cdc sub_140324820
 *   0x140469ce8 sub_14038f7b0
 *   0x140469cf4 sub_14038f7b0
 *   0x140469d0d (indirect)
 *   0x140469d2d sub_1403a6150
 *   0x140469d5e sub_1403c4d50
 *   0x140469d78 sub_140324820
 *   0x140469da4 sub_140324820
 *   0x140469db1 sub_14038f7b0
 *   0x140469dbd sub_14038f7b0
 *   0x140469dc9 sub_140469f40
 *   0x140469de2 (indirect)
 *   0x140469df3 sub_140324820
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140469c00(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rdi, r9, r12, r13, r14, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140469c00_1 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[88];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[96];
            uint32_t f0x60_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[96];
            uint64_t f0x60_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140469c00_1) == 104, "");

struct s_140469c00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140469c00_0) == 28, "");

struct s_14038f7b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140469c00_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140469c00_32) == 8, "");

struct s_140469c00_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140469c00_33) == 8, "");

struct s_140469c00_34 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140469c00_34) == 8, "");

struct s_140469c00_35 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140469c00_35) == 16, "");

struct s_140469c00_36 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140469c00_36) == 8, "");

// 0x140469c00 sub_140469c00 (525 bytes)
// likely: the result (heuristic)
struct s_140469c00_0 *sub_140469c00(struct s_140469c00_0 *a1, struct s_140469c00_1 *a2)
{
    struct s_140469c00_35 *v1;
    uint64_t v2, v3, v8, v10;
    struct s_140469c00_36 *v4;
    int32_t v5;
    struct s_140469c00_32 *v6, *v9;
    struct s_140469c00_33 *v7;
    uint64_t local_48;
    uint8_t local_40[8];
    uint64_t local_38;
    uint64_t local_30;
    uint8_t shadow_0; // in the caller's frame: entry sp + 8
    uint8_t shadow_2[8]; // in the caller's frame: entry sp + 24

    local_48 = 0;
    *(uint64_u *)local_40 = 0;
    if (a1->f0x18_32 == 0) {
        shadow_0 = a2->f0x60_8 & 1;
        v1 = (struct s_140469c00_35 *)sub_1403c4d50(a2, &local_38);
        if ((void *)&local_48 != v1) {
            v2 = local_48;
            if (v2 != 0) {
                sub_140324820(v2) /* likely */;
            }
            local_48 = v1->f0x0_64;
            v1->f0x0_64 = 0;
            *(uint32_u *)local_40 = v1->f0x8_32;
            *(uint32_u *)&local_40[4] = v1->f0xc_32;
            v1->f0x8_64 = 0;
        }
        local_30 = 0;
        v3 = local_38;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
        v4 = (struct s_140469c00_36 *)sub_140469f40(sub_14038f7b0(sub_14038f7b0(a1, &local_48), (void *)a2 + 8), (void *)a2 + 24);
        VCALL(v4, 1)(v4, &shadow_0, 1) /* likely */;
    } else {
        *(uint128_u *)a2 = 0;
        *(uint128_u *)((void *)a2 + 16) = 0;
        *(uint128_u *)((void *)a2 + 32) = 0;
        *(uint128_u *)((void *)a2 + 48) = 0;
        *(uint128_u *)((void *)a2 + 64) = 0;
        *(uint128_u *)((void *)a2 + 80) = 0;
        a2->f0x60_64 = 0;
        v5 = a1->f0x8_32;
        if (v5 < 6) {
            v6 = (struct s_140469c00_32 *)sub_14038f7b0(sub_14038f7b0(a1, &local_48), (void *)a2 + 8);
            VCALL(v6, 1)(v6, &shadow_0, 1) /* likely */;
        } else if (v5 < 12) {
            local_38 = 0;
            local_30 = 0;
            v7 = (struct s_140469c00_33 *)sub_14038f7b0(sub_140469f40(sub_14038f7b0(sub_14038f7b0(a1, &local_48), (void *)a2 + 8), (void *)a2 + 24), &local_38);
            VCALL(v7, 1)(v7, &shadow_0, 1) /* likely */;
            local_30 = 0;
            v8 = local_38;
            if (v8 != 0) {
                sub_140324820(v8) /* likely */;
            }
        } else {
            v9 = (struct s_140469c00_32 *)sub_140469f40(sub_14038f7b0(sub_14038f7b0(a1, &local_48), (void *)a2 + 8), (void *)a2 + 24);
            VCALL(v9, 1)(v9, &shadow_0, 1) /* likely */;
        }
        a2->f0x0_64 = *(uint64_u *)sub_1403a6150(shadow_2, *(uint32_u *)local_40 != 0 ? local_48 : (uint64_t)&g_141a682c0, 1);
        a2->f0x60_32 = a2->f0x60_32 & 0xfffffffe;
        a2->f0x60_32 = a2->f0x60_32 | (shadow_0 != 0);
    }
    *(uint64_u *)local_40 = 0;
    v10 = local_48;
    if (v10 != 0) {
        sub_140324820(v10) /* likely */;
    }
    return a1;
}
