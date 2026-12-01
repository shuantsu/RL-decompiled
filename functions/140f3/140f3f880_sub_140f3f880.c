/* sub_140f3f880 @ 0x140f3f880
 * 126 bytes, 5 blocks, 34 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140f3f898 sub_1403c4d50
 *   0x140f3f8a6 sub_14038f7b0
 *   0x140f3f8d1 sub_1403a6150
 *   0x140f3f8ed sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140f3f880(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, rsi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402d5bf0_0 (likely: the first parameter of 323 functions, structs.tsv)
 */
struct s_140f3f880_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3f880_1) == 8, "");

struct s_140f3f880_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3f880_0) == 28, "");

struct s_140f3f880_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f3f880_32) == 8, "");

// 0x140f3f880 sub_140f3f880 (126 bytes)
// likely: the result (heuristic)
uint64_t sub_140f3f880(struct s_140f3f880_0 *a1, struct s_140f3f880_1 *a2)
{
    uint64_t v1, v2;
    uint64_t local_18;
    uint8_t local_10[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    sub_1403c4d50(a2, &local_18);
    sub_14038f7b0(a1, &local_18);
    if (a1->f0x18_32 != 0) {
        a2->f0x0_64 = *(uint64_u *)sub_1403a6150(shadow_0, *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, 1);
    }
    *(uint64_u *)local_10 = 0;
    v1 = local_18;
    if (v1 == 0) {
        v2 = 0;
    } else {
        v2 = sub_140324820(v1) /* likely */;
    }
    return v2;
}
