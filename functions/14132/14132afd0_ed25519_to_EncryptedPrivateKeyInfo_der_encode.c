/* ed25519_to_EncryptedPrivateKeyInfo_der_encode @ 0x14132afd0
 * name: ed25519_to_EncryptedPrivateKeyInfo_der_encode (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\encode_decode\encode_key2any.c:1046-1396
 * name from strings (likely, unique-among): "ed25519_to_EncryptedPrivateKeyInfo_der_encode" in providers\implementations\encode_decode\encode_key2any.c:1396
 * also contains code of (likely, inlined): key2any_encode (providers\implementations\encode_decode\encode_key2any.c:1046, in 100 functions)
 * 332 bytes, 13 blocks, 86 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14132afdb __chkstk
 *   0x14132b009 sub_1411f1920
 *   0x14132b021 sub_1411f1a40
 *   0x14132b031 sub_1411f1b40
 *   0x14132b050 sub_14133bbf0
 *   0x14132b070 sub_1412667d0
 *   0x14132b0a0 sub_141334df0
 *   0x14132b0b3 sub_141230fd0
 *   0x14132b0bd sub_1412844a0
 *   0x14132b0c5 sub_1411e2750
 *   0x14132b0e1 sub_1411f1920
 *   0x14132b0f9 sub_1411f1a40
 *   0x14132b10a sub_1411f1b40
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 *   0x141ff8c88 "key2any_encode"
 *   0x141ff95e0 "ed25519_to_EncryptedPrivateKeyInfo_der_encode"
 * interface:
 *   signature: i32@rax ed25519_to_EncryptedPrivateKeyInfo_der_encode(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14132afd0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14133b960_0 * */
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14132afd0_0) == 16, "");

struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

// 0x14132afd0 ed25519_to_EncryptedPrivateKeyInfo_der_encode (332 bytes)
// likely: the result (heuristic)
int32_t ed25519_to_EncryptedPrivateKeyInfo_der_encode(struct s_14132afd0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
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
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1396, "ed25519_to_EncryptedPrivateKeyInfo_der_encode");
        sub_1411f1b40(57, 0x80106, 0) /* likely */;
        return 0;
    }
    if (a3 == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1046, "key2any_encode");
        sub_1411f1b40((uint32_t)(a3 + 57), 0xc0102, 0) /* likely */;
        return 0;
    }
    v4 = (struct s_141176570_0 *)sub_14133bbf0(a1->f0x0_64, a2);
    if (v4 == NULL) {
        v5 = 0;
        sub_1411e2750(v4);
        return v5;
    }
    if (v2 != 0) {
        if ((uint32_t)sub_1412667d0((void *)a1 + 24, v2, v1) == 0) {
            v5 = 0;
            sub_1411e2750(v4);
            return v5;
        }
    }
    if (a1->f0xc_32 == 0) {
        v5 = 0;
    } else {
        v6 = sub_141334df0(a3, 1087, 0, 0xffffffff, ecx_pki_priv_to_der, a1);
        if (v6 == 0) {
            v5 = 0;
        } else {
            v5 = (uint32_t)sub_141230fd0(v4, v6) /* likely */;
        }
        sub_1412844a0(v6);
    }
    sub_1411e2750(v4);
    return v5;
}
