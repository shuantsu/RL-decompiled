/* dhx_to_SubjectPublicKeyInfo_pem_encode @ 0x141334350
 * name: dhx_to_SubjectPublicKeyInfo_pem_encode (string, likely)
 * source (likely, from 5 reporter calls): providers\implementations\encode_decode\encode_key2any.c:449-1371
 * name from strings (likely, unique-among): "dhx_to_SubjectPublicKeyInfo_pem_encode" in providers\implementations\encode_decode\encode_key2any.c:1371
 * also contains code of (likely, inlined): prepare_dh_params (providers\implementations\encode_decode\encode_key2any.c:449-459, in 9 functions), key2any_encode (providers\implementations\encode_decode\encode_key2any.c:1046-1059, in 100 functions)
 * 616 bytes, 20 blocks, 151 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141334360 __chkstk
 *   0x141334391 sub_1411f1920
 *   0x1413343a9 sub_1411f1a40
 *   0x1413343c0 sub_141239430
 *   0x1413343d3 sub_14133bbf0
 *   0x1413343f7 sub_1412667d0
 *   0x141334404 sub_141242f50
 *   0x141334411 sub_1411f1920
 *   0x141334429 sub_1411f1a40
 *   0x141334439 sub_1411f1b40
 *   0x141334441 sub_1411e2750
 *   0x141334464 sub_1412a2080
 *   0x14133446f sub_1411f1920
 *   0x141334487 sub_1411f1a40
 *   0x141334498 sub_1411f1b40
 *   0x1413344a0 sub_141242ee0
 *   0x1413344a8 sub_1411e2750
 *   0x1413344e8 sub_141335470
 *   0x1413344fb sub_141256bb0
 *   0x141334507 sub_141242ee0
 *   0x14133450f sub_1411e6440
 *   0x141334517 sub_1411e2750
 *   0x141334533 sub_1411f1920
 *   0x14133454b sub_1411f1a40
 *   0x14133455c sub_1411f1b40
 *   0x141334578 sub_1411f1920
 *   0x141334590 sub_1411f1a40
 *   0x1413345a1 sub_1411f1b40
 * structure: 9 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 *   0x141ff8b78 "prepare_dh_params"
 *   0x141ff8c88 "key2any_encode"
 *   0x141ff92c8 "dhx_to_SubjectPublicKeyInfo_pem_encode"
 * interface:
 *   signature: i32@rax dhx_to_SubjectPublicKeyInfo_pem_encode(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141239430_0; /* likely: accessed elsewhere (types.h) */

struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

struct s_141334350_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141334350_32) == 8, "");

// 0x141334350 dhx_to_SubjectPublicKeyInfo_pem_encode (616 bytes)
// likely: the result (heuristic)
int32_t dhx_to_SubjectPublicKeyInfo_pem_encode(void *a1, uint64_t a2, struct s_141239430_0 *a3, uint64_t a4, uint8_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v8, v9;
    uint8_t v3;
    struct s_141176570_0 *v4;
    uint32_t v5;
    struct s_141334350_32 *v6;
    int32_t v7;

    v1 = a7;
    v2 = a6;
    v3 = a5;
    __chkstk();
    if (a4 != 0 || (v3 & 2) == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1371, "dhx_to_SubjectPublicKeyInfo_pem_encode");
        sub_1411f1b40(57, 0x80106, 0) /* likely */;
        return 0;
    }
    if (a3 != NULL) {
        if ((uint32_t)sub_141239430(a3, 4096) != 0) {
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
            v6 = (struct s_141334350_32 *)sub_141242f50();
            if (v6 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 449, "prepare_dh_params");
                sub_1411f1b40((uint32_t)((uint64_t)v6 + 57), 0xc0100, 0) /* likely */;
                sub_1411e2750(v4);
                return 0;
            }
            v7 = (uint32_t)sub_1412a2080(a3, (void *)v6 + 8);
            v6->f0x0_32 = v7;
            if (v7 <= 0) {
                sub_1411f1920();
                sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 459, "prepare_dh_params");
                sub_1411f1b40(57, 0xc0100, 0) /* likely */;
                sub_141242ee0(v6);
                sub_1411e2750(v4);
                return 0;
            }
            v6->f0x4_32 = 16;
            v8 = sub_141335470(a3, 920, v6, 16, dh_spki_pub_to_der);
            if (v8 == 0) {
                sub_141242ee0(v6);
                v5 = 0;
            } else {
                v5 = (uint32_t)sub_141256bb0(v4, v8) /* likely */;
            }
            sub_1411e6440(v8);
            sub_1411e2750(v4);
            return v5;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1059, "key2any_encode");
        v9 = 0x80106;
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1046, "key2any_encode");
        v9 = 0xc0102;
    }
    sub_1411f1b40(57, v9, 0) /* likely */;
    return 0;
}
