/* sub_14160cc10 @ 0x14160cc10
 * 14 bytes, 2 blocks, 4 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_141686580
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14160cc10(i64 a0@rcx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14160cc10_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64; /* struct s_141686580_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14160cc10_0) == 96, "");

struct s_141686580_0; /* likely: accessed elsewhere (types.h) */

// 0x14160cc10 sub_14160cc10 (14 bytes)
void sub_14160cc10(struct s_14160cc10_0 *a1)
{
    struct s_141686580_0 *v1;

    v1 = (struct s_141686580_0 *)a1->f0x58_64;
    if (v1 != NULL) {
        sub_141686580(v1); return;
    }
    return;
}
