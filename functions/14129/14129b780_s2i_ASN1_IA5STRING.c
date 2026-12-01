/* s2i_ASN1_IA5STRING @ 0x14129b780
 * name: s2i_ASN1_IA5STRING (string, likely)
 * source (likely, from 2 reporter calls): crypto\x509\v3_ia5.c
 * name from strings (likely, unique): "s2i_ASN1_IA5STRING" in crypto\x509\v3_ia5.c
 * 220 bytes, 9 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129b787 __chkstk
 *   0x14129b797 sub_1411f1920
 *   0x14129b7ad sub_1411f1a40
 *   0x14129b7bb sub_1411f1b40
 *   0x14129b7cd sub_1411f0db0
 *   0x14129b7da sub_1411f1920
 *   0x14129b7f0 sub_1411f1a40
 *   0x14129b800 sub_1411f1b40
 *   0x14129b830 sub_141242fc0
 *   0x14129b83c sub_1411f0cf0
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb7fd0 "crypto\\x509\\v3_ia5.c"
 *   0x141fb8000 "s2i_ASN1_IA5STRING"
 * interface:
 *   signature: i64@rax s2i_ASN1_IA5STRING(i64 a0@rcx (unused), i64 a1@rdx (unused), i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141242ee0_0; /* likely: accessed elsewhere (types.h) */

// 0x14129b780 s2i_ASN1_IA5STRING (220 bytes)
// likely: the result (heuristic)
struct s_141242ee0_0 *s2i_ASN1_IA5STRING(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_141242ee0_0 *v1;
    int64_t v2;

    __chkstk();
    if (a3 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_ia5.c", (uint32_t)((uint64_t)a3 + 48), "s2i_ASN1_IA5STRING");
        sub_1411f1b40((uint32_t)((uint64_t)a3 + 34), (uint32_t)((uint64_t)a3 + 107), 0) /* likely */;
        return NULL;
    }
    v1 = (struct s_141242ee0_0 *)sub_1411f0db0();
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_ia5.c", (uint32_t)((uint64_t)v1 + 62), "s2i_ASN1_IA5STRING");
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
    sub_1411f0cf0(v1);
    return NULL;
}
