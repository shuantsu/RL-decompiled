/* sub_1412cc370 @ 0x1412cc370
 * source (likely, from 1 reporter call): crypto\pkcs7\pk7_doit.c
 * contains code of (likely; no name: none is this function's alone): pkcs7_bio_add_digest (crypto\pkcs7\pk7_doit.c)
 * 329 bytes, 15 blocks, 91 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412cc37d __chkstk
 *   0x1412cc39d sub_1412fa0d0
 *   0x1412cc3a5 BIO_new_ex
 *   0x1412cc3c9 sub_1411f24e0
 *   0x1412cc3ce sub_1411e9000
 *   0x1412cc3d6 sub_140a647f0
 *   0x1412cc3e1 sub_141284ae0
 *   0x1412cc3f1 sub_1411f8750
 *   0x1412cc408 sub_1411f9a40
 *   0x1412cc415 sub_1411e88f0
 *   0x1412cc424 sub_1411e8dd0
 *   0x1412cc436 sub_1411e2570
 *   0x1412cc43e sub_1411f87a0
 *   0x1412cc45b __security_check_cookie
 *   0x1412cc473 sub_1411e30d0
 *   0x1412cc485 sub_1411f1920
 *   0x1412cc49a sub_1411f1a40
 *   0x1412cc4a8 sub_1411f1b40
 *   0x1412cc4b0 sub_1411e2750
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * strings:
 *   0x141fc4a58 "pkcs7_bio_add_digest"
 *   0x141fc4a70 "crypto\\pkcs7\\pk7_doit.c"
 * interface:
 *   signature: i32@rax sub_1412cc370(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140a647f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2ea0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e2570_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f24e0_2; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e30d0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412cc370 sub_1412cc370 (329 bytes)
// likely: the result (heuristic)
int32_t sub_1412cc370(void *a1, void *a2, struct s_140a647f0_0 *a3)
{
    struct s_1411e2570_0 *v1, *v5;
    uint64_t v2;
    struct s_1411f87a0_0 *v3, *v4;
    struct s_1411e30d0_0 *v6;
    uint32_t v7, v8;
    uint8_t local_58[56];

    __chkstk();
    v1 = (struct s_1411e2570_0 *)BIO_new_ex(sub_1412fa0d0());
    if (v1 != NULL) {
        sub_1411f24e0(local_58, 50, *(uint64_u *)a2, 0);
        sub_1411e9000();
        v2 = sub_140a647f0(a3);
        v3 = (struct s_1411f87a0_0 *)sub_1411f8750(sub_141284ae0(a3), local_58, v2);
        if (v3 == NULL) {
            v4 = (struct s_1411f87a0_0 *)sub_1411f9a40(local_58);
        } else {
            v4 = v3;
        }
        if (v4 != NULL) {
            sub_1411e8dd0();
            sub_1411e2570(v1, 111, 0, v4) /* likely */;
            sub_1411f87a0(v3);
            v5 = *(ptr_u *)a1;
            if (v5 == NULL) {
                *(ptr_u *)a1 = v1;
                return 1;
            }
            v6 = (struct s_1411e30d0_0 *)sub_1411e30d0(v5, v1);
            if (v6 != NULL) {
                return 1;
            }
            v7 = (uint64_t)v6 + 92;
            v8 = 0x80020;
        } else {
            sub_1411e88f0();
            v7 = 82;
            v8 = 109;
        }
    } else {
        v7 = (uint64_t)v1 + 66;
        v8 = 0x80020;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\pkcs7\\pk7_doit.c", v7, "pkcs7_bio_add_digest");
    sub_1411f1b40(33, v8, 0) /* likely */;
    sub_1411e2750(v1);
    return 0;
}
