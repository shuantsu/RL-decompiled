/* dsa_to_SubjectPublicKeyInfo_der_encode @ 0x1413299f0
 * name: dsa_to_SubjectPublicKeyInfo_der_encode (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\encode_decode\encode_key2any.c:1046-1378
 * name from strings (likely, unique-among): "dsa_to_SubjectPublicKeyInfo_der_encode" in providers\implementations\encode_decode\encode_key2any.c:1378
 * also contains code of (likely, inlined): key2any_encode (providers\implementations\encode_decode\encode_key2any.c:1046, in 100 functions)
 * 383 bytes, 13 blocks, 94 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413299fc __chkstk
 *   0x141329a2a sub_1411f1920
 *   0x141329a42 sub_1411f1a40
 *   0x141329a52 sub_1411f1b40
 *   0x141329a72 sub_14133bbf0
 *   0x141329a99 sub_1412667d0
 *   0x141329aca encode_dsa_params
 *   0x141329af1 sub_141335470
 *   0x141329b04 sub_141231000
 *   0x141329b0e sub_1411e6440
 *   0x141329b16 sub_1411e2750
 *   0x141329b33 sub_1411f1920
 *   0x141329b4b sub_1411f1a40
 *   0x141329b5c sub_1411f1b40
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 *   0x141ff8c88 "key2any_encode"
 *   0x141ff93a0 "dsa_to_SubjectPublicKeyInfo_der_encode"
 * interface:
 *   signature: i32@rax dsa_to_SubjectPublicKeyInfo_der_encode(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1402790a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1413299f0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14133b960_0 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413299f0_0) == 12, "");

struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

// 0x1413299f0 dsa_to_SubjectPublicKeyInfo_der_encode (383 bytes)
// likely: the result (heuristic)
int32_t dsa_to_SubjectPublicKeyInfo_der_encode(struct s_1413299f0_0 *a1, uint64_t a2, struct s_1402790a0_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    struct s_141176570_0 *v1;
    uint32_t v2, v4;
    uint64_t v3, v5;
    uint64_t local_18;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if (a4 != 0 || (a5 & 2) == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1378, "dsa_to_SubjectPublicKeyInfo_der_encode");
        sub_1411f1b40(57, 0x80106, 0) /* likely */;
        return 0;
    }
    if (a3 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1046, "key2any_encode");
        sub_1411f1b40((uint32_t)((uint64_t)a3 + 57), 0xc0102, 0) /* likely */;
        return 0;
    }
    v1 = (struct s_141176570_0 *)sub_14133bbf0(a1->f0x0_64, a2);
    if (v1 == NULL) {
        v2 = 0;
        sub_1411e2750(v1);
        return v2;
    }
    v3 = a6;
    if (v3 != 0) {
        if ((uint32_t)sub_1412667d0((void *)a1 + 24, v3, a7) == 0) {
            v2 = 0;
            sub_1411e2750(v1);
            return v2;
        }
    }
    v4 = a1->f0x8_32;
    local_18 = 0;
    shadow_3 = 0xffffffff;
    if ((uint32_t)encode_dsa_params(a3, 116, v4, &local_18, &shadow_3) == 0) {
        v2 = 0;
    } else {
        v5 = sub_141335470(a3, 116, local_18, shadow_3, dsa_spki_pub_to_der);
        if (v5 == 0) {
            v2 = 0;
        } else {
            v2 = (uint32_t)sub_141231000(v1, v5) /* likely */;
        }
        sub_1411e6440(v5);
    }
    sub_1411e2750(v1);
    return v2;
}
