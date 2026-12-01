/* s2i_ASN1_UTF8STRING @ 0x14129e2a0
 * name: s2i_ASN1_UTF8STRING (string, likely)
 * source (likely, from 3 reporter calls): crypto\x509\v3_utf8.c:60
 * name from strings (likely, unique): "s2i_ASN1_UTF8STRING" in crypto\x509\v3_utf8.c:60
 * 266 bytes, 9 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129e2a7 __chkstk
 *   0x14129e2b7 sub_1411f1920
 *   0x14129e2cd sub_1411f1a40
 *   0x14129e2db sub_1411f1b40
 *   0x14129e2ed sub_1411f0f00
 *   0x14129e2fa sub_1411f1920
 *   0x14129e310 sub_1411f1a40
 *   0x14129e320 sub_1411f1b40
 *   0x14129e350 sub_141242fc0
 *   0x14129e359 sub_1411f1920
 *   0x14129e371 sub_1411f1a40
 *   0x14129e382 sub_1411f1b40
 *   0x14129e38a sub_1411f0cf0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb92a0 "crypto\\x509\\v3_utf8.c"
 *   0x141fb92b8 "s2i_ASN1_UTF8STRING"
 * interface:
 *   signature: i64@rax s2i_ASN1_UTF8STRING(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x14129e2a0 s2i_ASN1_UTF8STRING (266 bytes)
// likely: the result (heuristic)
struct s_141242ee0_0 *s2i_ASN1_UTF8STRING(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_141242ee0_0 *v1;
    int64_t v2;

    __chkstk();
    if (a3 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_utf8.c", (uint32_t)((uint64_t)a3 + 52), "s2i_ASN1_UTF8STRING");
        sub_1411f1b40((uint32_t)((uint64_t)a3 + 34), (uint32_t)((uint64_t)a3 + 107), 0) /* likely */;
        return NULL;
    }
    v1 = (struct s_141242ee0_0 *)sub_1411f0f00();
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_utf8.c", (uint32_t)((uint64_t)v1 + 56), "s2i_ASN1_UTF8STRING");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 34), 0xc0100, 0) /* likely */;
        return NULL;
    }
    v2 = 0xffffffffffffffff;
    do {
        v2 = v2 + 1;
    } while (*(uint8_t *)(a3 + v2) != 0);
    if ((uint32_t)sub_141242fc0(v1, a3, v2) != 0) {
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\v3_utf8.c", 60, "s2i_ASN1_UTF8STRING");
    sub_1411f1b40(34, 0xc0100, 0) /* likely */;
    sub_1411f0cf0(v1);
    return NULL;
}
