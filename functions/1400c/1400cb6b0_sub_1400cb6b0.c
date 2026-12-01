/* sub_1400cb6b0 @ 0x1400cb6b0
 * 242 bytes, 1 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1400cb7b0, unwind sub_1400cb7e0
 * calls:
 *   0x1400cb6dd sub_1400c88d0
 *   0x1400cb719 sub_14038f5c0
 *   0x1400cb72b sub_1400857c0
 *   0x1400cb78e sub_1400ca650
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142001048 g_142001048 stored
 *   0x14251bc90 g_14251bc90 stored
 * interface:
 *   signature: i64@rax sub_1400cb6b0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i8 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i32 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 20 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1400c88d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1400cb6b0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cb6b0_0) == 152, "");

struct s_1400cb6b0_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1400cb6b0_0 * */
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400cb6b0_32) == 33, "");

// 0x1400cb6b0 sub_1400cb6b0 (242 bytes)
// likely: the result (heuristic)
struct s_1400cb6b0_0 *sub_1400cb6b0(struct s_1400cb6b0_0 *a1, void *a2, uint64_t a3, uint8_t a4, uint32_t a5, uint64_t a6, uint32_t a7)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1400cb6b0_32 *v4;
    uint8_t local_58;
    uint64_t local_40;
    uint64_t local_30;

    v1 = a5;
    v2 = a6;
    v3 = a7;
    local_30 = 0xfffffffffffffffe;
    local_58 = 0;
    sub_1400c88d0(a1, a2 + 16, a3, v3);
    *(uint64_u *)a1 = 0x142000e40;
    *(uint64_u *)((void *)a1 + 8) = 0x142001030;
    a1->f0x90_64 = (uint64_t)&g_142001048;
    v4 = (struct s_1400cb6b0_32 *)sub_14038f5c0(40) /* likely */;
    local_40 = (uint64_t)v4;
    sub_1400857c0(v4, 0);
    *(uint64_u *)v4 = 0x142001610;
    *(uint64_u *)((void *)v4 + 8) = 0x141fffd20;
    v4->f0x18_64 = (uint64_t)a1;
    v4->f0x20_8 = 0;
    sub_1400ca650((void *)a1 + 224, a2 + 8, v4, a4, v1, &g_14251bc90, v2);
    return a1;
}
