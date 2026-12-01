/* dsa_to_type_specific_der_encode @ 0x1413303b0
 * name: dsa_to_type_specific_der_encode (string, likely)
 * source (likely, from 5 reporter calls): providers\implementations\encode_decode\encode_key2any.c:383-1311
 * name from strings (likely, unique-among): "dsa_to_type_specific_der_encode" in providers\implementations\encode_decode\encode_key2any.c:1311
 * also contains code of (likely, inlined): key_to_type_specific_der_bio (providers\implementations\encode_decode\encode_key2any.c:383, in 12 functions), key2any_encode (providers\implementations\encode_decode\encode_key2any.c:1046, in 100 functions)
 * 627 bytes, 25 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413303c5 __chkstk
 *   0x1413303ef sub_1411f1920
 *   0x141330407 sub_1411f1a40
 *   0x141330418 sub_1411f1b40
 *   0x141330427 sub_14133bbf0
 *   0x14133044e sub_1412667d0
 *   0x141330468 sub_141284260
 *   0x141330471 sub_1411f1920
 *   0x141330489 sub_1411f1a40
 *   0x14133049a sub_1411f1b40
 *   0x1413304a2 sub_1411e2750
 *   0x1413304b9 sub_1411e3460
 *   0x1413304d2 sub_1411e1720
 *   0x1413304e0 sub_1411e2750
 *   0x141330502 sub_14133bbf0
 *   0x141330525 sub_1412667d0
 *   0x14133053b sub_141284280
 *   0x141330548 sub_1411f1920
 *   0x141330560 sub_1411f1a40
 *   0x141330571 sub_1411f1b40
 *   0x141330579 sub_1411e2750
 *   0x141330597 sub_14133bbf0
 *   0x1413305cb sub_141335570
 *   0x1413305d5 sub_1411e2750
 *   0x1413305de sub_1411f1920
 *   0x1413305f6 sub_1411f1a40
 *   0x141330607 sub_1411f1b40
 * structure: 16 ifs, 0 switches, 0 loops, 4 gotos, 2 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8d6d0 "DSA PARAMETERS"
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 *   0x141ff8b58 "key_to_type_specific_der_bio"
 *   0x141ff8c88 "key2any_encode"
 *   0x141ff8d10 "dsa_to_type_specific_der_encode"
 * interface:
 *   signature: i32@rax dsa_to_type_specific_der_encode(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

// 0x1413303b0 dsa_to_type_specific_der_encode (627 bytes)
// likely: the result (heuristic)
int32_t dsa_to_type_specific_der_encode(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint8_t v1;
    struct s_141176570_0 *v2;
    uint32_t v3, v5;
    struct s_141176570_0 *v4;
    uint64_t v6, v7, v8;
    int64_t v9;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if (a4 == 0) {
        v1 = a5;
        if ((v1 & 1) == 0) {
            if ((v1 & 2) == 0) {
                if ((v1 & 0x84) == 0) goto L_1413305de;
                if (a3 == 0) goto L_1413303ef;
                v2 = (struct s_141176570_0 *)sub_14133bbf0(*(uint64_u *)a1, a2);
                if (v2 == NULL) {
                    v3 = 0;
                } else {
                    v3 = (uint32_t)sub_141335570(v2, a3, 116, "DSA PARAMETERS", 0, sub_1412842a0, a1) /* likely */;
                }
                sub_1411e2750(v2);
                return v3;
            }
            if (a3 == 0) goto L_1413303ef;
            v4 = (struct s_141176570_0 *)sub_14133bbf0(*(uint64_u *)a1, a2);
            if (v4 == NULL) {
                v5 = 0;
                sub_1411e2750(v4);
                return v5;
            }
            v6 = a6;
            if (v6 != 0) {
                if ((uint32_t)sub_1412667d0(a1 + 24, v6, a7) == 0) {
                    v5 = 0;
                    sub_1411e2750(v4);
                    return v5;
                }
            }
            shadow_3 = 0;
            v7 = sub_141284280(a3, &shadow_3);
            if ((int32_t)v7 <= 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 383, "key_to_type_specific_der_bio");
                sub_1411f1b40(57, 0xc0100, 0) /* likely */;
                sub_1411e2750(v4);
                return 0;
            }
        } else {
            if (a3 == 0) goto L_1413303ef;
            v4 = (struct s_141176570_0 *)sub_14133bbf0(*(uint64_u *)a1, a2);
            if (v4 == NULL) {
                v5 = 0;
                sub_1411e2750(v4);
                return v5;
            }
            v8 = a6;
            if (v8 != 0) {
                if ((uint32_t)sub_1412667d0(a1 + 24, v8, a7) == 0) {
                    v5 = 0;
                    sub_1411e2750(v4);
                    return v5;
                }
            }
            shadow_3 = 0;
            v7 = sub_141284260(a3, &shadow_3);
            if ((int32_t)v7 <= 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 383, "key_to_type_specific_der_bio");
                sub_1411f1b40(57, 0xc0100, 0) /* likely */;
                sub_1411e2750(v4);
                return 0;
            }
        }
        v9 = sub_1411e3460(v4, shadow_3, (uint32_t)v7);
        sub_1411e1720();
        v5 = (int32_t)v9 > 0;
        sub_1411e2750(v4);
        return v5;
    }
L_1413305de:
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1311, "dsa_to_type_specific_der_encode");
    sub_1411f1b40(57, 0x80106, 0) /* likely */;
    return 0;
L_1413303ef:
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1046, "key2any_encode");
    sub_1411f1b40(57, 0xc0102, 0) /* likely */;
    return 0;
}
