/* sub_141236ab0 @ 0x141236ab0
 * source (likely, from 2 reporter calls): crypto\x509\x_crl.c:521-524
 * 138 bytes, 5 blocks, 33 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141236abb __chkstk
 *   0x141236ae9 sub_1411e1720
 *   0x141236b0e sub_1411edbf0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f87040 "crypto\\x509\\x_crl.c"
 * interface:
 *   signature: i64@rax sub_141236ab0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141236ab0_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_141236ab0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141236ab0_0) == 240, "");

// 0x141236ab0 sub_141236ab0 (138 bytes)
// likely: the result (heuristic)
uint64_t sub_141236ab0(struct s_141236ab0_0 *a1, uint64_t a2, void *a3)
{
    uint64_t v1;

    __chkstk();
    if (a1 != NULL) {
        a1->f0xe0_64 = a2;
        sub_1411e1720();
        a1->f0xe8_64 = 0;
        if (a3 != NULL) {
            v1 = sub_1411edbf0(a3, "crypto\\x509\\x_crl.c", 524) /* likely */;
            a1->f0xe8_64 = v1;
            if (v1 == 0) {
                return v1;
            }
        }
    }
    return 1;
}
