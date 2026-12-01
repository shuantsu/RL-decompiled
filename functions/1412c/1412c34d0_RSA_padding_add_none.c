/* RSA_padding_add_none @ 0x1412c34d0
 * name: RSA_padding_add_none (string, likely)
 * source (likely, from 2 reporter calls): crypto\rsa\rsa_none.c:24-29
 * name from strings (likely, unique): "RSA_padding_add_none" in crypto\rsa\rsa_none.c:24-29
 * 146 bytes, 5 blocks, 37 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c34d5 __chkstk
 *   0x1412c34e5 sub_1411f1920
 *   0x1412c34fd sub_1411f1a40
 *   0x1412c350c sub_1411f1b40
 *   0x1412c351a sub_1411f1920
 *   0x1412c3532 sub_1411f1a40
 *   0x1412c3541 sub_1411f1b40
 *   0x1412c3553 memcpy (import)
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141fc3e00 "RSA_padding_add_none"
 *   0x141fc3e18 "crypto\\rsa\\rsa_none.c"
 * interface:
 *   signature: i32@rax RSA_padding_add_none(i64 a0@rcx (unused), i32 a1@rdx, i64 a2@r8, i32 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1412c34d0 RSA_padding_add_none (146 bytes)
// likely: the result (heuristic)
int32_t RSA_padding_add_none(void *a1, int32_t a2, uint64_t a3, int32_t a4)
{
    __chkstk();
    if (a4 > a2) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_none.c", 24, "RSA_padding_add_none");
        sub_1411f1b40(4, 110, 0) /* likely */;
        return 0;
    }
    if (a4 >= a2) {
        memcpy(a1, a3, (uint32_t)a4) /* likely */;
        return 1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\rsa\\rsa_none.c", 29, "RSA_padding_add_none");
    sub_1411f1b40(4, 122, 0) /* likely */;
    return 0;
}
