/* sub_141235280 @ 0x141235280
 * source (likely, from 4 reporter calls): crypto\bio\bio_meth.c:41-43
 * contains code of (likely; no name: none is this function's alone): BIO_meth_new (crypto\bio\bio_meth.c:43)
 * 192 bytes, 4 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141235290 __chkstk
 *   0x1412352ab sub_1411e1a00
 *   0x1412352c8 sub_1411edbf0
 *   0x1412352fb sub_1411e1720
 *   0x141235300 sub_1411f1920
 *   0x141235318 sub_1411f1a40
 *   0x141235329 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f86af8 "crypto\\bio\\bio_meth.c"
 *   0x141f86b10 "BIO_meth_new"
 * interface:
 *   signature: i64@rax sub_141235280(i32 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141235280_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141235280_16) == 16, "");

// 0x141235280 sub_141235280 (192 bytes)
// likely: the result (heuristic)
struct s_141235280_16 *sub_141235280(uint32_t a1, void *a2)
{
    struct s_141235280_16 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_141235280_16 *)sub_1411e1a00(96);
    if (v1 != NULL) {
        v2 = sub_1411edbf0(a2, "crypto\\bio\\bio_meth.c", 41) /* likely */;
        v1->f0x8_64 = v2;
        if (v2 != 0) {
            v1->f0x0_32 = a1;
            return v1;
        }
    }
    sub_1411e1720();
    sub_1411f1920();
    sub_1411f1a40("crypto\\bio\\bio_meth.c", 43, "BIO_meth_new");
    sub_1411f1b40(32, 0xc0100, 0) /* likely */;
    return NULL;
}
