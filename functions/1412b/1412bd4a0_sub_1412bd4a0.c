/* sub_1412bd4a0 @ 0x1412bd4a0
 * 45 bytes, 3 blocks, 11 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412bd4a5 __chkstk
 * tail calls:
 *   (through a pointer)
 *   dh_builtin_genparams
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: i64@rax sub_1412bd4a0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412bd4a0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412bd4a0_0) == 184, "");

struct s_1412f2560_0; /* likely: accessed elsewhere (types.h) */

// 0x1412bd4a0 sub_1412bd4a0 (45 bytes)
// likely: the result (heuristic)
uint64_t sub_1412bd4a0(struct s_1412bd4a0_0 *a1, int64_t a2, int64_t a3, struct s_1412f2560_0 *a4)
{
    uint64_t v1;

    __chkstk();
    v1 = *(uint64_u *)(a1->f0xb0_64 + 64);
    if (v1 == 0) {
        return dh_builtin_genparams(a1, a2, a3, a4);
    }
    return ((fn_t)v1)(a1, a2, a3, a4) /* likely */;
}
