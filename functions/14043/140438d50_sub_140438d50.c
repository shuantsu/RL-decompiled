/* sub_140438d50 @ 0x140438d50
 * 227 bytes, 13 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140438d72 DeleteCriticalSection (import)
 *   0x140438d8d sub_1402e2270
 *   0x140438da7 sub_140324820
 *   0x140438db7 sub_140438410
 *   0x140438dc9 sub_140324820
 *   0x140438ddf sub_140324820
 *   0x140438df5 sub_140324820
 *   0x140438e0b sub_140324820
 *   0x140438e20 sub_140324820
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x141a68378 g_141a68378 arg|stored
 *   0x141a68380 g_141a68380 stored
 * interface:
 *   signature: void sub_140438d50(i64 a0@rcx)  [parameters at least these (an indirect call may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1404343a0_0 (likely: the first parameter of 11 functions, structs.tsv)
 */
struct s_140438d50_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
    uint8_t _pad_0x58[312];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[8];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[24];
    uint64_t f0x1c0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140438d50_0) == 456, "");

// 0x140438d50 sub_140438d50 (227 bytes)
// likely: that there is no result (heuristic)
void sub_140438d50(struct s_140438d50_0 *a1)
{
    uint64_t v1, v2, v3, v4, v5, v6;

    a1->f0x1c0_64 = (uint64_t)&g_141a68380;
    DeleteCriticalSection((void *)a1 + 456) /* likely */;
    a1->f0x1c0_64 = (uint64_t)&g_141a68378;
    sub_1402e2270((void *)a1 + 432);
    a1->f0x1a0_64 = 0;
    v1 = a1->f0x190_64;
    if (v1 != 0) {
        sub_140324820(v1) /* likely */;
        a1->f0x190_64 = 0;
    }
    sub_140438410((void *)a1 + 96);
    a1->f0x50_64 = 0;
    v2 = a1->f0x48_64;
    if (v2 != 0) {
        sub_140324820(v2) /* likely */;
        a1->f0x48_64 = 0;
    }
    a1->f0x38_64 = 0;
    v3 = a1->f0x30_64;
    if (v3 != 0) {
        sub_140324820(v3) /* likely */;
        a1->f0x30_64 = 0;
    }
    a1->f0x28_64 = 0;
    v4 = a1->f0x20_64;
    if (v4 != 0) {
        sub_140324820(v4) /* likely */;
        a1->f0x20_64 = 0;
    }
    a1->f0x18_64 = 0;
    v5 = a1->f0x10_64;
    if (v5 != 0) {
        sub_140324820(v5) /* likely */;
        a1->f0x10_64 = 0;
    }
    a1->f0x8_64 = 0;
    v6 = a1->f0x0_64;
    if (v6 != 0) {
        sub_140324820(v6) /* likely */;
        a1->f0x0_64 = 0;
    }
    return;
}
