/* sm2_to_type_specific_no_pub_der_encode @ 0x141330840
 * name: sm2_to_type_specific_no_pub_der_encode (string, likely)
 * source (likely, from 5 reporter calls): providers\implementations\encode_decode\encode_key2any.c:383-1316
 * name from strings (likely, unique-among): "sm2_to_type_specific_no_pub_der_encode" in providers\implementations\encode_decode\encode_key2any.c:1316
 * also contains code of (likely, inlined): key_to_type_specific_der_bio (providers\implementations\encode_decode\encode_key2any.c:383, in 12 functions), key2any_encode (providers\implementations\encode_decode\encode_key2any.c:1046, in 100 functions)
 * 526 bytes, 19 blocks, 126 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141330856 __chkstk
 *   0x141330880 sub_1411f1920
 *   0x141330898 sub_1411f1a40
 *   0x1413308a8 sub_1411f1b40
 *   0x1413308b7 sub_14133bbf0
 *   0x1413308de sub_1412667d0
 *   0x1413308f8 i2d_ECPrivateKey
 *   0x141330901 sub_1411f1920
 *   0x141330919 sub_1411f1a40
 *   0x14133092a sub_1411f1b40
 *   0x141330932 sub_1411e2750
 *   0x141330949 sub_1411e3460
 *   0x141330962 sub_1411e1720
 *   0x141330970 sub_1411e2750
 *   0x14133098b sub_1411f1920
 *   0x1413309a3 sub_1411f1a40
 *   0x1413309b3 sub_1411f1b40
 *   0x1413309bf sub_14133bbf0
 *   0x1413309f5 sub_141335570
 *   0x1413309ff sub_1411e2750
 *   0x141330a08 sub_1411f1920
 *   0x141330a20 sub_1411f1a40
 *   0x141330a31 sub_1411f1b40
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 *   0x141ff8b58 "key_to_type_specific_der_bio"
 *   0x141ff8c88 "key2any_encode"
 *   0x141ff8d68 "sm2_to_type_specific_no_pub_der_encode"
 *   0x141ff8da0 "SM2 PARAMETERS"
 * interface:
 *   signature: i32@rax sm2_to_type_specific_no_pub_der_encode(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14127c430_0; /* likely: accessed elsewhere (types.h) */

struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

// 0x141330840 sm2_to_type_specific_no_pub_der_encode (526 bytes)
// likely: the result (heuristic)
int32_t sm2_to_type_specific_no_pub_der_encode(void *a1, uint64_t a2, struct s_14127c430_0 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint8_t v1;
    struct s_141176570_0 *v2;
    uint32_t v3, v8;
    uint64_t v4, v5;
    int64_t v6;
    struct s_141176570_0 *v7;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if (a4 == 0) {
        v1 = a5;
        if ((v1 & 1) != 0) {
            if (a3 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1046, "key2any_encode");
                sub_1411f1b40((uint32_t)((uint64_t)a3 + 57), 0xc0102, 0) /* likely */;
                return 0;
            }
            v2 = (struct s_141176570_0 *)sub_14133bbf0(*(uint64_u *)a1, a2);
            if (v2 == NULL) {
                v3 = 0;
                sub_1411e2750(v2);
                return v3;
            }
            v4 = a6;
            if (v4 != 0) {
                if ((uint32_t)sub_1412667d0(a1 + 24, v4, a7) == 0) {
                    v3 = 0;
                    sub_1411e2750(v2);
                    return v3;
                }
            }
            shadow_3 = 0;
            v5 = i2d_ECPrivateKey(a3, &shadow_3);
            if ((int32_t)v5 <= 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 383, "key_to_type_specific_der_bio");
                sub_1411f1b40(57, 0xc0100, 0) /* likely */;
                sub_1411e2750(v2);
                return 0;
            }
            v6 = sub_1411e3460(v2, shadow_3, (uint32_t)v5);
            sub_1411e1720();
            v3 = (int32_t)v6 > 0;
            sub_1411e2750(v2);
            return v3;
        }
        if ((v1 & 0x84) != 0) {
            if (a3 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1046, "key2any_encode");
                sub_1411f1b40(57, 0xc0102, 0) /* likely */;
                return 0;
            }
            v7 = (struct s_141176570_0 *)sub_14133bbf0(*(uint64_u *)a1, a2);
            if (v7 == NULL) {
                v8 = 0;
            } else {
                v8 = (uint32_t)sub_141335570(v7, a3, 1172, "SM2 PARAMETERS", 0, sub_14127c310, a1) /* likely */;
            }
            sub_1411e2750(v7);
            return v8;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1316, "sm2_to_type_specific_no_pub_der_encode");
    sub_1411f1b40(57, 0x80106, 0) /* likely */;
    return 0;
}
