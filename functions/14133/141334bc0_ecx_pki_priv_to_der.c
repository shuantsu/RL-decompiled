/* ecx_pki_priv_to_der @ 0x141334bc0
 * name: ecx_pki_priv_to_der (string, likely)
 * source (likely, from 2 reporter calls): providers\implementations\encode_decode\encode_key2any.c:781-791
 * name from strings (likely, unique): "ecx_pki_priv_to_der" in providers\implementations\encode_decode\encode_key2any.c:781-791
 * 167 bytes, 6 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141334bc5 __chkstk
 *   0x141334bf4 sub_1411f1000
 *   0x141334bfd sub_1411f1920
 *   0x141334c15 sub_1411f1a40
 *   0x141334c26 sub_1411f1b40
 *   0x141334c32 sub_1411f1920
 *   0x141334c4a sub_1411f1a40
 *   0x141334c5b sub_1411f1b40
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * strings:
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 *   0x141ff8c70 "ecx_pki_priv_to_der"
 * interface:
 *   signature: i64@rax ecx_pki_priv_to_der(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141334bc0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141334bc0_0) == 92, "");

// 0x141334bc0 ecx_pki_priv_to_der (167 bytes)
// likely: the result (heuristic)
uint64_t ecx_pki_priv_to_der(struct s_141334bc0_0 *a1, void *a2)
{
    uint64_t v1, v2;
    uint32_t local_28;
    uint64_t local_20;
    uint32_t local_18;

    __chkstk();
    if (a1 != NULL) {
        v1 = a1->f0x50_64;
        if (v1 != 0) {
            local_20 = v1;
            local_28 = a1->f0x58_32;
            local_18 = 0;
            v2 = sub_1411f1000(&local_28, a2);
            if ((int32_t)v2 > -1) {
                return v2;
            }
            sub_1411f1920();
            sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 791, "ecx_pki_priv_to_der");
            sub_1411f1b40(57, 0xc0100, 0) /* likely */;
            return 0;
        }
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 781, "ecx_pki_priv_to_der");
    sub_1411f1b40(57, 0xc0102, 0) /* likely */;
    return 0;
}
