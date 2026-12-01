/* sub_1412554b0 @ 0x1412554b0
 * source (likely, from 1 reporter call): crypto\rsa\rsa_backend.c:569
 * contains code of (likely; no name: none is this function's alone): ossl_rsa_key_from_pkcs8 (crypto\rsa\rsa_backend.c:569)
 * 240 bytes, 13 blocks, 64 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412554b5 __chkstk
 *   0x1412554d3 sub_1412830e0
 *   0x1412554f4 sub_14126e6f0
 *   0x141255501 sub_1411f1920
 *   0x141255519 sub_1411f1a40
 *   0x141255529 sub_1411f1b40
 *   0x141255542 sub_1412555a0
 *   0x14125554e sub_14121d620
 *   0x141255564 sub_14121d610
 *   0x141255571 sub_1411f2410
 *   0x14125558e sub_14121dc10
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8d4c8 "crypto\\rsa\\rsa_backend.c"
 *   0x141f8d510 "ossl_rsa_key_from_pkcs8"
 * interface:
 *   signature: i64@rax sub_1412554b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rbp, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140337d40_0; /* likely: accessed elsewhere (types.h) */

struct s_1412555a0_1; /* likely: accessed elsewhere (types.h) */

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

// 0x1412554b0 sub_1412554b0 (240 bytes)
// likely: the result (heuristic)
struct s_140337d40_0 *sub_1412554b0(uint64_t a1)
{
    struct s_140337d40_0 *v1;
    uint32_t v2;
    uint64_t v3;
    uint64_t local_18;
    uint8_t local_10[8];
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if ((uint32_t)sub_1412830e0(0, local_10, &shadow_3, &local_18, a1) == 0) {
        return NULL;
    }
    v1 = (struct s_140337d40_0 *)sub_14126e6f0(0, local_10, shadow_3);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_backend.c", 569, "ossl_rsa_key_from_pkcs8");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 4), 0x80004, 0) /* likely */;
        return NULL;
    }
    if ((uint32_t)sub_1412555a0(v1, local_18) == 0) {
        sub_14121d620(v1);
        return NULL;
    }
    sub_14121d610(v1, 0xf000);
    v2 = (uint32_t)sub_1411f2410(*(uint64_u *)local_18);
    if (v2 == 6) {
        v3 = 0;
    } else {
        if (v2 != 912) {
            return v1;
        }
        v3 = 4096;
    }
    sub_14121dc10(v1, v3);
    return v1;
}
