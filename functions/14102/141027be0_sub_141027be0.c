/* sub_141027be0 @ 0x141027be0
 * 17 bytes, 2 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140ffbfe0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141027be0(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141027be0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64; /* struct s_140ffbfe0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141027be0_0) == 664, "");

struct s_140ffbfe0_0; /* likely: accessed elsewhere (types.h) */

// 0x141027be0 sub_141027be0 (17 bytes)
void sub_141027be0(struct s_141027be0_0 *a1)
{
    struct s_140ffbfe0_0 *v1;

    v1 = (struct s_140ffbfe0_0 *)a1->f0x290_64;
    if (v1 != NULL) {
        sub_140ffbfe0(v1); return;
    }
    return;
}
