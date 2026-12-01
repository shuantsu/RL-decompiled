/* sub_141233230 @ 0x141233230
 * 592 bytes, 24 blocks, 159 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141233240 __chkstk
 *   0x141233264 strncmp (import)
 *   0x141233296 strncmp (import)
 *   0x1412332c5 strncmp (import)
 *   0x1412332f4 strncmp (import)
 *   0x141233323 strncmp (import)
 *   0x141233355 strncmp (import)
 *   0x141233384 strncmp (import)
 *   0x1412333b3 strncmp (import)
 *   0x1412333e5 strncmp (import)
 *   0x141233417 strncmp (import)
 *   0x141233449 strncmp (import)
 * structure: 12 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f55da0 "RSA"
 *   0x141f58ff0 "ALL"
 *   0x141f59034 "DH"
 *   0x141f592c0 "DSA"
 *   0x141f5a190 "EC"
 *   0x141f8653c "RAND"
 *   0x141f86548 "CIPHERS"
 *   0x141f86550 "DIGESTS"
 *   0x141f86558 "PKEY"
 *   0x141f86560 "PKEY_CRYPTO"
 *   0x141f86570 "PKEY_ASN1"
 * interface:
 *   signature: i32@rax sub_141233230(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (an indirect call may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141233230 sub_141233230 (592 bytes)
// likely: the result (heuristic)
int32_t sub_141233230(uint64_t a1, int32_t a2, void *a3)
{
    uint64_t v1;

    __chkstk();
    if (a1 == 0) {
        return 0;
    }
    v1 = a2;
    if ((uint32_t)strncmp(a1, "ALL", v1) /* likely */ == 0) {
        *(uint32_u *)a3 = *(uint32_u *)a3 | 0xffff;
        return 1;
    }
    if ((uint32_t)strncmp(a1, "RSA", v1) /* likely */ == 0) {
        *(uint32_u *)a3 = *(uint32_u *)a3 | 1;
        return 1;
    }
    if ((uint32_t)strncmp(a1, "DSA", v1) /* likely */ == 0) {
        *(uint32_u *)a3 = *(uint32_u *)a3 | 2;
        return 1;
    }
    if ((uint32_t)strncmp(a1, "DH", v1) /* likely */ == 0) {
        *(uint32_u *)a3 = *(uint32_u *)a3 | 4;
        return 1;
    }
    if ((uint32_t)strncmp(a1, "EC", v1) /* likely */ == 0) {
        *(uint32_u *)a3 = *(uint32_u *)a3 | 0x800;
        return 1;
    }
    if ((uint32_t)strncmp(a1, "RAND", v1) /* likely */ == 0) {
        *(uint32_u *)a3 = *(uint32_u *)a3 | 8;
        return 1;
    }
    if ((uint32_t)strncmp(a1, "CIPHERS", v1) /* likely */ == 0) {
        *(uint32_u *)a3 = *(uint32_u *)a3 | 0x40;
        return 1;
    }
    if ((uint32_t)strncmp(a1, "DIGESTS", v1) /* likely */ == 0) {
        *(uint32_u *)a3 = *(uint32_u *)a3 | 0x80;
        return 1;
    }
    if ((uint32_t)strncmp(a1, "PKEY", v1) /* likely */ == 0) {
        *(uint32_u *)a3 = *(uint32_u *)a3 | 0x600;
        return 1;
    }
    if ((uint32_t)strncmp(a1, "PKEY_CRYPTO", v1) /* likely */ == 0) {
        *(uint32_u *)a3 = *(uint32_u *)a3 | 0x200;
        return 1;
    }
    if ((uint32_t)strncmp(a1, "PKEY_ASN1", v1) /* likely */ == 0) {
        *(uint32_u *)a3 = *(uint32_u *)a3 | 0x400;
        return 1;
    }
    return 0;
}
