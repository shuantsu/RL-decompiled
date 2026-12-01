/* sub_140491be0 @ 0x140491be0
 * 179 bytes, 6 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140491c0a sub_1403c4d50
 *   0x140491c1c sub_14038f7b0
 *   0x140491c3c sub_14038f7b0
 *   0x140491c60 sub_1403a6150
 *   0x140491c7a sub_140324820
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 * interface:
 *   signature: i64@rax sub_140491be0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, rdi, r9, r12, r13, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140491be0_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140491be0_1) == 8, "");

struct s_140491be0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* struct s_140491be0_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140491be0_0) == 152, "");

struct s_140491be0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140491be0_32) == 32, "");

struct s_140491be0_33 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140491be0_33) == 8, "");

// 0x140491be0 sub_140491be0 (179 bytes)
// likely: the result (heuristic)
struct s_140491be0_0 *sub_140491be0(struct s_140491be0_0 *a1, struct s_140491be0_1 *a2)
{
    struct s_140491be0_32 *v1;
    uint64_t v2;
    uint64_t local_18;
    uint8_t local_10[8];
    uint8_t shadow_0[8]; // in the caller's frame: entry sp + 8

    v1 = (struct s_140491be0_32 *)a1->f0x90_64;
    if (v1->f0x1c_32 == 0) {
        local_18 = 0;
        *(uint64_u *)local_10 = 0;
        sub_14038f7b0(v1, &local_18);
        a2->f0x0_64 = *(uint64_u *)sub_1403a6150(shadow_0, *(uint32_u *)local_10 != 0 ? local_18 : (uint64_t)&g_141a682c0, 1);
        *(uint64_u *)local_10 = 0;
    } else {
        sub_1403c4d50(a2, &local_18);
        sub_14038f7b0(a1->f0x90_64, &local_18);
        *(uint64_u *)local_10 = 0;
    }
    v2 = local_18;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
    }
    return a1;
}
