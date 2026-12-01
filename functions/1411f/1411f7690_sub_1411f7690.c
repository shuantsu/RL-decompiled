/* sub_1411f7690 @ 0x1411f7690
 * source (likely, from 2 reporter calls): crypto\evp\evp_enc.c:1428
 * 108 bytes, 5 blocks, 28 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f7697 __chkstk
 *   0x1411f76b1 sub_1411e1a00
 *   0x1411f76be sub_1411ecba0
 *   0x1411f76df sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f80e90 "crypto\\evp\\evp_enc.c"
 * interface:
 *   signature: i64@rax sub_1411f7690()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f7690_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411f7690_16) == 136, "");

// 0x1411f7690 sub_1411f7690 (108 bytes)
// likely: the result (heuristic)
struct s_1411f7690_16 *sub_1411f7690(void)
{
    struct s_1411f7690_16 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_1411f7690_16 *)sub_1411e1a00(248);
    if (v1 != NULL) {
        v2 = sub_1411ecba0();
        v1->f0x80_64 = v2;
        if (v2 == 0) {
            sub_1411e1720();
            return NULL;
        }
        v1->f0x78_32 = 1;
    }
    return v1;
}
