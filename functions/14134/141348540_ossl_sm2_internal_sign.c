/* ossl_sm2_internal_sign @ 0x141348540
 * name: ossl_sm2_internal_sign (string, likely)
 * source (likely, from 3 reporter calls): crypto\sm2\sm2_sign.c:447-459
 * name from strings (likely, unique): "ossl_sm2_internal_sign" in crypto\sm2\sm2_sign.c:447-459
 * 290 bytes, 8 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14134855b __chkstk
 *   0x14134856e sub_141213be0
 *   0x14134857b sub_1411f1920
 *   0x141348593 sub_1411f1a40
 *   0x1413485a3 sub_1411f1b40
 *   0x1413485b5 sub_141348800
 *   0x1413485c2 sub_1411f1920
 *   0x1413485da sub_1411f1a40
 *   0x1413485ea sub_1411f1b40
 *   0x1413485f9 sub_14127c1d0
 *   0x141348602 sub_1411f1920
 *   0x14134861a sub_1411f1a40
 *   0x14134862b sub_1411f1b40
 *   0x14134863d sub_14127a4a0
 *   0x141348645 sub_141214310
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffe0c0 "crypto\\sm2\\sm2_sign.c"
 *   0x141ffe0f8 "ossl_sm2_internal_sign"
 * interface:
 *   signature: i32@rax ossl_sm2_internal_sign(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141214310_0; /* likely: accessed elsewhere (types.h) */

struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14127a4a0_0; /* likely: accessed elsewhere (types.h) */

// 0x141348540 ossl_sm2_internal_sign (290 bytes)
// likely: the result (heuristic)
int32_t ossl_sm2_internal_sign(void *a1, int32_t a2, uint64_t a3, void *a4, uint64_t a5)
{
    struct s_141214310_0 *v1;
    struct s_14127a4a0_0 *v2;
    int32_t v3;
    uint32_t v4;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    shadow_2 = a3;
    __chkstk();
    v1 = (struct s_141214310_0 *)sub_141213be0(a1, (uint32_t)a2, 0);
    if (v1 != NULL) {
        v2 = (struct s_14127a4a0_0 *)sub_141348800(a5, v1);
        if (v2 != NULL) {
            v3 = (uint32_t)sub_14127c1d0(v2, &shadow_2);
            if (v3 > -1) {
                *(uint32_u *)a4 = v3;
                v4 = 1;
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\sm2\\sm2_sign.c", 459, "ossl_sm2_internal_sign");
                sub_1411f1b40(53, 0xc0103, 0) /* likely */;
                v4 = 0xffffffff;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\sm2\\sm2_sign.c", 453, "ossl_sm2_internal_sign");
            sub_1411f1b40((uint32_t)((uint64_t)v2 + 53), 0xc0103, 0) /* likely */;
            v4 = 0xffffffff;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\sm2\\sm2_sign.c", 447, "ossl_sm2_internal_sign");
        sub_1411f1b40(53, 0x80003, 0) /* likely */;
        v2 = NULL;
        v4 = 0xffffffff;
    }
    sub_14127a4a0(v2);
    sub_141214310(v1);
    return v4;
}
