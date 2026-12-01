/* rsapss_to_SubjectPublicKeyInfo_pem_encode @ 0x1413329a0
 * name: rsapss_to_SubjectPublicKeyInfo_pem_encode (string, likely)
 * source (likely, from 3 reporter calls): providers\implementations\encode_decode\encode_key2any.c:1046-1358
 * name from strings (likely, unique-among): "rsapss_to_SubjectPublicKeyInfo_pem_encode" in providers\implementations\encode_decode\encode_key2any.c:1358
 * also contains code of (likely, inlined): key2any_encode (providers\implementations\encode_decode\encode_key2any.c:1046-1059, in 100 functions)
 * 504 bytes, 20 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1413329b1 __chkstk
 *   0x1413329e2 sub_1411f1920
 *   0x1413329fa sub_1411f1a40
 *   0x141332a11 sub_14121dc20
 *   0x141332a27 sub_14133bbf0
 *   0x141332a4e sub_1412667d0
 *   0x141332a83 sub_1413359c0
 *   0x141332aad sub_141335470
 *   0x141332ac0 sub_141256bb0
 *   0x141332ada sub_141242ee0
 *   0x141332ae4 sub_141236b60
 *   0x141332aec sub_1411e6440
 *   0x141332af4 sub_1411e2750
 *   0x141332b11 sub_1411f1920
 *   0x141332b29 sub_1411f1a40
 *   0x141332b3a sub_1411f1b40
 *   0x141332b57 sub_1411f1920
 *   0x141332b6f sub_1411f1a40
 *   0x141332b80 sub_1411f1b40
 * structure: 10 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 *   0x141ff8c88 "key2any_encode"
 *   0x141ff90a8 "rsapss_to_SubjectPublicKeyInfo_pem_encode"
 * interface:
 *   signature: i32@rax rsapss_to_SubjectPublicKeyInfo_pem_encode(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14121dc20_0; /* likely: accessed elsewhere (types.h) */

struct s_1413329a0_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14133b960_0 * */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413329a0_0) == 12, "");

struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

struct s_141236b60_0; /* likely: accessed elsewhere (types.h) */

// 0x1413329a0 rsapss_to_SubjectPublicKeyInfo_pem_encode (504 bytes)
// likely: the result (heuristic)
int32_t rsapss_to_SubjectPublicKeyInfo_pem_encode(struct s_1413329a0_0 *a1, uint64_t a2, struct s_14121dc20_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    struct s_141176570_0 *v1;
    uint32_t v2;
    uint64_t v3, v6, v7;
    uint8_t v4;
    struct s_141236b60_0 *v5;
    uint64_t local_18;
    uint32_t shadow_3; // in the caller's frame: entry sp + 32

    __chkstk();
    if (a4 != 0 || (a5 & 2) == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1358, "rsapss_to_SubjectPublicKeyInfo_pem_encode");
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
            v4 = a1->f0x8_32;
            local_18 = 0;
            shadow_3 = 0xffffffff;
            if ((uint32_t)sub_1413359c0(a3, 144, v4, &local_18, &shadow_3) == 0) {
                v2 = 0;
                sub_1411e2750(v1);
                return v2;
            }
            v5 = (struct s_141236b60_0 *)local_18;
            v6 = sub_141335470(a3, 912, v5, shadow_3, sub_14126e750);
            if (v6 == 0) {
                if (shadow_3 == 6) {
                    sub_141236b60(v5);
                    v2 = 0;
                } else if (shadow_3 != 16) {
                    v2 = 0;
                } else {
                    sub_141242ee0(v5);
                    v2 = 0;
                }
            } else {
                v2 = (uint32_t)sub_141256bb0(v1, v6) /* likely */;
            }
            sub_1411e6440(v6);
            sub_1411e2750(v1);
            return v2;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1059, "key2any_encode");
        v7 = 0x80106;
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1046, "key2any_encode");
        v7 = 0xc0102;
    }
    sub_1411f1b40(57, v7, 0) /* likely */;
    return 0;
}
