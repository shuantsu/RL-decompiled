/* i2s_ASN1_UTF8STRING @ 0x14129e1c0
 * name: i2s_ASN1_UTF8STRING (string, likely)
 * source (likely, from 3 reporter calls): crypto\x509\v3_utf8.c:35-38
 * name from strings (likely, unique): "i2s_ASN1_UTF8STRING" in crypto\x509\v3_utf8.c:35
 * 215 bytes, 7 blocks, 56 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129e1c7 __chkstk
 *   0x14129e1f8 sub_1411e16d0
 *   0x14129e205 sub_1411f1920
 *   0x14129e21b sub_1411f1a40
 *   0x14129e22b sub_1411f1b40
 *   0x14129e247 memcpy (import)
 *   0x14129e261 sub_1411f1920
 *   0x14129e279 sub_1411f1a40
 *   0x14129e28a sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb9288 "i2s_ASN1_UTF8STRING"
 *   0x141fb92a0 "crypto\\x509\\v3_utf8.c"
 * interface:
 *   signature: i64@rax i2s_ASN1_UTF8STRING(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14129e1c0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129e1c0_1) == 16, "");

// 0x14129e1c0 i2s_ASN1_UTF8STRING (215 bytes)
// likely: the result (heuristic)
void *i2s_ASN1_UTF8STRING(uint64_t a1, struct s_14129e1c0_1 *a2)
{
    int32_t v1;
    void *v2;

    __chkstk();
    if (a2 != NULL) {
        v1 = a2->f0x0_32;
        if (v1 != 0) {
            v2 = (void *)sub_1411e16d0((int64_t)v1 + 1);
            if (v2 != NULL) {
                memcpy(v2, a2->f0x8_64, (int64_t)(int32_t)a2->f0x0_32) /* likely */;
                *(uint8_t *)(v2 + (int32_t)a2->f0x0_32) = 0;
                return v2;
            }
            sub_1411f1920();
            sub_1411f1a40("crypto\\x509\\v3_utf8.c", (uint32_t)((uint64_t)v2 + 39), "i2s_ASN1_UTF8STRING");
            sub_1411f1b40((uint32_t)((uint64_t)v2 + 34), 0xc0100, 0) /* likely */;
            return NULL;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\x509\\v3_utf8.c", 35, "i2s_ASN1_UTF8STRING");
    sub_1411f1b40(34, 0xc0102, 0) /* likely */;
    return NULL;
}
