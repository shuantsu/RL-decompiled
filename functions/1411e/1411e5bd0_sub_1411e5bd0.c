/* sub_1411e5bd0 @ 0x1411e5bd0
 * source (likely, from 2 reporter calls): crypto\x509\x509_vpm.c:247-256
 * 192 bytes, 11 blocks, 51 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e5beb __chkstk
 *   0x1411e5c2b sub_1411e16d0
 *   0x1411e5c41 memcpy (import)
 *   0x1411e5c60 sub_1411e1720
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f64d90 "crypto\\x509\\x509_vpm.c"
 * interface:
 *   signature: i64@rax sub_1411e5bd0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e5bd0 sub_1411e5bd0 (192 bytes)
// likely: the result (heuristic)
uint64_t sub_1411e5bd0(void *a1, void *a2, void *a3, uint64_t a4)
{
    void *v1;

    __chkstk();
    if (a3 == NULL) {
        v1 = NULL;
        a4 = 0;
    } else {
        if (a4 == 0) {
            a4 = 0xffffffffffffffff;
            do {
                a4 = a4 + 1;
            } while (*(uint8_t *)(a3 + a4) != 0);
        }
        v1 = (void *)sub_1411e16d0(a4 + 1);
        if (v1 == NULL) {
            return (uint64_t)v1;
        }
        memcpy(v1, a3, a4) /* likely */;
        *(uint8_t *)(v1 + a4) = 0;
    }
    sub_1411e1720();
    *(ptr_u *)a1 = v1;
    if (a2 != NULL) {
        *(uint64_u *)a2 = a4;
    }
    return 1;
}
