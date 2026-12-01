/* sub_140c3c680 @ 0x140c3c680
 * 266 bytes, 10 blocks, 76 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c3c6ef sub_140be24f0
 *   0x140c3c704 sub_140324820
 *   0x140c3c738 sub_140324820
 *   0x140c3c759 sub_140324820
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140c3c680(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d3ad0_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_140c3c680_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3c680_0) == 8, "");

struct s_140c3c680_2 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad1_0x10[8];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3c680_2) == 36, "");

// 0x140c3c680 sub_140c3c680 (266 bytes)
// likely: the result (heuristic)
void *sub_140c3c680(struct s_140c3c680_0 *a1, void *a2, struct s_140c3c680_2 *a3)
{
    uint64_t v1, v3, v4, v5, v6, v7;
    int32_t v2;
    uint32_t local_68;
    uint64_t local_60;
    uint8_t local_58[8];
    uint64_t local_50;
    uint8_t local_48[8];
    uint32_t local_40;
    uint32_t shadow_0; // in the caller's frame: entry sp + 8

    local_68 = *(uint32_u *)a2;
    local_60 = a3->f0x0_64;
    a3->f0x0_64 = 0;
    *(uint32_u *)local_58 = a3->f0x8_32;
    *(uint32_u *)&local_58[4] = a3->f0xc_32;
    a3->f0x8_64 = 0;
    local_50 = a3->f0x10_64;
    a3->f0x10_64 = 0;
    *(uint32_u *)local_48 = a3->f0x18_32;
    *(uint32_u *)&local_48[4] = a3->f0x1c_32;
    a3->f0x18_64 = 0;
    local_40 = a3->f0x20_32;
    sub_140be24f0(a1, &shadow_0, &local_68, 0);
    *(uint64_u *)local_48 = 0;
    v1 = local_50;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        local_50 = 0;
    }
    v2 = *(uint32_u *)local_58;
    if (v2 >= 1) {
        v3 = 0;
        v4 = v2;
        do {
            v5 = v3 + local_60;
            *(uint32_u *)(v5 + 12) = 0;
            *(uint32_u *)(v5 + 8) = 0;
            v6 = *(uint64_u *)v5;
            if (v6 != 0) {
                sub_140324820(v6) /* likely */;
                *(uint64_u *)v5 = 0;
            }
            v3 = v3 + 16;
            v4 = v4 - 1;
        } while (v4 != 0);
    }
    *(uint64_u *)local_58 = 0;
    v7 = local_60;
    if (v7 != 0) {
        sub_140324820(v7) /* likely */;
    }
    return (void *)(a1->f0x0_64 + ((int64_t)(int32_t)shadow_0 * 56 + 8));
}
