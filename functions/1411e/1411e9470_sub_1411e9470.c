/* sub_1411e9470 @ 0x1411e9470
 * source (likely, from 1 reporter call): d:\depot\projectx\bc2\ue3\development\external\openssl-3.0.3\crypto\err\err_local.h:73
 * 176 bytes, 5 blocks, 38 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411e948b __chkstk
 *   0x1411e949f sub_1411e9750
 *   0x1411e94b9 sub_1411e9250
 *   0x1411e94e4 sub_1411e1720
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f65910 "d:\\depot\\projectx\\bc2\\ue3\\development\\external\\openssl-3.0.3..."
 * interface:
 *   signature: i64@rax sub_1411e9470(i64 a0@rcx, i64 a1@rdx, i32 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1411e9470 sub_1411e9470 (176 bytes)
// likely: the result (heuristic)
uint64_t sub_1411e9470(void *a1, uint64_t a2, uint32_t a3, uint32_t a4)
{
    void *v1, *v2, *v5;
    uint64_t v3, v4;

    __chkstk();
    v1 = (void *)sub_1411e9750();
    if (v1 != NULL) {
        v2 = v1 + 832;
        sub_1411e9250(v1, (int64_t)*(int32_u *)v2, a4);
        v3 = *(int32_u *)v2;
        v4 = (uint64_t)v1 + (v3 << 2) + 448;
        if ((*(uint8_t *)v4 & 1) != 0) {
            sub_1411e1720();
        }
        v5 = v1 + (v3 << 3);
        *(ptr_u *)(v5 + 192) = a1;
        *(uint64_u *)(v5 + 320) = a2;
        *(uint32_u *)v4 = a3;
        v1 = (void *)1;
    }
    return (uint64_t)v1;
}
