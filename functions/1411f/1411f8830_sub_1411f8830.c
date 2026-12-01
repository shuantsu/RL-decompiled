/* sub_1411f8830 @ 0x1411f8830
 * 74 bytes, 4 blocks, 22 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f8837 __chkstk
 *   0x1411f8851 sub_1407045a0
 *   0x1411f8859 sub_14071e180
 * tail calls:
 *   (through a pointer)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1411f8830(i64 a0@rcx)  [parameters at least these (a tail call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f8830_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f8830_0) == 224, "");

struct s_14071e180_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f8830 sub_1411f8830 (74 bytes)
// likely: the result (heuristic)
uint64_t sub_1411f8830(struct s_1411f8830_0 *a1)
{
    uint64_t v1;

    __chkstk();
    if (a1 != NULL) {
        if (a1->f0xd8_64 != 0) {
            v1 = sub_14071e180(sub_1407045a0(a1));
            return ((fn_t)a1->f0xd8_64)(0, v1) /* likely */;
        }
    }
    return 0;
}
