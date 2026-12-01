/* sub_1411e8120 @ 0x1411e8120
 * source (likely, from 2 reporter calls): crypto\x509\x_x509.c:153
 * 136 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e812b __chkstk
 *   0x1411e8157 sub_1411e1720
 *   0x1411e817c sub_1411edbf0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f652a0 "crypto\\x509\\x_x509.c"
 * interface:
 *   signature: i64@rax sub_1411e8120(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e8120_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
    uint64_t f0x168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e8120_0) == 368, "");

// 0x1411e8120 sub_1411e8120 (136 bytes)
// likely: the result (heuristic)
uint64_t sub_1411e8120(struct s_1411e8120_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;

    __chkstk();
    if (a1 != NULL) {
        a1->f0x160_64 = a2;
        sub_1411e1720();
        a1->f0x168_64 = 0;
        if (a3 != NULL) {
            v1 = sub_1411edbf0(a3, "crypto\\x509\\x_x509.c", 153) /* likely */;
            a1->f0x168_64 = v1;
            if (v1 == 0) {
                return v1;
            }
        }
    }
    return 1;
}
