/* sub_141236810 @ 0x141236810
 * 123 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141236826 __chkstk
 *   0x14123684d sub_1405eced0
 *   0x141236858 sub_140279090
 *   0x141236869 (indirect)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_141236810(i64 a0@rcx, i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141236810_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141236810_0) == 208, "");

struct s_1405eced0_0; /* likely: accessed elsewhere (types.h) */

// 0x141236810 sub_141236810 (123 bytes)
// likely: the result (heuristic)
uint64_t sub_141236810(struct s_141236810_0 *a1, uint64_t a2, struct s_1405eced0_0 *a3)
{
    uint64_t v1, v2, v3, v4;

    __chkstk();
    v1 = a1->f0xc8_64 + 24;
    if (*(uint64_u *)v1 == 0) {
        v2 = 0;
    } else {
        v3 = sub_1405eced0(a3);
        v4 = sub_140279090(a3);
        v2 = ((fn_t)*(uint64_u *)v1)(a1, a2, v4, v3) /* likely */;
    }
    return v2;
}
