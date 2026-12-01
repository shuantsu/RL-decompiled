/* sub_1418b49d0 @ 0x1418b49d0
 * 49 bytes, 4 blocks, 14 instructions; found by GapScan (Low confidence); state ok
 * tail calls:
 *   sub_1418b4a10
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P5 1 loads from read-only memory folded
 * interface:
 *   signature: void sub_1418b49d0(i64 a0@rcx, f32 a1@xmm1, i64 a2@r8 (unused), i64 a3@r9)  [parameters at least these (a tail call may also read xmm2); result likely]
 *   summary: reads {rcx, r9, xmm1, xmm2}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1417e9e30_1 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_1418b49d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[444];
    uint32_t f0x1bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b49d0_0) == 448, "");

struct s_1418b4a10_2; /* likely: accessed elsewhere (types.h) */

// 0x1418b49d0 sub_1418b49d0 (49 bytes)
// likely: that there is no result (heuristic)
void sub_1418b49d0(struct s_1418b49d0_0 *a1, float a2, uint64_t a3, struct s_1418b4a10_2 *a4)
{
    uint32_t v1;

    if (!(a2 >= 0.01f)) {
        v1 = a1->f0x1bc_32;
        if (((uint8_t)(v1 >> 10) & 1) != 0) {
            a1->f0x1bc_32 = v1 | 0x800;
            sub_1418b4a10(a1, __noarg, a4); return;
        }
    }
    return;
}
