/* sub_1409e0780 @ 0x1409e0780
 * 234 bytes, 9 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1409e07de sub_140324c10
 *   0x1409e07fc memcpy (import)
 *   0x1409e0812 sub_14032fcc0
 *   0x1409e0827 sub_140324820
 *   0x1409e0840 sub_140324820
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1409e0780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e55d0_0 (likely: the first parameter of 38 functions, structs.tsv)
 */
struct s_1409e0780_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e0780_2) == 12, "");

struct s_1409e0780_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409e0780_0) == 8, "");

struct s_1409e0780_1 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_1409e0780_1) == 16, "");

// 0x1409e0780 sub_1409e0780 (234 bytes)
// likely: the result (heuristic)
uint64_t sub_1409e0780(struct s_1409e0780_0 *a1, struct s_1409e0780_1 *a2, struct s_1409e0780_2 *a3)
{
    int32_t v1, v2;
    uint64_t v3, v4, v5;
    uint64_t local_38;
    uint8_t local_30[8];
    uint64_t local_28;
    uint8_t local_20[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_38 = a2->f0x0_64;
    a2->f0x0_64 = 0;
    *(uint32_u *)local_30 = a2->f0x8_32;
    *(uint32_u *)&local_30[4] = a2->f0xc_32;
    a2->f0x8_64 = 0;
    *(ptr_u *)shadow_0 = &local_28;
    v1 = a3->f0x8_32;
    local_28 = 0;
    *(uint32_u *)local_20 = v1;
    *(uint32_u *)&local_20[4] = v1;
    if (v1 < 1) {
        v2 = v1;
        v3 = 0;
    } else {
        v3 = sub_140324c10(0, (uint32_t)(v1 << 1), 8) /* likely */;
        local_28 = v3;
        v2 = *(uint32_u *)local_20;
    }
    if (v2 != 0) {
        memcpy(v3, a3->f0x0_64, (int64_t)v2 << 1) /* likely */;
    }
    sub_14032fcc0(a1, shadow_0, &local_38, 0);
    *(uint64_u *)local_20 = 0;
    v4 = local_28;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        local_28 = 0;
    }
    *(uint64_u *)local_30 = 0;
    v5 = local_38;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
    }
    return a1->f0x0_64 + (int64_t)*(int32_u *)shadow_0 * 40 + 16;
}
