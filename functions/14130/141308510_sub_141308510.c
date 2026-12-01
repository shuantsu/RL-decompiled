/* sub_141308510 @ 0x141308510
 * source (likely, from 3 reporter calls): providers\implementations\ciphers\cipher_aes_siv.c
 * contains code of (likely; no name: none is this function's alone): siv_dupctx (providers\implementations\ciphers\cipher_aes_siv.c)
 * 178 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141308517 __chkstk
 *   0x141308522 sub_14028edf0
 *   0x141308549 sub_1411e16d0
 *   0x141308556 sub_1411f1920
 *   0x14130856c sub_1411f1a40
 *   0x14130857c sub_1411f1b40
 *   0x141308598 (indirect)
 *   0x1413085ad sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fe8c50 "providers\\implementations\\ciphers\\cipher_aes_siv.c"
 *   0x141fe8c88 "siv_dupctx"
 * interface:
 *   signature: i64@rax sub_141308510(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141308510_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141308510_0) == 112, "");

// 0x141308510 sub_141308510 (178 bytes)
// likely: the result (heuristic)
uint64_t sub_141308510(struct s_141308510_0 *a1)
{
    uint64_t v1;

    __chkstk();
    if ((uint32_t)sub_14028edf0() == 0) {
        return 0;
    }
    v1 = sub_1411e16d0(120);
    if (v1 == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\ciphers\\cipher_aes_siv.c", (uint32_t)(v1 + 69), "siv_dupctx");
        sub_1411f1b40((uint32_t)(v1 + 57), 0xc0100, 0) /* likely */;
        return 0;
    }
    if ((uint32_t)VCALL(&a1->f0x68_64, 5)(a1, v1) /* likely */ == 0) {
        sub_1411e1720();
        v1 = 0;
    }
    return v1;
}
