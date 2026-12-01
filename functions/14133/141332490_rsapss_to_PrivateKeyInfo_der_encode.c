/* rsapss_to_PrivateKeyInfo_der_encode @ 0x141332490
 * name: rsapss_to_PrivateKeyInfo_der_encode (string, likely)
 * source (likely, from 3 reporter calls): providers\implementations\encode_decode\encode_key2any.c:1046-1355
 * name from strings (likely, unique-among): "rsapss_to_PrivateKeyInfo_der_encode" in providers\implementations\encode_decode\encode_key2any.c:1355
 * also contains code of (likely, inlined): key2any_encode (providers\implementations\encode_decode\encode_key2any.c:1046-1059, in 100 functions)
 * 401 bytes, 13 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413324a1 __chkstk
 *   0x1413324d2 sub_1411f1920
 *   0x1413324ea sub_1411f1a40
 *   0x141332501 sub_14121dc20
 *   0x141332517 sub_14133bbf0
 *   0x14133253a sub_1412667d0
 *   0x141332573 sub_141335210
 *   0x14133257d sub_1411e2750
 *   0x14133259a sub_1411f1920
 *   0x1413325b2 sub_1411f1a40
 *   0x1413325c3 sub_1411f1b40
 *   0x1413325e0 sub_1411f1920
 *   0x1413325f8 sub_1411f1a40
 *   0x141332609 sub_1411f1b40
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 *   0x141ff8c88 "key2any_encode"
 *   0x141ff8fc8 "RSA-PSS PRIVATE KEY"
 *   0x141ff9010 "rsapss_to_PrivateKeyInfo_der_encode"
 * interface:
 *   signature: i32@rax rsapss_to_PrivateKeyInfo_der_encode(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121dc20_0; /* likely: accessed elsewhere (types.h) */

struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

// 0x141332490 rsapss_to_PrivateKeyInfo_der_encode (401 bytes)
// likely: the result (heuristic)
int32_t rsapss_to_PrivateKeyInfo_der_encode(void *a1, uint64_t a2, struct s_14121dc20_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v6;
    uint8_t v3;
    struct s_141176570_0 *v4;
    uint32_t v5;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    __chkstk();
    if (a4 != 0 || (v3 & 1) == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1355, "rsapss_to_PrivateKeyInfo_der_encode");
        sub_1411f1b40(57, 0x80106, 0) /* likely */;
        return 0;
    }
    if (a3 != NULL) {
        if ((uint32_t)sub_14121dc20(a3, 0xf000) == 4096) {
            v4 = (struct s_141176570_0 *)sub_14133bbf0(*(uint64_u *)a1, a2);
            if (v4 == NULL) {
                v5 = 0;
            } else {
                if (v2 != 0) {
                    if ((uint32_t)sub_1412667d0(a1 + 24, v2, v1) == 0) {
                        v5 = 0;
                        sub_1411e2750(v4);
                        return v5;
                    }
                }
                v5 = (uint32_t)sub_141335210(v4, a3, 912, "RSA-PSS PRIVATE KEY", sub_1413359c0, sub_14126e730, a1);
            }
            sub_1411e2750(v4);
            return v5;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1059, "key2any_encode");
        v6 = 0x80106;
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1046, "key2any_encode");
        v6 = 0xc0102;
    }
    sub_1411f1b40(57, v6, 0) /* likely */;
    return 0;
}
