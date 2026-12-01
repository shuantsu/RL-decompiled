/* sub_141080360 @ 0x141080360
 * 38 bytes, 4 blocks, 11 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_140fe1eb0
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * globals:
 *   0x142517c18 g_142517c18 read 8
 * interface:
 *   signature: i64@rax sub_141080360(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140fe1eb0_0; /* likely: accessed elsewhere (types.h) */

struct s_141080360_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141080360_32) == 620, "");

// 0x141080360 sub_141080360 (38 bytes)
// likely: the result (heuristic)
uint64_t sub_141080360(void *a1)
{
    struct s_140fe1eb0_0 *v1;
    struct s_141080360_32 *v2;

    v1 = *(ptr_u *)&g_142517c18;
    if (v1 != NULL) {
        v2 = *(ptr_u *)(a1 - 16);
        if (v2 != NULL) {
            return sub_140fe1eb0(v1, v2->f0x268_32);
        }
    }
    return 0;
}
