/* ssl_cert_new @ 0x1411a6d90
 * name: ssl_cert_new (string, likely)
 * source (likely, from 4 reporter calls): ssl\ssl_cert.c:67-68
 * name from strings (likely, unique): "ssl_cert_new" in ssl\ssl_cert.c:67
 * 248 bytes, 5 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411a6d97 __chkstk
 *   0x1411a6daf sub_1411e1a00
 *   0x1411a6dbc sub_1411f1920
 *   0x1411a6dd2 sub_1411f1a40
 *   0x1411a6de2 sub_1411f1b40
 *   0x1411a6e23 sub_1411ecba0
 *   0x1411a6e34 sub_1411f1920
 *   0x1411a6e4c sub_1411f1a40
 *   0x1411a6e5d sub_1411f1b40
 *   0x1411a6e72 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f595c8 "ssl\\ssl_cert.c"
 *   0x141f595d8 "ssl_cert_new"
 * interface:
 *   signature: i64@rax ssl_cert_new()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411a6d90_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[480];
    uint64_t f0x1e8_64; /* pointer */
    uint32_t f0x1f0_32;
    uint8_t _pad_0x1f4[4];
    uint64_t f0x1f8_64;
    uint8_t _pad_0x200[8];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[4];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411a6d90_16) == 536, "");

// 0x1411a6d90 ssl_cert_new (248 bytes)
// likely: the result (heuristic)
struct s_1411a6d90_16 *ssl_cert_new(void)
{
    struct s_1411a6d90_16 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_1411a6d90_16 *)sub_1411e1a00(536);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("ssl\\ssl_cert.c", (uint32_t)((uint64_t)v1 + 56), "ssl_cert_new");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 20), 0xc0100, 0) /* likely */;
        return NULL;
    }
    v1->f0x1f0_32 = 1;
    v1->f0x0_64 = (uint64_t)v1 + 32;
    v1->f0x1e8_64 = (uint64_t)sub_1411a72d0;
    v1->f0x208_32 = 1;
    v1->f0x1f8_64 = 0;
    v2 = sub_1411ecba0();
    v1->f0x210_64 = v2;
    if (v2 != 0) {
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("ssl\\ssl_cert.c", 67, "ssl_cert_new");
    sub_1411f1b40(20, 0xc0100, 0) /* likely */;
    sub_1411e1720();
    return NULL;
}
