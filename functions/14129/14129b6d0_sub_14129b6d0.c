/* sub_14129b6d0 @ 0x14129b6d0
 * source (likely, from 2 reporter calls): crypto\x509\v3_ia5.c:34
 * contains code of (likely; no name: none is this function's alone): i2s_ASN1_IA5STRING (crypto\x509\v3_ia5.c)
 * 169 bytes, 7 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129b6d7 __chkstk
 *   0x14129b708 sub_1411e16d0
 *   0x14129b715 sub_1411f1920
 *   0x14129b72b sub_1411f1a40
 *   0x14129b73b sub_1411f1b40
 *   0x14129b757 memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fb7fd0 "crypto\\x509\\v3_ia5.c"
 *   0x141fb7fe8 "i2s_ASN1_IA5STRING"
 * interface:
 *   signature: i64@rax sub_14129b6d0(i64 a0@rcx (unused), i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rdx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14129b6d0_1 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14129b6d0_1) == 16, "");

// 0x14129b6d0 sub_14129b6d0 (169 bytes)
// likely: the result (heuristic)
void *sub_14129b6d0(uint64_t a1, struct s_14129b6d0_1 *a2)
{
    int32_t v1;
    void *v2;

    __chkstk();
    if (a2 == NULL) {
        return NULL;
    }
    v1 = a2->f0x0_32;
    if (v1 >= 1) {
        v2 = (void *)sub_1411e16d0((int64_t)v1 + 1);
        if (v2 != NULL) {
            memcpy(v2, a2->f0x8_64, (int64_t)(int32_t)a2->f0x0_32) /* likely */;
            *(uint8_t *)(v2 + (int32_t)a2->f0x0_32) = 0;
            return v2;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\x509\\v3_ia5.c", (uint32_t)((uint64_t)v2 + 35), "i2s_ASN1_IA5STRING");
        sub_1411f1b40((uint32_t)((uint64_t)v2 + 34), 0xc0100, 0) /* likely */;
        return NULL;
    }
    return NULL;
}
