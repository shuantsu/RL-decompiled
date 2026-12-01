/* sub_14135efa0 @ 0x14135efa0
 * 195 bytes, 9 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14135efc1 sub_14135f330
 *   0x14135f008 sub_1413743d0
 *   0x14135f032 sub_141374c20
 *   0x14135f03e sub_141374840
 *   0x14135f049 sub_1413743d0
 * tail calls:
 *   sub_1413743d0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * globals:
 *   0x142002608 g_142002608 arg
 * interface:
 *   signature: void sub_14135efa0(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rax, rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141373e20_1 (likely: the first parameter of 32 functions, structs.tsv)
 */
struct s_1413743d0_0; /* likely: accessed elsewhere (types.h) */

struct s_14135efa0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135efa0_1) == 24, "");

// 0x14135efa0 sub_14135efa0 (195 bytes)
// likely: that there is no result (heuristic)
void sub_14135efa0(struct s_1413743d0_0 *a1, struct s_14135efa0_1 *a2)
{
    uint64_t v1;
    uint8_t v2;

    if ((uint8_t)sub_14135f330((a2->f0x8_64 & 0xfffffffffffffffc) + 12) != 0) {
        sub_1413743d0(a1, (void *)a2 + 8); return;
    }
    v1 = *(uint64_u *)(a2->f0x10_64 & 0xfffffffffffffffc) & 0x7fffffffffffffff;
    if (v1 == 0) {
        sub_1413743d0(a1, (void *)a2 + 8);
    } else {
        sub_1413743d0(a1, (void *)a2 + 16);
        v2 = *(uint8_t *)((a2->f0x10_64 & 0xfffffffffffffffc) + v1 + 11);
        if (v2 != 92 && v2 != 47) {
            sub_141374c20(a1, &g_142002608, 0xffffffffffffffff);
        }
        sub_141374840(a1, (void *)a2 + 8);
    }
    return;
}
