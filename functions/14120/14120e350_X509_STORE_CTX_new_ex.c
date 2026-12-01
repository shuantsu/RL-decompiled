/* X509_STORE_CTX_new_ex @ 0x14120e350
 * name: X509_STORE_CTX_new_ex (string, likely)
 * source (likely, from 5 reporter calls): crypto\x509\x509_vfy.c:2281-2290
 * name from strings (likely, unique): "X509_STORE_CTX_new_ex" in crypto\x509\x509_vfy.c:2281-2290
 * 273 bytes, 6 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14120e360 __chkstk
 *   0x14120e380 sub_1411e1a00
 *   0x14120e38d sub_1411f1920
 *   0x14120e3a5 sub_1411f1a40
 *   0x14120e3b5 sub_1411f1b40
 *   0x14120e3e8 sub_1411edbf0
 *   0x14120e409 sub_1411e1720
 *   0x14120e40e sub_1411f1920
 *   0x14120e426 sub_1411f1a40
 *   0x14120e437 sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f833e0 "crypto\\x509\\x509_vfy.c"
 *   0x141f83458 "X509_STORE_CTX_new_ex"
 * interface:
 *   signature: i64@rax X509_STORE_CTX_new_ex(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14120e350_16 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[256];
    uint64_t f0x100_64;
    uint64_t f0x108_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14120e350_16) == 272, "");

// 0x14120e350 X509_STORE_CTX_new_ex (273 bytes)
// likely: the result (heuristic)
struct s_14120e350_16 *X509_STORE_CTX_new_ex(uint64_t a1, void *a2)
{
    struct s_14120e350_16 *v1;
    uint64_t v2;

    __chkstk();
    v1 = (struct s_14120e350_16 *)sub_1411e1a00(272);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\x509_vfy.c", 2281, "X509_STORE_CTX_new_ex");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 11), 0xc0100, 0) /* likely */;
        return NULL;
    }
    v1->f0x100_64 = a1;
    if (a2 != NULL) {
        v2 = sub_1411edbf0(a2, "crypto\\x509\\x509_vfy.c", 2287) /* likely */;
        v1->f0x108_64 = v2;
        if (v2 == 0) {
            sub_1411e1720();
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\x509_vfy.c", 2290, "X509_STORE_CTX_new_ex");
            sub_1411f1b40(11, 0xc0100, 0) /* likely */;
            return NULL;
        }
    }
    return v1;
}
