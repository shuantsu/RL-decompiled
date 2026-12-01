/* sub_141269840 @ 0x141269840
 * source (likely, from 1 reporter call): crypto\dsa\dsa_pmeth.c:248
 * contains code of (likely; no name: none is this function's alone): pkey_dsa_keygen (crypto\dsa\dsa_pmeth.c:248)
 * 163 bytes, 6 blocks, 42 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126984b __chkstk
 *   0x141269863 sub_1411f1920
 *   0x14126987b sub_1411f1a40
 *   0x14126988a sub_1411f1b40
 *   0x14126989c sub_1412397e0
 *   0x1412698b1 sub_1411f9cb0
 *   0x1412698c0 EVP_PKEY_copy_parameters
 *   0x1412698cc sub_1411fa590
 * tail calls:
 *   sub_1412bfc50
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f94ee0 "crypto\\dsa\\dsa_pmeth.c"
 *   0x141f94f20 "pkey_dsa_keygen"
 * interface:
 *   signature: i64@rax sub_141269840(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141269840_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64; /* struct s_1411f9ef0_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141269840_0) == 144, "");

struct s_1411f9cb0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f9ef0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412bfc50_0; /* likely: accessed elsewhere (types.h) */

// 0x141269840 sub_141269840 (163 bytes)
// likely: the result (heuristic)
uint64_t sub_141269840(struct s_141269840_0 *a1, struct s_1411f9cb0_0 *a2)
{
    struct s_1402790a0_0 *v1;

    __chkstk();
    if (a1->f0x88_64 != 0) {
        v1 = (struct s_1402790a0_0 *)sub_1412397e0();
        if (v1 != NULL) {
            sub_1411f9cb0(a2, 116, v1);
            if ((uint32_t)EVP_PKEY_copy_parameters(a2, a1->f0x88_64) != 0) {
                return sub_1412bfc50(sub_1411fa590(a2));
            }
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\dsa\\dsa_pmeth.c", 248, "pkey_dsa_keygen");
        sub_1411f1b40(10, 107, 0) /* likely */;
    }
    return 0;
}
