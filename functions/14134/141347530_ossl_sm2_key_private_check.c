/* ossl_sm2_key_private_check @ 0x141347530
 * name: ossl_sm2_key_private_check (string, likely)
 * source (likely, from 2 reporter calls): crypto\sm2\sm2_key.c:33-43
 * name from strings (likely, unique): "ossl_sm2_key_private_check" in crypto\sm2\sm2_key.c:33-43
 * 305 bytes, 13 blocks, 79 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141347545 __chkstk
 *   0x14134755b sub_1402790a0
 *   0x14134756f sub_1403cd120
 *   0x141347583 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x141347594 sub_141214250
 *   0x1413475a7 sub_141247990
 *   0x1413475b0 sub_141214c60
 *   0x1413475bb sub_141213fa0
 *   0x1413475ca sub_141213fa0
 *   0x1413475db sub_141214310
 *   0x1413475e4 sub_1411f1920
 *   0x1413475fc sub_1411f1a40
 *   0x14134760b sub_1411f1b40
 *   0x141347613 sub_141214310
 *   0x14134761c sub_1411f1920
 *   0x141347634 sub_1411f1a40
 *   0x141347645 sub_1411f1b40
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ffde70 "ossl_sm2_key_private_check"
 *   0x141ffde90 "crypto\\sm2\\sm2_key.c"
 * interface:
 *   signature: i32@rax ossl_sm2_key_private_check(i64 a0@rcx)  [parameters at least these (a call without a summary may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_141214250_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

// 0x141347530 ossl_sm2_key_private_check (305 bytes)
// likely: the result (heuristic)
int32_t ossl_sm2_key_private_check(struct s_1402790a0_0 *a1)
{
    struct s_14028ea40_0 *v1;
    struct s_141213fa0_0 *v2;
    struct s_141214250_0 *v3;
    struct s_141213fa0_1 *v4;

    __chkstk();
    if (a1 != NULL) {
        v1 = (struct s_14028ea40_0 *)sub_1402790a0(a1);
        if (v1 != NULL) {
            v2 = (struct s_141213fa0_0 *)sub_1403cd120(a1);
            if (v2 != NULL) {
                v3 = (struct s_141214250_0 *)AK__WriteBytesMem__Bytes(v1);
                if (v3 != NULL) {
                    v4 = (struct s_141213fa0_1 *)sub_141214250(v3);
                    if (v4 == NULL) {
                        sub_141214310(v4);
                        return 0;
                    }
                    if ((uint32_t)sub_141247990(v4, 1) == 0) {
                        sub_141214310(v4);
                        return 0;
                    }
                    if ((int32_t)sub_141213fa0(v2, sub_141214c60()) >= 0) {
                        if ((int32_t)sub_141213fa0(v2, v4) <= -1) {
                            sub_141214310(v4);
                            return 1;
                        }
                    }
                    sub_1411f1920();
                    sub_1411f1a40("crypto\\sm2\\sm2_key.c", 43, "ossl_sm2_key_private_check");
                    sub_1411f1b40(53, 113, 0) /* likely */;
                    sub_141214310(v4);
                    return 0;
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\sm2\\sm2_key.c", 33, "ossl_sm2_key_private_check");
    sub_1411f1b40(53, 0xc0102, 0) /* likely */;
    return 0;
}
