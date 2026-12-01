/* sub_14100a840 @ 0x14100a840
 * 117 bytes, 1 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14100a899 sub_14100b300
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i32@rax sub_14100a840(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14100a730_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_14100a840_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[5];
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100a840_1) == 14, "");

struct s_14100b300_0; /* likely: accessed elsewhere (types.h) */

// 0x14100a840 sub_14100a840 (117 bytes)
// likely: the result (heuristic)
int32_t sub_14100a840(struct s_14100b300_0 *a1, struct s_14100a840_1 *a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    uint8_t local_48[16];
    uint64_t local_38;
    uint8_t local_28[16];
    uint64_t local_18;
    uint8_t shadow_1[5]; // in the caller's frame: entry sp + 16
    uint16_t shadow_1_5; // in the caller's frame: entry sp + 21
    uint8_t shadow_1_7; // in the caller's frame: entry sp + 23

    *(uint32_u *)local_48 = a2->f0x0_32;
    *(uint8_t *)&local_48[4] = a2->f0xd_8;
    *(uint16_u *)&local_48[5] = shadow_1_5;
    *(uint8_t *)&local_48[7] = shadow_1_7;
    *(uint32_u *)&local_48[8] = a2->f0x4_32;
    v1 = *(uint32_u *)&local_28[12];
    local_38 = (uint64_t)a2;
    v2 = local_38;
    *(uint32_u *)&local_48[12] = v1;
    *(uint128_u *)local_28 = *(uint128_u *)local_48;
    local_18 = v2;
    v3 = sub_14100b300(a1, local_28, shadow_1) == 0 ? (uint32_t)52 : 1;
    return v3;
}
