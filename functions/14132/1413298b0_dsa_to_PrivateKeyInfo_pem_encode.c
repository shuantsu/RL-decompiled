/* dsa_to_PrivateKeyInfo_pem_encode @ 0x1413298b0
 * name: dsa_to_PrivateKeyInfo_pem_encode (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\encode_decode\encode_key2any.c:1046-1377
 * name from strings (likely, unique-among): "dsa_to_PrivateKeyInfo_pem_encode" in providers\implementations\encode_decode\encode_key2any.c:1377
 * also contains code of (likely, inlined): key2any_encode (providers\implementations\encode_decode\encode_key2any.c:1046, in 100 functions)
 * 317 bytes, 10 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413298bb __chkstk
 *   0x1413298e9 sub_1411f1920
 *   0x141329901 sub_1411f1a40
 *   0x141329911 sub_1411f1b40
 *   0x141329930 sub_14133bbf0
 *   0x141329953 sub_1412667d0
 *   0x14132998c sub_141335340
 *   0x141329996 sub_1411e2750
 *   0x1413299b2 sub_1411f1920
 *   0x1413299ca sub_1411f1a40
 *   0x1413299db sub_1411f1b40
 * structure: 5 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f8d6c0 "DSA PRIVATE KEY"
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 *   0x141ff8c88 "key2any_encode"
 *   0x141ff9378 "dsa_to_PrivateKeyInfo_pem_encode"
 * interface:
 *   signature: i32@rax dsa_to_PrivateKeyInfo_pem_encode(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

// 0x1413298b0 dsa_to_PrivateKeyInfo_pem_encode (317 bytes)
// likely: the result (heuristic)
int32_t dsa_to_PrivateKeyInfo_pem_encode(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2;
    uint8_t v3;
    struct s_141176570_0 *v4;
    uint32_t v5;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    __chkstk();
    if (a4 != 0 || (v3 & 1) == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1377, "dsa_to_PrivateKeyInfo_pem_encode");
        sub_1411f1b40(57, 0x80106, 0) /* likely */;
        return 0;
    }
    if (a3 == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1046, "key2any_encode");
        sub_1411f1b40((uint32_t)(a3 + 57), 0xc0102, 0) /* likely */;
        return 0;
    }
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
        v5 = (uint32_t)sub_141335340(v4, a3, 116, "DSA PRIVATE KEY", encode_dsa_params, dsa_pki_priv_to_der, a1);
    }
    sub_1411e2750(v4);
    return v5;
}
