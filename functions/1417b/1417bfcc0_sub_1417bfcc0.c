/* sub_1417bfcc0 @ 0x1417bfcc0
 * 189 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_1419fc9d0, unwind sub_1419fc9dc
 * calls:
 *   0x1417bfcf6 sub_141773380
 *   0x1417bfd06 sub_1417c01a0
 *   0x1417bfd0f sub_141773420
 *   0x1417bfd20 CreateEventA (import)
 *   0x1417bfd44 sub_1417c01a0
 *   0x1417bfd5f sub_1417734d0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1417bfcc0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417bfcc0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1417bfcc0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417bfcc0_0) == 24, "");

// 0x1417bfcc0 sub_1417bfcc0 (189 bytes)
// likely: the result (heuristic)
struct s_1417bfcc0_0 *sub_1417bfcc0(struct s_1417bfcc0_0 *a1)
{
    void *v1;
    uint64_t v2, v3, v4;
    uint64_t local_18;

    local_18 = 0xfffffffffffffffe;
    a1->f0x0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x10_64 = 0;
    v1 = (void *)a1 + 24;
    sub_141773380(v1);
    sub_1417c01a0(a1, 32);
    sub_141773420(v1);
    v2 = 32;
    do {
        v3 = CreateEventA(0, 1, 0, 0) /* likely */;
        v4 = a1->f0x8_64;
        if (a1->f0x10_64 <= v4) {
            sub_1417c01a0(a1, (uint32_t)(((int64_t)(v4 - a1->f0x0_64) >> 3 << 1) + 2));
        }
        *(uint64_u *)a1->f0x8_64 = v3;
        a1->f0x8_64 = a1->f0x8_64 + 8;
        v2 = v2 - 1;
    } while (v2 != 0);
    sub_1417734d0(v1);
    return a1;
}
