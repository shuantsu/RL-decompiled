/* sub_141594480 @ 0x141594480
 * 18 bytes, 2 blocks, 5 instructions; found by CodeRef (Medium confidence); state ok
 * tail calls:
 *   sub_1415943d0
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141594480(i64 a0@rcx)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141594480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141594480_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594480_0) == 32, "");

struct s_141594480_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_1415943d0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594480_32) == 128, "");

struct s_1415943d0_0; /* likely: accessed elsewhere (types.h) */

// 0x141594480 sub_141594480 (18 bytes)
// likely: that there is no result (heuristic)
void sub_141594480(struct s_141594480_0 *a1)
{
    struct s_1415943d0_0 *v1;

    v1 = *(ptr_u *)(a1->f0x18_64 + 120);
    if (v1 != NULL) {
        sub_1415943d0(v1); return;
    }
    return;
}
