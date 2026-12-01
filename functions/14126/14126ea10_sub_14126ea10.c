/* sub_14126ea10 @ 0x14126ea10
 * source (likely, from 3 reporter calls): crypto\rsa\rsa_mp.c:56
 * contains code of (likely; no name: none is this function's alone): ossl_rsa_multip_info_new (crypto\rsa\rsa_mp.c)
 * 221 bytes, 8 blocks, 60 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14126ea17 __chkstk
 *   0x14126ea2d sub_1411e1a00
 *   0x14126ea3a sub_1411f1920
 *   0x14126ea50 sub_1411f1a40
 *   0x14126ea60 sub_1411f1b40
 *   0x14126ea6d sub_1412149f0
 *   0x14126ea7a sub_1412149f0
 *   0x14126ea88 sub_1412149f0
 *   0x14126ea96 sub_1412149f0
 *   0x14126eab0 sub_141214310
 *   0x14126eab9 sub_141214310
 *   0x14126eac2 sub_141214310
 *   0x14126eacb sub_141214310
 *   0x14126eae0 sub_1411e1720
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f95a20 "crypto\\rsa\\rsa_mp.c"
 *   0x141f95a38 "ossl_rsa_multip_info_new"
 * interface:
 *   signature: i64@rax sub_14126ea10()  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rbp, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126ea10_16 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_141214310_0 * */
    uint64_t f0x8_64; /* struct s_141214310_0 * */
    uint64_t f0x10_64; /* struct s_141214310_0 * */
    uint64_t f0x18_64; /* struct s_141214310_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14126ea10_16) == 32, "");

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

// 0x14126ea10 sub_14126ea10 (221 bytes)
// likely: the result (heuristic)
struct s_14126ea10_16 *sub_14126ea10(void)
{
    struct s_14126ea10_16 *v1;
    uint64_t v2, v3, v4, v5;

    __chkstk();
    v1 = (struct s_14126ea10_16 *)sub_1411e1a00(40);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\rsa\\rsa_mp.c", (uint32_t)((uint64_t)v1 + 37), "ossl_rsa_multip_info_new");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 4), 0xc0100, 0) /* likely */;
        return NULL;
    }
    v2 = sub_1412149f0();
    v1->f0x0_64 = v2;
    if (v2 != 0) {
        v3 = sub_1412149f0();
        v1->f0x8_64 = v3;
        if (v3 != 0) {
            v4 = sub_1412149f0();
            v1->f0x10_64 = v4;
            if (v4 != 0) {
                v5 = sub_1412149f0();
                v1->f0x18_64 = v5;
                if (v5 != 0) {
                    return v1;
                }
            }
        }
    }
    sub_141214310(v1->f0x0_64);
    sub_141214310(v1->f0x8_64);
    sub_141214310(v1->f0x10_64);
    sub_141214310(v1->f0x18_64);
    sub_1411e1720();
    return NULL;
}
