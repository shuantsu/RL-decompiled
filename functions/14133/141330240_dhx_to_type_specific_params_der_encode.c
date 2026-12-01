/* dhx_to_type_specific_params_der_encode @ 0x141330240
 * name: dhx_to_type_specific_params_der_encode (string, likely)
 * source (likely, from 3 reporter calls): providers\implementations\encode_decode\encode_key2any.c:1046-1308
 * name from strings (likely, unique-among): "dhx_to_type_specific_params_der_encode" in providers\implementations\encode_decode\encode_key2any.c:1308
 * also contains code of (likely, inlined): key2any_encode (providers\implementations\encode_decode\encode_key2any.c:1046-1059, in 100 functions)
 * 356 bytes, 11 blocks, 85 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141330251 __chkstk
 *   0x141330282 sub_1411f1920
 *   0x14133029a sub_1411f1a40
 *   0x1413302b1 sub_141239430
 *   0x1413302c0 sub_14133bbf0
 *   0x1413302f6 sub_141335570
 *   0x141330300 sub_1411e2750
 *   0x14133031d sub_1411f1920
 *   0x141330335 sub_1411f1a40
 *   0x141330346 sub_1411f1b40
 *   0x141330363 sub_1411f1920
 *   0x14133037b sub_1411f1a40
 *   0x14133038c sub_1411f1b40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f82d88 "X9.42 DH PARAMETERS"
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 *   0x141ff8c88 "key2any_encode"
 *   0x141ff8ce8 "dhx_to_type_specific_params_der_encode"
 * interface:
 *   signature: i32@rax dhx_to_type_specific_params_der_encode(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i8 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 1 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141239430_0; /* likely: accessed elsewhere (types.h) */

struct s_14133b960_0; /* likely: accessed elsewhere (types.h) */

struct s_141176570_0; /* likely: accessed elsewhere (types.h) */

// 0x141330240 dhx_to_type_specific_params_der_encode (356 bytes)
// likely: the result (heuristic)
int32_t dhx_to_type_specific_params_der_encode(void *a1, uint64_t a2, struct s_141239430_0 *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    struct s_141176570_0 *v2;
    uint32_t v3;
    uint64_t v4;

    v1 = a5;
    __chkstk();
    if (a4 != 0 || (v1 & 0x84) == 0) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1308, "dhx_to_type_specific_params_der_encode");
        sub_1411f1b40(57, 0x80106, 0) /* likely */;
        return 0;
    }
    if (a3 != NULL) {
        if ((uint32_t)sub_141239430(a3, 4096) != 0) {
            v2 = (struct s_141176570_0 *)sub_14133bbf0(*(uint64_u *)a1, a2);
            if (v2 == NULL) {
                v3 = 0;
            } else {
                v3 = (uint32_t)sub_141335570(v2, a3, 920, "X9.42 DH PARAMETERS", 0, sub_1413348f0, a1) /* likely */;
            }
            sub_1411e2750(v2);
            return v3;
        }
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1059, "key2any_encode");
        v4 = 0x80106;
    } else {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 1046, "key2any_encode");
        v4 = 0xc0102;
    }
    sub_1411f1b40(57, v4, 0) /* likely */;
    return 0;
}
