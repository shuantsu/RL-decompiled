/* sub_140d2d6d0 @ 0x140d2d6d0
 * 19 bytes, 1 blocks, 5 instructions; found by Pointer (Medium confidence); state ok
 * tail calls:
 *   sub_1403943e0
 * structure: 0 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_140d2d6d0(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140d2d6d0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_1403943e0_2 * */
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d2d6d0_0) == 44, "");

struct s_1403943e0_2; /* likely: accessed elsewhere (types.h) */

// 0x140d2d6d0 sub_140d2d6d0 (19 bytes)
// likely: that there is no result (heuristic)
void sub_140d2d6d0(struct s_140d2d6d0_0 *a1)
{
    struct s_1403943e0_2 *v1;

    v1 = (struct s_1403943e0_2 *)a1->f0x18_64;
    sub_1403943e0((void *)v1 + 20, a1->f0x28_32 - 20, v1); return;
}
