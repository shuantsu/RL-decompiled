/* sub_1412a3090 @ 0x1412a3090
 * source (likely, from 4 reporter calls): crypto\asn1\x_pkey.c:32-46
 * contains code of (likely; no name: none is this function's alone): X509_PKEY_new (crypto\asn1\x_pkey.c:32)
 * 209 bytes, 8 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412a3097 __chkstk
 *   0x1412a30ad sub_1411e1a00
 *   0x1412a30ba sub_141237ba0
 *   0x1412a30c3 sub_1411f0e60
 *   0x1412a30e3 sub_141237b40
 *   0x1412a30ec sub_1411f0cf0
 *   0x1412a30f5 sub_1411fa4c0
 *   0x1412a3111 sub_1411e1720
 *   0x1412a3126 sub_1411e1720
 *   0x1412a312b sub_1411f1920
 *   0x1412a3143 sub_1411f1a40
 *   0x1412a3154 sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb9ee0 "crypto\\asn1\\x_pkey.c"
 *   0x141fb9ef8 "X509_PKEY_new"
 * interface:
 *   signature: i64@rax sub_1412a3090()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412a3090_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64; /* struct s_141242ee0_0 * */
    uint64_t f0x18_64; /* struct s_1411fa4c0_0 * */
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412a3090_16) == 52, "");

struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411fa4c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412a3090 sub_1412a3090 (209 bytes)
// likely: the result (heuristic)
struct s_1412a3090_16 *sub_1412a3090(void)
{
    struct s_1412a3090_16 *v1;
    uint64_t v2, v3;

    __chkstk();
    v1 = (struct s_1412a3090_16 *)sub_1411e1a00(80);
    if (v1 != NULL) {
        v1->f0x8_64 = sub_141237ba0();
        v2 = sub_1411f0e60();
        v3 = v1->f0x8_64;
        v1->f0x10_64 = v2;
        if (v3 != 0 && v2 != 0) {
            return v1;
        }
        sub_141237b40(v3);
        sub_1411f0cf0(v1->f0x10_64);
        sub_1411fa4c0(v1->f0x18_64);
        if (v1->f0x30_32 != 0) {
            sub_1411e1720();
        }
        sub_1411e1720();
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\x_pkey.c", 32, "X509_PKEY_new");
    sub_1411f1b40(13, 0xc0100, 0) /* likely */;
    return NULL;
}
