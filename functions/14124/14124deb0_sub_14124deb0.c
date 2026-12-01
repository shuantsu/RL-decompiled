/* sub_14124deb0 @ 0x14124deb0
 * source (likely, from 1 reporter call): crypto\bio\bf_prefix.c
 * 98 bytes, 3 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14124deb7 __chkstk
 *   0x14124ded0 sub_1411e1a00
 *   0x14124def5 sub_141176570
 *   0x14124df02 sub_1411e3400
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8ac40 "crypto\\bio\\bf_prefix.c"
 * interface:
 *   signature: i64@rax sub_14124deb0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

struct s_14124deb0_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124deb0_16) == 16, "");

// 0x14124deb0 sub_14124deb0 (98 bytes)
// likely: the result (heuristic)
struct s_14124deb0_16 *sub_14124deb0(struct s_141176570_0 *a1)
{
    struct s_14124deb0_16 *v1;

    __chkstk();
    v1 = (struct s_14124deb0_16 *)sub_1411e1a00(16);
    if (v1 != NULL) {
        v1->f0xc_32 = 1;
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        sub_141176570(a1, v1);
        sub_1411e3400(a1, 1);
        return (struct s_14124deb0_16 *)1;
    }
    return v1;
}
