/* ossl_sm2_internal_verify @ 0x141348670
 * name: ossl_sm2_internal_verify (string, likely)
 * source (likely, from 4 reporter calls): crypto\sm2\sm2_sign.c:485-508
 * name from strings (likely, unique): "ossl_sm2_internal_verify" in crypto\sm2\sm2_sign.c:485-501
 * 385 bytes, 13 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141348689 __chkstk
 *   0x1413486ac sub_14127a510
 *   0x1413486bb sub_1411f1920
 *   0x1413486d3 sub_1411f1a40
 *   0x1413486ef sub_14127b5d0
 *   0x1413486f9 sub_1411f1920
 *   0x141348712 sub_14127c1d0
 *   0x141348726 memcmp (import)
 *   0x141348738 sub_141213be0
 *   0x141348745 sub_1411f1920
 *   0x14134875d sub_1411f1a40
 *   0x141348776 sm2_sig_verify
 *   0x14134877f sub_1411f1920
 *   0x141348797 sub_1411f1a40
 *   0x1413487a8 sub_1411f1b40
 *   0x1413487bf sub_1411e1720
 *   0x1413487c7 sub_141214310
 *   0x1413487d1 sub_14127a4a0
 * structure: 5 ifs, 0 switches, 0 loops, 2 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffe0c0 "crypto\\sm2\\sm2_sign.c"
 *   0x141ffe110 "ossl_sm2_internal_verify"
 * interface:
 *   signature: i32@rax ossl_sm2_internal_verify(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14127c1d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_14127a4f0_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127a4a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141348670 ossl_sm2_internal_verify (385 bytes)
// likely: the result (heuristic)
int32_t ossl_sm2_internal_verify(void *a1, uint32_t a2, uint64_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t v1, v5, v6;
    int32_t v2;
    struct s_141214310_0 *v3;
    uint32_t v4;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    local_20 = a3;
    local_28 = 0;
    v1 = sub_14127a510();
    shadow_2 = v1;
    if (v1 != 0) {
        if (sub_14127b5d0(&shadow_2, &local_20, a4) != 0) {
            v2 = (uint32_t)sub_14127c1d0(shadow_2, &local_28);
            if ((uint32_t)v2 == a4) {
                if ((uint32_t)memcmp(a3, local_28, (int64_t)v2) /* likely */ == 0) {
                    v3 = (struct s_141214310_0 *)sub_141213be0(a1, a2, 0);
                    if (v3 != NULL) {
                        v4 = (uint32_t)sm2_sig_verify(a5, shadow_2, v3);
                        goto L_b12;
                    }
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\sm2\\sm2_sign.c", 501, "ossl_sm2_internal_verify");
                    v5 = 0x80003;
                    goto L_b11;
                }
            }
            sub_1411f1920();
            v6 = 495;
        } else {
            sub_1411f1920();
            v6 = 489;
        }
        sub_1411f1a40("crypto\\sm2\\sm2_sign.c", v6, "ossl_sm2_internal_verify");
        v5 = 104;
        v3 = NULL;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\sm2\\sm2_sign.c", 485, "ossl_sm2_internal_verify");
        v5 = 0xc0100;
        v3 = NULL;
    }
L_b11:
    sub_1411f1b40(53, v5, 0) /* likely */;
    v4 = 0xffffffff;
L_b12:
    sub_1411e1720();
    sub_141214310(v3);
    sub_14127a4a0(shadow_2);
    return v4;
}
