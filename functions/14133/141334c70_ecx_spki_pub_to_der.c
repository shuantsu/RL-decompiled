/* ecx_spki_pub_to_der @ 0x141334c70
 * name: ecx_spki_pub_to_der (string, likely)
 * source (likely, from 3 reporter calls): providers\implementations\encode_decode\encode_key2any.c:760-766
 * name from strings (likely, unique): "ecx_spki_pub_to_der" in providers\implementations\encode_decode\encode_key2any.c:760-766
 * 195 bytes, 5 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141334c7b __chkstk
 *   0x141334c8e sub_1411f1920
 *   0x141334ca6 sub_1411f1a40
 *   0x141334cb6 sub_1411f1b40
 *   0x141334cdd sub_1411edb30
 *   0x141334ce7 sub_1411f1920
 *   0x141334cff sub_1411f1a40
 *   0x141334d10 sub_1411f1b40
 * structure: 2 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141ff8af8 "providers\\implementations\\encode_decode\\encode_key2any.c"
 *   0x141ff8c58 "ecx_spki_pub_to_der"
 * interface:
 *   signature: i32@rax ecx_spki_pub_to_der(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141334c70_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[88];
            uint32_t f0x58_32;
            uint8_t _pad_0x5c[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint64_t f0x58_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141334c70_0) == 96, "");

// 0x141334c70 ecx_spki_pub_to_der (195 bytes)
// likely: the result (heuristic)
int32_t ecx_spki_pub_to_der(struct s_141334c70_0 *a1, void *a2)
{
    uint64_t v1;

    __chkstk();
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 760, "ecx_spki_pub_to_der");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 57), 0xc0102, 0) /* likely */;
        return 0;
    }
    v1 = sub_1411edb30((void *)a1 + 20, a1->f0x58_64, "providers\\implementations\\encode_decode\\encode_key2any.c", 764) /* likely */;
    if (v1 != 0) {
        *(uint64_u *)a2 = v1;
        return a1->f0x58_32;
    }
    sub_1411f1920();
    sub_1411f1a40("providers\\implementations\\encode_decode\\encode_key2any.c", 766, "ecx_spki_pub_to_der");
    sub_1411f1b40(57, 0xc0100, 0) /* likely */;
    return 0;
}
