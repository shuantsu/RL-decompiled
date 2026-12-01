/* sub_1410994c0 @ 0x1410994c0
 * 175 bytes, 3 blocks, 39 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1410994cd sub_141099150
 *   0x141099559 sub_141098b50
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1410994c0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1410994c0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1410994c0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
    uint16_t f0x13c_16;
    uint16_t f0x13e_16;
    uint16_t f0x140_16;
    uint8_t _pad_0x142[2];
    uint32_t f0x144_32;
    uint8_t _pad_0x148[16];
    uint32_t f0x158_32;
    uint8_t f0x15c_8;
    uint8_t f0x15d_8;
    uint8_t _pad_0x15e[2];
    uint16_t f0x160_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410994c0_0) == 354, "");

struct s_1410994c0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint16_t f0x14_16;
    uint8_t _pad_0x16[2];
    uint32_t f0x18_32;
    uint16_t f0x1c_16;
    uint8_t _pad_0x1e[1];
    uint8_t f0x1f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410994c0_32) == 32, "");

// 0x1410994c0 sub_1410994c0 (175 bytes)
// likely: the result (heuristic)
int32_t sub_1410994c0(struct s_1410994c0_0 *a1, void *a2)
{
    struct s_1410994c0_32 *v1;
    uint16_t v2, v3;
    uint32_t v4;
    uint64_t shadow_1; // in the caller's frame: entry sp + 16

    shadow_1 = (uint64_t)a2;
    sub_141099150(a1);
    v1 = (struct s_1410994c0_32 *)shadow_1;
    shadow_1 = (uint64_t)v1 + 32;
    a1->f0x160_16 = v1->f0x1c_16;
    v2 = v1->f0x14_16;
    v3 = v1->f0x12_16;
    a1->f0x13c_16 = v1->f0x10_16;
    a1->f0x13e_16 = v3;
    a1->f0x140_16 = v2;
    a1->f0x144_32 = v1->f0x18_32;
    a1->f0x158_32 = v1->f0xc_32;
    a1->f0x15c_8 = 0;
    a1->f0x15d_8 = v1->f0x1f_8;
    a1->f0x138_32 = v1->f0x4_32;
    v4 = v1->f0x8_32;
    if (v4 == 0) {
        return 1;
    }
    return sub_141098b50(a1, (void *)a1 + 296, &shadow_1, v4);
}
