/* PKCS7_find_digest @ 0x1412cbdc0
 * name: PKCS7_find_digest (string, likely)
 * source (likely, from 2 reporter calls): crypto\pkcs7\pk7_doit.c:674-679
 * name from strings (likely, unique): "PKCS7_find_digest" in crypto\pkcs7\pk7_doit.c:674-679
 * 259 bytes, 9 blocks, 65 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412cbdd0 __chkstk
 *   0x1412cbde9 sub_1411e26d0
 *   0x1412cbe0d sub_1411e2570
 *   0x1412cbe1e sub_1411f30a0
 *   0x1412cbe26 sub_14119d490
 *   0x1412cbe32 sub_1411e3040
 *   0x1412cbe3f sub_1411e26d0
 *   0x1412cbe4c sub_1411f1920
 *   0x1412cbe64 sub_1411f1a40
 *   0x1412cbe75 sub_1411f1b40
 *   0x1412cbe9f sub_1411f1920
 *   0x1412cbeb7 sub_1411f1a40
 * structure: 4 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc4a70 "crypto\\pkcs7\\pk7_doit.c"
 *   0x141fc4ab0 "PKCS7_find_digest"
 * interface:
 *   signature: i64@rax PKCS7_find_digest(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411e26d0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

// 0x1412cbdc0 PKCS7_find_digest (259 bytes)
// likely: the result (heuristic)
struct s_1411e2570_0 *PKCS7_find_digest(void *a1, struct s_1411e26d0_0 *a2, uint32_t a3)
{
    struct s_1411e2570_0 *v1;
    void *v2;
    uint64_t v3;

    __chkstk();
    v1 = (struct s_1411e2570_0 *)sub_1411e26d0(a2, 520);
    while (v1 != NULL) {
        sub_1411e2570(v1, 120, 0, a1) /* likely */;
        v2 = *(ptr_u *)a1;
        if (v2 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\pkcs7\\pk7_doit.c", 679, "PKCS7_find_digest");
            v3 = 0xc0103;
            sub_1411f1b40(33, v3, 0) /* likely */;
            return NULL;
        }
        if ((uint32_t)sub_14119d490(sub_1411f30a0(v2)) == a3) {
            return v1;
        }
        v1 = (struct s_1411e2570_0 *)sub_1411e26d0(sub_1411e3040(v1), 520);
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\pkcs7\\pk7_doit.c", 674, "PKCS7_find_digest");
    v3 = 108;
    sub_1411f1b40(33, v3, 0) /* likely */;
    return NULL;
}
