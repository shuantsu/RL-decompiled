/* ossl_decoder_instance_new @ 0x14122fa60
 * name: ossl_decoder_instance_new (string, likely)
 * source (likely, from 6 reporter calls): crypto\encode_decode\decoder_lib.c:222-249
 * name from strings (likely, unique): "ossl_decoder_instance_new" in crypto\encode_decode\decoder_lib.c:222-249
 * 586 bytes, 15 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14122fa6c __chkstk
 *   0x14122fa7f sub_1411f1920
 *   0x14122fa97 sub_1411f1a40
 *   0x14122faa7 sub_1411f1b40
 *   0x14122fad1 sub_1411e1a00
 *   0x14122fade sub_1411f1920
 *   0x14122faf6 sub_1411f1a40
 *   0x14122fb06 sub_1411f1b40
 *   0x14122fb2b sub_14122e610
 *   0x14122fb34 sub_1411f1920
 *   0x14122fb4c sub_1411f1a40
 *   0x14122fb5d sub_1411f1b40
 *   0x14122fb65 sub_14122f9f0
 *   0x14122fb74 sub_14122e560
 *   0x14122fb7c sub_14124a010
 *   0x14122fb87 sub_14122ea80
 *   0x14122fb94 sub_1411f1920
 *   0x14122fbac sub_1411f1a40
 *   0x14122fbb4 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x14122fbcb sub_1411f1b40
 *   0x14122fbd3 sub_14122f9f0
 *   0x14122fbec sub_141282f90
 *   0x14122fbf7 sub_141283010
 *   0x14122fc05 sub_1411f1920
 *   0x14122fc1d sub_1411f1a40
 *   0x14122fc25 sub_14122e500
 *   0x14122fc30 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x14122fc4e sub_1411f1b40
 *   0x14122fc56 sub_14122f9f0
 *   0x14122fc6c sub_141282f90
 *   0x14122fc7c sub_141283010
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85c80 "crypto\\encode_decode\\decoder_lib.c"
 *   0x141f85e18 "ossl_decoder_instance_new"
 *   0x141f85e38 "there are no property definitions with decoder %s"
 *   0x141f85e6c "input"
 *   0x141f85e80 "the mandatory 'input' property is missing for decoder %s (pr..."
 *   0x141f85ed0 "structure"
 * interface:
 *   signature: i64@rax ossl_decoder_instance_new(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv)
 */
struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_14122fa60_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14028ea40_0 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14122fa60_32) == 32, "");

struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

struct s_141283010_1; /* likely: accessed elsewhere (types.h) */

// 0x14122fa60 ossl_decoder_instance_new (586 bytes)
// likely: the result (heuristic)
void *ossl_decoder_instance_new(struct s_14028ea40_0 *a1, uint64_t a2)
{
    struct s_14122fa60_32 *v1;
    void *v2, *v3;
    uint64_t v4, v6;
    struct s_141283010_1 *v5;

    __chkstk();
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\encode_decode\\decoder_lib.c", 222, "ossl_decoder_instance_new");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 60), 0xc0102, 0) /* likely */;
        return NULL;
    }
    v1 = (struct s_14122fa60_32 *)sub_1411e1a00(40);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\encode_decode\\decoder_lib.c", 227, "ossl_decoder_instance_new");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 60), 0xc0100, 0) /* likely */;
        return NULL;
    }
    if ((uint32_t)sub_14122e610(a1) != 0) {
        v2 = (void *)sub_14124a010(sub_14122e560(a1));
        v3 = (void *)sub_14122ea80(a1);
        if (v3 != NULL) {
            v4 = sub_141283010(v2, sub_141282f90(v3, v2, "input"));
            v1->f0x10_64 = v4;
            if (v4 != 0) {
                v5 = (struct s_141283010_1 *)sub_141282f90(v3, v2, "structure");
                if (v5 != NULL) {
                    v1->f0x18_64 = sub_141283010(v2, v5);
                }
                v1->f0x0_64 = (uint64_t)a1;
                v1->f0x8_64 = a2;
            } else {
                sub_1411f1920();
                sub_1411f1a40("crypto\\encode_decode\\decoder_lib.c", 249, "ossl_decoder_instance_new");
                v6 = sub_14122e500(a1);
                sub_1411f1b40(60, 0x8010e, "the mandatory 'input' property is missing for decoder %s (properties: %s)", AK__WriteBytesMem__Bytes(a1), v6) /* likely */;
                sub_14122f9f0(v1);
                v1 = NULL;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\encode_decode\\decoder_lib.c", 239, "ossl_decoder_instance_new");
            sub_1411f1b40((uint32_t)((uint64_t)v3 + 60), 0x8010e, "there are no property definitions with decoder %s", AK__WriteBytesMem__Bytes(a1)) /* likely */;
            sub_14122f9f0(v1);
            v1 = NULL;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\encode_decode\\decoder_lib.c", 231, "ossl_decoder_instance_new");
        sub_1411f1b40(60, 0xc0103, 0) /* likely */;
        sub_14122f9f0(v1);
        v1 = NULL;
    }
    return (void *)v1;
}
