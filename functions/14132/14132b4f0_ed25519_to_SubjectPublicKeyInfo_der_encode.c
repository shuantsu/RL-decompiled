/* ed25519_to_SubjectPublicKeyInfo_der_encode @ 0x14132b4f0
 * name: ed25519_to_SubjectPublicKeyInfo_der_encode (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\encode_decode\encode_key2any.c:1046-1400
 * name from strings (likely, unique-among): "ed25519_to_SubjectPublicKeyInfo_der_encode" in providers\implementations\encode_decode\encode_key2any.c:1400
 * also contains code of (likely, inlined): key2any_encode (providers\implementations\encode_decode\encode_key2any.c:1046, in 100 functions)
 * 326 bytes, 12 blocks, 83 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14132b4fc __chkstk
 *   0x14132b52a sub_1411f1920
 *   0x14132b542 sub_1411f1a40
 *   0x14132b552 sub_1411f1b40
 *   0x14132b572 sub_14133bbf0
 *   0x14132b592 sub_1412667d0
 *   0x14132b5b8 sub_141335470
 *   0x14132b5cb sub_141231000
 *   0x14132b5d5 sub_1411e6440
 *   0x14132b5dd sub_1411e2750
 *   0x14132b5fa sub_1411f1920
 *   0x14132b612 sub_1411f1a40
 *   0x14132b623 sub_1411f1b40
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 *   0x141ff8c88 "key2any_encode"
 *   0x141ff96a8 "ed25519_to_SubjectPublicKeyInfo_der_encode"
 * interface:
 *   signature: i32@rax ed25519_to_SubjectPublicKeyInfo_der_encode(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

// 0x14132b4f0 ed25519_to_SubjectPublicKeyInfo_der_encode (326 bytes)
// likely: the result (heuristic)
int32_t ed25519_to_SubjectPublicKeyInfo_der_encode(void *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v6;
    uint8_t v3;
    struct s_141176570_0 *v4;
    uint32_t v5;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    __chkstk();
    if (a4 != 0 || (v3 & 2) == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1400, "ed25519_to_SubjectPublicKeyInfo_der_encode");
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
        sub_1411e2750(v4);
        return v5;
    }
    if (v2 != 0) {
        if ((uint32_t)sub_1412667d0(a1 + 24, v2, v1) == 0) {
            v5 = 0;
            sub_1411e2750(v4);
            return v5;
        }
    }
    v6 = sub_141335470(a3, 1087, 0, 0xffffffff, ecx_spki_pub_to_der);
    if (v6 == 0) {
        v5 = 0;
    } else {
        v5 = (uint32_t)sub_141231000(v4, v6) /* likely */;
    }
    sub_1411e6440(v6);
    sub_1411e2750(v4);
    return v5;
}
