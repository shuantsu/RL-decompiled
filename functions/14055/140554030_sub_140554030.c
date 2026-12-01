/* sub_140554030 @ 0x140554030
 * 69 bytes, 7 blocks, 19 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_1403a4790
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x141a682c0 g_141a682c0 addr
 *   0x1423b8e88 g_1423b8e88 read 8
 * interface:
 *   signature: i32@rax sub_140554030(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140554030_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1403a53b0_0; /* likely: accessed elsewhere (types.h) */

struct s_140554030_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64; /* pointer */
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140554030_0) == 156, "");

// 0x140554030 sub_140554030 (69 bytes)
// likely: the result (heuristic)
int32_t sub_140554030(struct s_140554030_0 *a1, int32_t a2, struct s_1403a53b0_0 *a3)
{
    uint64_t v1, v2;

    if (a2 < 0 || a2 >= (int32_t)a1->f0x98_32) {
        return 0;
    }
    v1 = a1->f0x90_64 + ((int64_t)a2 << 4);
    if (*(uint32_u *)(v1 + 8) == 0) {
        v2 = (uint64_t)&g_141a682c0;
    } else {
        v2 = *(uint64_u *)v1;
    }
    return sub_1403a4790(a3, v2, 0, *(uint64_u *)&g_1423b8e88);
}
