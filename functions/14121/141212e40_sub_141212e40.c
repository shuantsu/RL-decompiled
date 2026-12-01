/* sub_141212e40 @ 0x141212e40
 * source (likely, from 2 reporter calls): crypto\store\store_lib.c:594
 * contains code of (likely; no name: none is this function's alone): OSSL_STORE_INFO_new_PUBKEY (crypto\store\store_lib.c:594)
 * 114 bytes, 3 blocks, 29 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141212e47 __chkstk
 *   0x141212e62 sub_1411e1a00
 *   0x141212e6c sub_1411f1920
 *   0x141212e84 sub_1411f1a40
 *   0x141212e95 sub_1411f1b40
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f84328 "crypto\\store\\store_lib.c"
 *   0x141f84400 "OSSL_STORE_INFO_new_PUBKEY"
 * interface:
 *   signature: i64@rax sub_141212e40(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141212e40_16 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141212e40_16) == 16, "");

// 0x141212e40 sub_141212e40 (114 bytes)
// likely: the result (heuristic)
struct s_141212e40_16 *sub_141212e40(uint64_t a1)
{
    struct s_141212e40_16 *v1;

    __chkstk();
    v1 = (struct s_141212e40_16 *)sub_1411e1a00(24);
    if (v1 != NULL) {
        v1->f0x0_32 = 3;
        v1->f0x8_64 = a1;
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\store\\store_lib.c", 594, "OSSL_STORE_INFO_new_PUBKEY");
    sub_1411f1b40(44, 0xc0100, 0) /* likely */;
    return NULL;
}
