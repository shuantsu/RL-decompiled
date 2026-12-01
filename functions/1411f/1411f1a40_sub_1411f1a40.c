/* sub_1411f1a40 @ 0x1411f1a40
 * source (likely, from 4 reporter calls): d:\depot\projectx\bc2\ue3\development\external\openssl-3.0.3\crypto\err\err_local.h:56-66
 * 251 bytes, 11 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f1a56 __chkstk
 *   0x1411f1a67 sub_1411e9750
 *   0x1411f1a99 sub_1411e1720
 *   0x1411f1ab8 sub_1411edbf0
 *   0x1411f1ae6 sub_1411e1720
 *   0x1411f1b05 sub_1411edbf0
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65910 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3..."
 * interface:
 *   signature: void sub_1411f1a40(i64 a0@rcx, i32 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411f1a40 sub_1411f1a40 (251 bytes)
// likely: that there is no result (heuristic)
void sub_1411f1a40(void *a1, uint32_t a2, void *a3)
{
    uint64_t v1, v2, v4;
    void *v3, *v5;

    __chkstk();
    v1 = sub_1411e9750() /* likely */;
    if (v1 == 0) {
        return;
    }
    v2 = *(int32_u *)(v1 + 832);
    v3 = (void *)(v1 + (v2 << 3));
    sub_1411e1720();
    if (a1 == NULL || *(uint8_t *)a1 == 0) {
        v4 = 0;
    } else {
        v4 = sub_1411edbf0(a1, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3\\crypto\\err\\err_local.h", 60) /* likely */;
    }
    *(uint64_u *)(v3 + 512) = v4;
    *(uint32_u *)(v1 + (v2 << 2) + 640) = a2;
    v5 = v3 + 704;
    sub_1411e1720();
    if (a3 == NULL || *(uint8_t *)a3 == 0) {
        *(uint64_u *)v5 = 0;
    } else {
        *(uint64_u *)v5 = sub_1411edbf0(a3, "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3\\crypto\\err\\err_local.h", 66) /* likely */;
    }
    return;
}
