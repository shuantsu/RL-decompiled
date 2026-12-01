/* sub_141284730 @ 0x141284730
 * source (likely, from 2 reporter calls): crypto\x509\x_req.c:155
 * 124 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14128473b __chkstk
 *   0x141284761 sub_1411e1720
 *   0x141284783 sub_1411edbf0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9ebc8 "crypto\\x509\\x_req.c"
 * interface:
 *   signature: i64@rax sub_141284730(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141284730_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141284730_0) == 112, "");

// 0x141284730 sub_141284730 (124 bytes)
// likely: the result (heuristic)
uint64_t sub_141284730(struct s_141284730_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;

    __chkstk();
    if (a1 != NULL) {
        a1->f0x60_64 = a2;
        sub_1411e1720();
        a1->f0x68_64 = 0;
        if (a3 != NULL) {
            v1 = sub_1411edbf0(a3, "crypto\\x509\\x_req.c", 155) /* likely */;
            a1->f0x68_64 = v1;
            if (v1 == 0) {
                return v1;
            }
        }
    }
    return 1;
}
