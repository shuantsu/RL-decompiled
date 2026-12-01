/* sub_14144c0e0 @ 0x14144c0e0
 * 283 bytes, 1 blocks, 69 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14144c153 sub_141396730
 *   0x14144c183 (indirect)
 *   0x14144c1f0 __security_check_cookie
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_14144c0e0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14144c0e0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14144c0e0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint64_t f0x38_64; /* pointer */
    uint64_t f0x40_64; /* pointer */
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64; /* pointer */
    uint64_t f0x58_64; /* pointer */
    uint8_t _pad_0x60[40];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14144c0e0_0) == 152, "");

// 0x14144c0e0 sub_14144c0e0 (283 bytes)
// likely: the result (heuristic)
struct s_14144c0e0_0 *sub_14144c0e0(struct s_14144c0e0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v4, v5, v6, v7, v8;
    void *v2, *v3;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint8_t local_20[8];

    v1 = a5;
    a1->f0x10_64 = v1;
    a1->f0x0_64 = a2;
    a1->f0x8_64 = a4;
    a1->f0x18_64 = (v1 - 64) >> 6;
    a1->f0x20_64 = 0;
    a1->f0x28_64 = 0;
    a1->f0x30_8 = 0;
    a1->f0x38_64 = (uint64_t)&a1->f0x38_64;
    a1->f0x40_64 = (uint64_t)&a1->f0x38_64;
    v2 = (void *)a1 + 72;
    a1->f0x50_64 = (uint64_t)v2;
    a1->f0x58_64 = (uint64_t)v2;
    a1->f0x88_64 = 0;
    a1->f0x90_64 = 0;
    sub_141396730((void *)a1 + 152, a3);
    v3 = (void *)a1->f0x0_64;
    local_48 = 0;
    local_40 = 0;
    local_38 = 0;
    local_30 = 0;
    local_28 = 0;
    *(uint64_u *)local_20 = 0;
    VCALL(v3, 3)(v3, &local_48) /* likely */;
    v4 = local_38;
    v5 = local_40;
    v6 = v4 < 4096 ? 4096 : v4;
    v7 = local_48;
    a1->f0x20_64 = v7 == 0 ? 1 : v7;
    v8 = a1->f0x8_64 - 1;
    a1->f0x28_64 = v5 == 0 ? 0x8000000000000000 : v5;
    a1->f0x30_8 = *(uint8_t *)local_20;
    a1->f0x8_64 = (v8 + v6) / v6 * v6;
    return a1;
}
