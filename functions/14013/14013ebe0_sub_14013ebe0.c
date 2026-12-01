/* sub_14013ebe0 @ 0x14013ebe0
 * 158 bytes, 5 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_14013ec80
 * calls:
 *   0x14013ec07 sub_1401382e0
 *   0x14013ec3a (indirect)
 *   0x14013ec49 (indirect)
 *   0x14013ec5b (indirect)
 *   0x14013ec65 sub_1401430c0
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_14013ebe0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14013ebe0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1401382e0_1; /* likely: accessed elsewhere (types.h) */

struct s_14013ebe0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14013ebe0_0) == 148, "");

struct s_1401382e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1401430c0_1; /* likely: accessed elsewhere (types.h) */

// 0x14013ebe0 sub_14013ebe0 (158 bytes)
// likely: the result (heuristic)
struct s_1401382e0_0 *sub_14013ebe0(struct s_14013ebe0_0 *a1, struct s_1401382e0_0 *a2, struct s_1401382e0_1 *a3)
{
    uint32_t v1, v4;
    uint64_t v2, v3;

    sub_1401382e0(a2, a3);
    if (a1->f0x90_32 - 1 > 1) {
        v1 = 0;
        do {
            v2 = VCALL(a1, 17)(a1, a2) /* likely */;
            v3 = VCALL(a1, 17)(a1, v2) /* likely */;
            sub_1401430c0(a2, VCALL(a1, 3)(a1, v3, a3) /* likely */);
            v4 = v1 + 1;
            v1 = v4;
        } while (v1 < (a1->f0x90_32 - 1) >> 1);
    }
    return a2;
}
