/* rsapss_to_PKCS1_der_encode @ 0x14132ee10
 * name: rsapss_to_PKCS1_der_encode (string, likely)
 * source (likely, from 6 reporter calls): providers\implementations\encode_decode\encode_key2any.c:383-1454
 * name from strings (likely, unique-among): "rsapss_to_PKCS1_der_encode" in providers\implementations\encode_decode\encode_key2any.c:1454
 * also contains code of (likely, inlined): key_to_type_specific_der_bio (providers\implementations\encode_decode\encode_key2any.c:383, in 12 functions), key2any_encode (providers\implementations\encode_decode\encode_key2any.c:1046-1059, in 100 functions)
 * 639 bytes, 23 blocks, 152 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14132ee25 __chkstk
 *   0x14132ee52 sub_1411f1920
 *   0x14132ee6a sub_1411f1a40
 *   0x14132ee7b sub_1411f1b40
 *   0x14132ee8f sub_14121dc20
 *   0x14132eea5 sub_14133bbf0
 *   0x14132eec9 sub_1412667d0
 *   0x14132eee3 sub_14126e730
 *   0x14132eeec sub_1411f1920
 *   0x14132ef04 sub_1411f1a40
 *   0x14132ef15 sub_1411f1b40
 *   0x14132ef1d sub_1411e2750
 *   0x14132ef34 sub_1411e3460
 *   0x14132ef4d sub_1411e1720
 *   0x14132ef5b sub_1411e2750
 *   0x14132ef67 sub_1411f1920
 *   0x14132ef7f sub_1411f1a40
 *   0x14132ef90 sub_1411f1b40
 *   0x14132efb7 sub_14121dc20
 *   0x14132efc9 sub_14133bbf0
 *   0x14132efe9 sub_1412667d0
 *   0x14132f003 sub_14126e750
 *   0x14132f010 sub_1411f1920
 *   0x14132f028 sub_1411f1a40
 *   0x14132f039 sub_1411f1b40
 *   0x14132f041 sub_1411e2750
 *   0x14132f04a sub_1411f1920
 *   0x14132f062 sub_1411f1a40
 *   0x14132f073 sub_1411f1b40
 * structure: 15 ifs, 0 switches, 0 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 *   0x141ff8b58 "key_to_type_specific_der_bio"
 *   0x141ff8c88 "key2any_encode"
 *   0x141ff9bc0 "rsapss_to_PKCS1_der_encode"
 * interface:
 *   signature: i32@rax rsapss_to_PKCS1_der_encode(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i32 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121dc20_0; /* likely: accessed elsewhere (types.h) */

struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

// 0x14132ee10 rsapss_to_PKCS1_der_encode (639 bytes)
// likely: the result (heuristic)
int32_t rsapss_to_PKCS1_der_encode(void *a1, uint64_t a2, struct s_14121dc20_0 *a3, uint64_t a4, uint32_t a5, uint64_t a6, uint64_t a7)
{
    uint8_t v1;
    struct s_141176570_0 *v2;
    uint32_t v3;
    uint64_t v4, v5, v6;
    int64_t v7;
    uint64_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if (a4 == 0) {
        v1 = a5;
        if ((v1 & 1) == 0) {
            if ((v1 & 2) == 0) goto L_14132f04a;
            if (a3 == NULL) goto L_14132ee52;
            if ((uint32_t)sub_14121dc20(a3, 0xf000) != 4096) goto L_b12;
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
            v5 = sub_14126e750(a3, &shadow_3);
            if ((int32_t)v5 <= 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 383, "key_to_type_specific_der_bio");
                sub_1411f1b40(57, 0xc0100, 0) /* likely */;
                sub_1411e2750(v2);
                return 0;
            }
        } else {
            if (a3 == NULL) goto L_14132ee52;
            if ((uint32_t)sub_14121dc20(a3, 0xf000) != 4096) goto L_b12;
            v2 = (struct s_141176570_0 *)sub_14133bbf0(*(uint64_u *)a1, a2);
            if (v2 == NULL) {
                v3 = 0;
                sub_1411e2750(v2);
                return v3;
            }
            v6 = a6;
            if (v6 != 0) {
                if ((uint32_t)sub_1412667d0(a1 + 24, v6, a7) == 0) {
                    v3 = 0;
                    sub_1411e2750(v2);
                    return v3;
                }
            }
            shadow_3 = 0;
            v5 = sub_14126e730(a3, &shadow_3);
            if ((int32_t)v5 <= 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 383, "key_to_type_specific_der_bio");
                sub_1411f1b40(57, 0xc0100, 0) /* likely */;
                sub_1411e2750(v2);
                return 0;
            }
        }
        v7 = sub_1411e3460(v2, shadow_3, (uint32_t)v5);
        sub_1411e1720();
        v3 = (int32_t)v7 > 0;
        sub_1411e2750(v2);
        return v3;
    }
L_14132f04a:
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1454, "rsapss_to_PKCS1_der_encode");
    sub_1411f1b40(57, 0x80106, 0) /* likely */;
    return 0;
L_b12:
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1059, "key2any_encode");
    sub_1411f1b40(57, 0x80106, 0) /* likely */;
    return 0;
L_14132ee52:
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1046, "key2any_encode");
    sub_1411f1b40(57, 0xc0102, 0) /* likely */;
    return 0;
}
