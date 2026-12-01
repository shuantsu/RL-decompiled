/* rsapss_to_EncryptedPrivateKeyInfo_pem_encode @ 0x1413322b0
 * name: rsapss_to_EncryptedPrivateKeyInfo_pem_encode (string, likely)
 * source (likely, from 3 reporter calls): providers\implementations\encode_decode\encode_key2any.c:1046-1354
 * name from strings (likely, unique-among): "rsapss_to_EncryptedPrivateKeyInfo_pem_encode" in providers\implementations\encode_decode\encode_key2any.c:1354
 * also contains code of (likely, inlined): key2any_encode (providers\implementations\encode_decode\encode_key2any.c:1046-1059, in 100 functions)
 * 469 bytes, 17 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413322c0 __chkstk
 *   0x1413322f1 sub_1411f1920
 *   0x141332309 sub_1411f1a40
 *   0x141332320 sub_14121dc20
 *   0x141332336 sub_14133bbf0
 *   0x14133235d sub_1412667d0
 *   0x141332393 sub_1413359c0
 *   0x1413323bf sub_141334df0
 *   0x1413323d2 sub_141284e60
 *   0x1413323dc sub_1412844a0
 *   0x1413323e4 sub_1411e2750
 *   0x141332400 sub_1411f1920
 *   0x141332418 sub_1411f1a40
 *   0x141332429 sub_1411f1b40
 *   0x141332445 sub_1411f1920
 *   0x14133245d sub_1411f1a40
 *   0x14133246e sub_1411f1b40
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 *   0x141ff8c88 "key2any_encode"
 *   0x141ff8fe0 "rsapss_to_EncryptedPrivateKeyInfo_pem_encode"
 * interface:
 *   signature: i32@rax rsapss_to_EncryptedPrivateKeyInfo_pem_encode(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121dc20_0; /* likely: accessed elsewhere (types.h) */

struct s_1413322b0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14133b960_0 * */
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413322b0_0) == 16, "");

struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

struct s_141236b60_0; /* likely: accessed elsewhere (types.h) */

// 0x1413322b0 rsapss_to_EncryptedPrivateKeyInfo_pem_encode (469 bytes)
// likely: the result (heuristic)
int32_t rsapss_to_EncryptedPrivateKeyInfo_pem_encode(struct s_1413322b0_0 *a1, uint64_t a2, struct s_14121dc20_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    struct s_141176570_0 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5;
    uint64_t local_18;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if (a4 != 0 || (a5 & 1) == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1354, "rsapss_to_EncryptedPrivateKeyInfo_pem_encode");
        sub_1411f1b40(57, 0x80106, 0) /* likely */;
        return 0;
    }
    if (a3 != NULL) {
        if ((uint32_t)sub_14121dc20(a3, 0xf000) == 4096) {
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
            local_18 = 0;
            shadow_3 = 0xffffffff;
            if (a1->f0xc_32 == 0) {
                v2 = 0;
                sub_1411e2750(v1);
                return v2;
            }
            if ((uint32_t)sub_1413359c0(a3, 144, (uint8_t)a1->f0x8_32, &local_18, &shadow_3) == 0) {
                v2 = 0;
            } else {
                v4 = sub_141334df0(a3, 912, local_18, shadow_3, sub_14126e730, a1);
                if (v4 == 0) {
                    v2 = 0;
                } else {
                    v2 = (uint32_t)sub_141284e60(v1, v4) /* likely */;
                }
                sub_1412844a0(v4);
            }
            sub_1411e2750(v1);
            return v2;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1059, "key2any_encode");
        v5 = 0x80106;
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1046, "key2any_encode");
        v5 = 0xc0102;
    }
    sub_1411f1b40(57, v5, 0) /* likely */;
    return 0;
}
