/* sub_1411e5a80 @ 0x1411e5a80
 * source (likely, from 2 reporter calls): crypto\x509\x509_vpm.c:88
 * contains code of (likely; no name: none is this function's alone): X509_VERIFY_PARAM_new (crypto\x509\x509_vpm.c:88)
 * 110 bytes, 3 blocks, 25 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e5a85 __chkstk
 *   0x1411e5a9b sub_1411e1a00
 *   0x1411e5aa5 sub_1411f1920
 *   0x1411e5abd sub_1411f1a40
 *   0x1411e5ace sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141f64d90 "crypto\\x509\\x509_vpm.c"
 *   0x141f64da8 "X509_VERIFY_PARAM_new"
 * interface:
 *   signature: i64@rax sub_1411e5a80()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e5a80_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411e5a80_16) == 40, "");

// 0x1411e5a80 sub_1411e5a80 (110 bytes)
// likely: the result (heuristic)
struct s_1411e5a80_16 *sub_1411e5a80(void)
{
    struct s_1411e5a80_16 *v1;

    __chkstk();
    v1 = (struct s_1411e5a80_16 *)sub_1411e1a00(104);
    if (v1 != NULL) {
        v1->f0x1c_32 = 0;
        v1->f0x20_64 = 0xffffffffffffffff;
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\x509_vpm.c", 88, "X509_VERIFY_PARAM_new");
    sub_1411f1b40(11, 0xc0100, 0) /* likely */;
    return NULL;
}
