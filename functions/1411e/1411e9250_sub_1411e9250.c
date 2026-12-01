/* sub_1411e9250 @ 0x1411e9250
 * source (likely, from 1 reporter call): d:\depot\projectx\bc2\ue3\development\external\openssl-3.0.3\crypto\err\err_local.h
 * 174 bytes, 7 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e925b __chkstk
 *   0x1411e928b sub_1411e1720
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65910 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3..."
 * interface:
 *   signature: void sub_1411e9250(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e9250 sub_1411e9250 (174 bytes)
// likely: that there is no result (heuristic)
void sub_1411e9250(void *a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2, *v3, *v4;

    __chkstk();
    v1 = (uint64_t)a1 + (a2 << 2) + 448;
    if ((*(uint8_t *)v1 & 1) == 0) {
        v2 = a1 + (a2 << 3);
        *(uint64_u *)(v2 + 192) = 0;
        *(uint64_u *)(v2 + 320) = 0;
        *(uint32_u *)v1 = 0;
    } else {
        if (a3 != 0) {
            v3 = a1 + (a2 << 3);
            sub_1411e1720();
            *(uint64_u *)(v3 + 192) = 0;
            *(uint64_u *)(v3 + 320) = 0;
            *(uint32_u *)v1 = 0;
            return;
        }
        v4 = *(ptr_u *)(a1 + (a2 << 3) + 192);
        if (v4 != NULL) {
            *(uint8_t *)v4 = 0;
            *(uint32_u *)v1 = 1;
            return;
        }
    }
    return;
}
