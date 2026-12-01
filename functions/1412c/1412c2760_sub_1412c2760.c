/* sub_1412c2760 @ 0x1412c2760
 * source (likely, from 1 reporter call): crypto\rsa\rsa_x931.c:36
 * contains code of (likely; no name: none is this function's alone): RSA_padding_add_X931 (crypto\rsa\rsa_x931.c:36)
 * 198 bytes, 9 blocks, 55 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c276b __chkstk
 *   0x1412c2780 sub_1411f1920
 *   0x1412c2798 sub_1411f1a40
 *   0x1412c27a7 sub_1411f1b40
 *   0x1412c27ec memset (import)
 *   0x1412c2808 memcpy (import)
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc3cf0 "RSA_padding_add_X931"
 *   0x141fc3d08 "crypto\\rsa\\rsa_x931.c"
 * interface:
 *   signature: i32@rax sub_1412c2760(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412c2760 sub_1412c2760 (198 bytes)
// likely: the result (heuristic)
int32_t sub_1412c2760(void *a1, uint32_t a2, uint64_t a3, int32_t a4)
{
    uint32_t v1;
    int32_t v2;
    void *v3;
    uint64_t v4;

    __chkstk();
    v1 = a2 - a4;
    v2 = v1 - 2;
    if (v2 <= -1) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_x931.c", 36, "RSA_padding_add_X931");
        sub_1411f1b40(4, 110, 0) /* likely */;
        return 0xffffffff;
    }
    v3 = a1 + 1;
    if (v1 != 2) {
        *(uint8_t *)a1 = 107;
        if (v2 >= 2) {
            v4 = (int32_t)(v1 - 3);
            memset(v3, 187, v4) /* likely */;
            v3 = v3 + v4;
        }
        *(uint8_t *)v3 = 186;
        v3 = v3 + 1;
    } else {
        *(uint8_t *)a1 = 106;
    }
    memcpy(v3, a3, (uint32_t)a4) /* likely */;
    *(uint8_t *)(v3 + a4) = 204;
    return 1;
}
