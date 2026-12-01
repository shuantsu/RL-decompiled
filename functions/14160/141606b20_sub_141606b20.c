/* sub_141606b20 @ 0x141606b20
 * 19 bytes, 3 blocks, 6 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_1413cb320
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141606b20(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8, i8 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141606b20_2 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64; /* struct s_1413cc2a0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141606b20_2) == 104, "");

struct s_1413cc2a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141606b20 sub_141606b20 (19 bytes)
void sub_141606b20(uint64_t a1, uint64_t a2, struct s_141606b20_2 *a3, uint8_t a4)
{
    if (a3 == NULL) {
        return;
    }
    sub_1413cb320(a3->f0x60_64, a4); return;
}
