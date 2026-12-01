/* sub_1413c6f80 @ 0x1413c6f80
 * 101 bytes, 4 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413c6f9d sub_1413797e0
 *   0x1413c6faf sub_1413c6ff0
 *   0x1413c6fcd sub_1413791d0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_1413c6f80(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1413c6f80_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_1413c6f80_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64; /* struct s_1413c6f80_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c6f80_2) == 40, "");

struct s_1413c6f80_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413c6f80_0) == 48, "");

// 0x1413c6f80 sub_1413c6f80 (101 bytes)
// likely: the result (heuristic)
int8_t sub_1413c6f80(struct s_1413c6f80_0 *a1, uint64_t a2, struct s_1413c6f80_2 *a3)
{
    uint64_t v1;

    v1 = sub_1413c6ff0(sub_1413797e0(a1, 256) + 144, a2, a3);
    if ((uint8_t)v1 != 0) {
        a3->f0x8_64 = a3->f0x8_64 + 1;
        a3->f0x20_64 = (uint64_t)a1;
        if (a1->f0x28_64 == 0) {
            sub_1413791d0(a1);
        }
    }
    return v1;
}
