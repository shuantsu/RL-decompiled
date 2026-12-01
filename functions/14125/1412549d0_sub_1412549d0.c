/* sub_1412549d0 @ 0x1412549d0
 * source (likely, from 2 reporter calls): crypto\ec\ec_backend.c:771
 * contains code of (likely; no name: none is this function's alone): ossl_ec_key_param_from_x509_algor (crypto\ec\ec_backend.c:771, in 2 functions)
 * 357 bytes, 14 blocks, 90 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412549e0 __chkstk
 *   0x141254a08 sub_141237b60
 *   0x141254a13 sub_141227350
 *   0x141254a22 sub_1411f1920
 *   0x141254a3a sub_1411f1a40
 *   0x141254a6d d2i_ECParameters
 *   0x141254a77 sub_1411f1920
 *   0x141254a8d sub_1411f2410
 *   0x141254a9b sub_141272350
 *   0x141254ab0 sub_1411e5b90
 *   0x141254abd sub_141227680
 *   0x141254ac9 sub_1412249b0
 *   0x141254ae3 sub_1411f1920
 *   0x141254afb sub_1411f1a40
 *   0x141254b0c sub_1411f1b40
 *   0x141254b16 sub_1412270e0
 *   0x141254b1e sub_1412249b0
 * structure: 6 ifs, 0 switches, 0 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8d3e8 "crypto\\ec\\ec_backend.c"
 *   0x141f8d480 "ossl_ec_key_param_from_x509_algor"
 * interface:
 *   signature: i64@rax sub_1412549d0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141237b60_3 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_141237b60_3; /* likely: accessed elsewhere (types.h) */

struct s_1412549d0_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412549d0_32) == 16, "");

struct s_1411f2410_0; /* likely: accessed elsewhere (types.h) */

struct s_1411e5b90_0; /* likely: accessed elsewhere (types.h) */

struct s_141227680_0; /* likely: accessed elsewhere (types.h) */

struct s_1412270e0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412549d0 sub_1412549d0 (357 bytes)
// likely: the result (heuristic)
uint64_t sub_1412549d0(struct s_141237b60_3 *a1, uint64_t a2, void *a3)
{
    uint64_t v1, v4, v6;
    uint32_t v2;
    struct s_1411e5b90_0 *v3;
    struct s_1412549d0_32 *v5;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    shadow_3 = 0;
    local_20 = 0;
    sub_141237b60(0, &shadow_3, &local_20, a1);
    v1 = sub_141227350(a2, a3);
    local_28 = v1;
    if (v1 != 0) {
        v2 = shadow_3;
        if (v2 != 16) {
            if (v2 == 6) {
                v3 = (struct s_1411e5b90_0 *)sub_141272350(a2, a3, (uint32_t)sub_1411f2410(local_20));
                if (v3 == NULL) goto L_b13;
                sub_1411e5b90(v3, 1);
                if ((uint32_t)sub_141227680(local_28, v3) == 0) goto L_b13;
                sub_1412249b0(v3);
                return local_28;
            }
            sub_1411f1920();
            v4 = 800;
        } else {
            v5 = (struct s_1412549d0_32 *)local_20;
            local_18 = v5->f0x8_64;
            if (d2i_ECParameters(&local_28, &local_18, v5->f0x0_32) != 0) {
                return local_28;
            }
            sub_1411f1920();
            v4 = 782;
        }
        sub_1411f1a40("crypto\\ec\\ec_backend.c", v4, "ossl_ec_key_param_from_x509_algor");
        v6 = 142;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec_backend.c", 771, "ossl_ec_key_param_from_x509_algor");
        v6 = 0xc0100;
    }
    sub_1411f1b40(16, v6, 0) /* likely */;
    v3 = NULL;
L_b13:
    sub_1412270e0(local_28);
    sub_1412249b0(v3);
    return 0;
}
