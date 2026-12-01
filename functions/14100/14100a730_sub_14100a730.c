/* sub_14100a730 @ 0x14100a730
 * 272 bytes, 10 blocks, 67 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100a751 sub_14100ae90
 *   0x14100a806 sub_14100b300
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_14100a730(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14100a730_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14100a730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100a730_0) == 16, "");

struct s_14100a730_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100a730_1) == 12, "");

struct s_14100a730_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[5];
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100a730_32) == 14, "");

// 0x14100a730 sub_14100a730 (272 bytes)
// likely: the result (heuristic)
int32_t sub_14100a730(struct s_14100a730_0 *a1, struct s_14100a730_1 *a2)
{
    uint32_t v1, v2, v4;
    uint8_t v3, v6;
    void *v5;
    uint16_t v7;
    struct s_14100a730_32 *v8;
    uint64_t v9;
    uint8_t local_58[16];
    uint64_t local_48;
    uint8_t local_38[16];
    uint64_t local_28;
    uint8_t shadow_0[5]; // in the caller's frame: entry sp + 8
    uint16_t shadow_0_5; // in the caller's frame: entry sp + 13
    uint8_t shadow_0_7; // in the caller's frame: entry sp + 15

    v1 = a1->f0xc_32;
    v2 = a2->f0x8_32;
    if (v2 > v1) {
        v3 = (uint8_t)sub_14100ae90(a1, v2 - v1);
        v4 = v3 != 0 ? (uint32_t)1 : 52;
        if (v3 == 0) {
            return v4;
        }
    } else {
        v4 = 1;
    }
    v5 = (void *)a2->f0x0_64;
    if ((uint64_t)v5 != (uint64_t)v5 + ((uint64_t)a2->f0x8_32 << 3)) {
        v6 = shadow_0_7;
        v7 = shadow_0_5;
        do {
            v8 = *(ptr_u *)v5;
            local_48 = (uint64_t)v8;
            v9 = local_48;
            *(uint16_u *)&local_58[5] = v7;
            *(uint32_u *)local_58 = v8->f0x0_32;
            *(uint8_t *)&local_58[4] = v8->f0xd_8;
            *(uint32_u *)&local_58[8] = v8->f0x4_32;
            *(uint32_u *)&local_58[12] = *(uint32_u *)&local_38[12];
            *(uint8_t *)&local_58[7] = v6;
            *(uint128_u *)local_38 = *(uint128_u *)local_58;
            local_28 = v9;
            sub_14100b300(a1, local_38, shadow_0);
            v5 = v5 + 8;
        } while ((uint64_t)v5 != a2->f0x0_64 + ((uint64_t)a2->f0x8_32 << 3));
    }
    return v4;
}
