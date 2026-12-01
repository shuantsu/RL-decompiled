/* sub_141029190 @ 0x141029190
 * 26 bytes, 3 blocks, 6 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_140ffdb20
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141029190(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141029190_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[520];
    uint8_t f0x208_8;
    uint8_t _pad_0x209[135];
    uint64_t f0x290_64; /* struct s_140ffdb20_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141029190_0) == 664, "");

struct s_140ffdb20_0; /* likely: accessed elsewhere (types.h) */

// 0x141029190 sub_141029190 (26 bytes)
void sub_141029190(struct s_141029190_0 *a1, uint64_t a2)
{
    struct s_140ffdb20_0 *v1;

    if ((a1->f0x208_8 & 0x40) == 0) {
        v1 = (struct s_140ffdb20_0 *)a1->f0x290_64;
        if (v1 != NULL) {
            sub_140ffdb20(v1, a2); return;
        }
    }
    return;
}
