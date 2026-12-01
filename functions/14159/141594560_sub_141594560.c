/* sub_141594560 @ 0x141594560
 * 14 bytes, 2 blocks, 4 instructions; found by CallTarget (High confidence); state ok
 * tail calls:
 *   sub_141594570
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_141594560(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a tail call may also read r9, xmm0, xmm1, xmm2, xmm3); result proven]
 *   summary: reads {rcx, rdx, r9, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141594560_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64; /* struct s_141594570_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141594560_0) == 128, "");

struct s_141594570_1; /* likely: accessed elsewhere (types.h) */

struct s_141594570_0; /* likely: accessed elsewhere (types.h) */

// 0x141594560 sub_141594560 (14 bytes)
void sub_141594560(struct s_141594560_0 *a1, struct s_141594570_1 *a2)
{
    struct s_141594570_0 *v1;

    v1 = (struct s_141594570_0 *)a1->f0x78_64;
    if (v1 != NULL) {
        sub_141594570(v1, a2); return;
    }
    return;
}
