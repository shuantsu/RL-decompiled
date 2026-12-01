/* sub_1417429d0 @ 0x1417429d0
 * 146 bytes, 1 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1417429ef (indirect)
 *   0x141742a22 sub_1413750f0
 *   0x141742a4f sub_1417427b0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141f45ceb g_141f45ceb arg|stored
 *   0x14251f348 g_14251f348 read 8
 * interface:
 *   signature: i64@rax sub_1417429d0(i64 a0@rcx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417429d0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417429d0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64; /* pointer */
    uint64_t f0x38_64; /* struct s_1417429d0_0 * */
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417429d0_0) == 76, "");

// 0x1417429d0 sub_1417429d0 (146 bytes)
// likely: the result (heuristic)
struct s_1417429d0_0 *sub_1417429d0(struct s_1417429d0_0 *a1)
{
    void *v1;
    uint64_t v2, v4;
    uint32_t v3;
    uint64_t shadow_0; // in the caller's frame: entry sp + 8

    a1->f0x0_64 = 0;
    v1 = *(ptr_u *)&g_14251f348;
    v2 = VCALL(v1, 15)(v1, a1) /* likely */;
    a1->f0x10_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_64 = 0;
    a1->f0x44_32 = 0;
    a1->f0x28_64 = v2;
    a1->f0x48_32 = 1;
    v3 = (uint32_t)sub_1413750f0(&g_141f45ceb, 0, 5381) & 0xffffff;
    a1->f0x30_64 = (uint64_t)&g_141f45ceb;
    a1->f0x40_32 = v3;
    a1->f0x38_64 = (uint64_t)a1;
    v4 = a1->f0x40_32;
    shadow_0 = (uint64_t)&a1->f0x30_64;
    sub_1417427b0(a1, a1, &shadow_0, v4);
    return a1;
}
