/* sub_1411e4480 @ 0x1411e4480
 * 97 bytes, 7 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e4485 __chkstk
 *   0x1411e44bf (indirect)
 * tail calls:
 *   (through a pointer)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame
 * interface:
 *   signature: i64@rax sub_1411e4480(i64 a0@rcx, i64 a1@rdx (likely), i64 a2@r8 (likely), i64 a3@r9 (likely), i64 a4@stack+0x28)  [parameters likely, at least these (an indirect call or a tail call may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e4480_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e4480_0) == 16, "");

// 0x1411e4480 sub_1411e4480 (97 bytes)
// likely: the result; parameter a2, a3, a4 (heuristic)
uint64_t sub_1411e4480(struct s_1411e4480_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t v1, v3, v4;
    void *v2;

    v1 = a5;
    __chkstk();
    v2 = (void *)a1->f0x8_64;
    if (v2 == NULL) {
        return 0xffffffff;
    }
    v3 = *(uint64_u *)(v2 + 88);
    if (v3 != 0) {
        return ((fn_t)v3)(a1, a2, a3, a4, v1, 0, 0) /* likely */;
    }
    v4 = *(uint64_u *)(v2 + 40);
    if (v4 == 0) {
        return 1;
    }
    return ((fn_t)v4)(a1, a2, a3, a4) /* likely */;
}
