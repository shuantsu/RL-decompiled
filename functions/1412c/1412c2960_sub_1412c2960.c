/* sub_1412c2960 @ 0x1412c2960
 * source (likely, from 1 reporter call): crypto\rsa\rsa_pk1.c:35
 * contains code of (likely; no name: none is this function's alone): RSA_padding_add_PKCS1_type_1 (crypto\rsa\rsa_pk1.c:35)
 * 185 bytes, 3 blocks, 49 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c296b __chkstk
 *   0x1412c2981 sub_1411f1920
 *   0x1412c2999 sub_1411f1a40
 *   0x1412c29a8 sub_1411f1b40
 *   0x1412c29e3 memset (import)
 *   0x1412c29fa memcpy (import)
 * structure: 1 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc3d38 "RSA_padding_add_PKCS1_type_1"
 *   0x141fc3d58 "crypto\\rsa\\rsa_pk1.c"
 * interface:
 *   signature: i32@rax sub_1412c2960(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412c2960 sub_1412c2960 (185 bytes)
// likely: the result (heuristic)
int32_t sub_1412c2960(void *a1, uint64_t a2, uint64_t a3, int32_t a4)
{
    uint64_t v1;
    void *v2;

    __chkstk();
    if (a4 <= (int32_t)(a2 - 11)) {
        *(uint8_t *)a1 = 0;
        v1 = (int64_t)(int32_t)((uint32_t)a2 - a4) - 3;
        v2 = a1 + 1;
        *(uint8_t *)v2 = 1;
        memset(a1 + 2, 255, v1) /* likely */;
        *(uint8_t *)(v2 + v1 + 1) = 0;
        memcpy(a1 + 3 + v1, a3, (uint32_t)a4) /* likely */;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\rsa\\rsa_pk1.c", 35, "RSA_padding_add_PKCS1_type_1");
    sub_1411f1b40(4, 110, 0) /* likely */;
    return 0;
}
