/* sub_141238150 @ 0x141238150
 * source (likely, from 3 reporter calls): crypto\asn1\a_bitstr.c:117-137
 * contains code of (likely; no name: none is this function's alone): ossl_c2i_ASN1_BIT_STRING (crypto\asn1\a_bitstr.c:137)
 * 367 bytes, 19 blocks, 103 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123816d __chkstk
 *   0x1412381a1 sub_1411f0d20
 *   0x1412381f8 sub_1411e16d0
 *   0x14123820a sub_1411f1920
 *   0x141238222 sub_1411f1a40
 *   0x141238230 sub_1411f1b40
 *   0x141238242 sub_1411f0cf0
 *   0x141238254 memcpy (import)
 *   0x141238283 sub_1411e1720
 * structure: 9 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f872b0 "crypto\\asn1\\a_bitstr.c"
 *   0x141f872c8 "ossl_c2i_ASN1_BIT_STRING"
 * interface:
 *   signature: i64@rax sub_141238150(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141238150_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64; /* pointer */
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141238150_32) == 20, "");

// 0x141238150 sub_141238150 (367 bytes)
// likely: the result (heuristic)
uint64_t sub_141238150(void *a1, void *a2, int32_t a3)
{
    bool v1;
    struct s_141238150_32 *v2;
    void *v3, *v5, *v7;
    uint8_t v4;
    int32_t v6;
    uint32_t v8;
    uint64_t v9;

    __chkstk();
    if (a3 > 0) {
        v1 = a1 == NULL;
        if (!v1) {
            v2 = *(ptr_u *)a1;
            if (v2 != NULL) goto L_b5;
        }
        v2 = (struct s_141238150_32 *)sub_1411f0d20();
        if (v2 == NULL) {
            return 0;
        }
    L_b5:
        v3 = *(ptr_u *)a2;
        v4 = *(uint8_t *)v3;
        v5 = v3 + 1;
        if (v4 < 8) {
            v2->f0x10_32 = v2->f0x10_32 & 0xfffffff8;
            v2->f0x10_32 = v2->f0x10_32 | ((uint32_t)v4 | 8);
            v6 = a3 - 1;
            if (a3 < 2) {
                v7 = NULL;
            } else {
                v7 = (void *)sub_1411e16d0((int64_t)v6);
                if (v7 == NULL) {
                    v8 = 0xc0100;
                    goto L_b10;
                }
                memcpy(v7, v5, (int64_t)v6) /* likely */;
                v9 = a3 + (uint64_t)v7 - 2;
                *(uint8_t *)v9 = *(uint8_t *)v9 & shl8(255, v4 & 0x1f);
                v5 = v5 + v6;
            }
            v2->f0x0_32 = v6;
            sub_1411e1720();
            v2->f0x8_64 = (uint64_t)v7;
            v2->f0x4_32 = 3;
            if (!v1) {
                *(ptr_u *)a1 = v2;
            }
            *(ptr_u *)a2 = v5;
            return (uint64_t)v2;
        }
        v8 = 220;
    } else {
        v8 = 152;
        v2 = NULL;
    }
L_b10:
    sub_1411f1920();
    sub_1411f1a40("crypto\\asn1\\a_bitstr.c", 137, "ossl_c2i_ASN1_BIT_STRING");
    sub_1411f1b40(13, v8, 0) /* likely */;
    if (a1 == NULL || *(uint64_u *)a1 != (uint64_t)v2) {
        sub_1411f0cf0(v2);
    }
    return 0;
}
