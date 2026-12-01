/* sub_141023040 @ 0x141023040
 * 41 bytes, 5 blocks, 13 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140feea60
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517c40 g_142517c40 read 8
 * interface:
 *   signature: void sub_141023040(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fe9ee0_1 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_141023040_0 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141023040_0) == 33, "");

struct s_140feea60_0; /* likely: accessed elsewhere (types.h) */

// 0x141023040 sub_141023040 (41 bytes)
// likely: that there is no result (heuristic)
void sub_141023040(struct s_141023040_0 *a1)
{
    uint8_t v1;
    uint64_t v2;

    v1 = a1->f0x20_8;
    if (v1 == 0 || a1->f0x8_32 == 0 || a1->f0x10_64 != 0) {
        return;
    }
    v2 = a1->f0x0_32;
    a1->f0x20_8 = v1 - 1;
    sub_140feea60(*(uint64_u *)&g_142517c40, v2); return;
}
