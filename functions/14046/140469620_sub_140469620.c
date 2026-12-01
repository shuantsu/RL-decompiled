/* sub_140469620 @ 0x140469620
 * 242 bytes, 12 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140469650 sub_14038f7b0
 *   0x140469674 sub_1403a6150
 *   0x140469689 sub_1403c4d50
 *   0x1404696a5 sub_140324820
 *   0x1404696d6 sub_140324820
 *   0x1404696e4 sub_14038f7b0
 *   0x1404696f9 sub_140324820
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140469620(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140469620_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140469620_1) == 8, "");

struct s_140469620_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140469620_0) == 28, "");

struct s_140469620_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140469620_32) == 8, "");

struct s_140469620_33 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140469620_33) == 16, "");

// 0x140469620 sub_140469620 (242 bytes)
// likely: the result (heuristic)
struct s_140469620_0 *sub_140469620(struct s_140469620_0 *a1, struct s_140469620_1 *a2)
{
    struct s_140469620_33 *v1;
    uint64_t v2, v3, v4;
    uint64_t local_28;
    uint8_t local_20[8];
    uint64_t local_18;
    uint64_t local_10;
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    if (a1->f0x18_32 == 0) {
        v1 = (struct s_140469620_33 *)sub_1403c4d50(a2, &local_18);
        if ((void *)&local_28 != v1) {
            v2 = local_28;
            if (v2 != 0) {
                sub_140324820(v2) /* likely */;
            }
            local_28 = v1->f0x0_64;
            v1->f0x0_64 = 0;
            *(uint32_u *)local_20 = v1->f0x8_32;
            *(uint32_u *)&local_20[4] = v1->f0xc_32;
            v1->f0x8_64 = 0;
        }
        local_10 = 0;
        v3 = local_18;
        if (v3 != 0) {
            sub_140324820(v3) /* likely */;
        }
        sub_14038f7b0(a1, &local_28);
    } else {
        a2->f0x0_64 = 0;
        sub_14038f7b0(a1, &local_28);
        a2->f0x0_64 = *(uint64_u *)sub_1403a6150(shadow_0, *(uint32_u *)local_20 != 0 ? local_28 : (uint64_t)&g_141a682c0, 1);
    }
    *(uint64_u *)local_20 = 0;
    v4 = local_28;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
    }
    return a1;
}
