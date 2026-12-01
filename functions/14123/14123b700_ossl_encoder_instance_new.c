/* ossl_encoder_instance_new @ 0x14123b700
 * name: ossl_encoder_instance_new (string, likely)
 * source (likely, from 6 reporter calls): crypto\encode_decode\encoder_lib.c:192-220
 * name from strings (likely, unique): "ossl_encoder_instance_new" in crypto\encode_decode\encoder_lib.c:192-220
 * 586 bytes, 15 blocks, 141 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14123b70c __chkstk
 *   0x14123b71f sub_1411f1920
 *   0x14123b737 sub_1411f1a40
 *   0x14123b747 sub_1411f1b40
 *   0x14123b771 sub_1411e1a00
 *   0x14123b77e sub_1411f1920
 *   0x14123b796 sub_1411f1a40
 *   0x14123b7a6 sub_1411f1b40
 *   0x14123b7cb sub_14122e610
 *   0x14123b7d4 sub_1411f1920
 *   0x14123b7ec sub_1411f1a40
 *   0x14123b7fd sub_1411f1b40
 *   0x14123b805 sub_14123b690
 *   0x14123b814 sub_14123a3c0
 *   0x14123b81c sub_14124a010
 *   0x14123b827 sub_14123ab40
 *   0x14123b834 sub_1411f1920
 *   0x14123b84c sub_1411f1a40
 *   0x14123b854 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x14123b86b sub_1411f1b40
 *   0x14123b873 sub_14123b690
 *   0x14123b88c sub_141282f90
 *   0x14123b897 sub_141283010
 *   0x14123b8a5 sub_1411f1920
 *   0x14123b8bd sub_1411f1a40
 *   0x14123b8c5 sub_14123a360
 *   0x14123b8d0 virtual unsigned char* AK::WriteBytesMem::Bytes(void) const
 *   0x14123b8ee sub_1411f1b40
 *   0x14123b8f6 sub_14123b690
 *   0x14123b90c sub_141282f90
 *   0x14123b91c sub_141283010
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f85ed0 "structure"
 *   0x141f87680 "crypto\\encode_decode\\encoder_lib.c"
 *   0x141f877c8 "ossl_encoder_instance_new"
 *   0x141f877e8 "there are no property definitions with encoder %s"
 *   0x141f8781c "output"
 *   0x141f87830 "the mandatory 'output' property is missing for encoder %s (p..."
 * interface:
 *   signature: i64@rax ossl_encoder_instance_new(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14028ea40_0 (likely: the first parameter of 33 functions, structs.tsv)
 */
struct s_14028ea40_0; /* likely: accessed elsewhere (types.h) */

struct s_14123b700_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* struct s_14028ea40_0 * */
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14123b700_32) == 32, "");

struct s_14124a010_0; /* likely: accessed elsewhere (types.h) */

struct s_141283010_1; /* likely: accessed elsewhere (types.h) */

// 0x14123b700 ossl_encoder_instance_new (586 bytes)
// likely: the result (heuristic)
void *ossl_encoder_instance_new(struct s_14028ea40_0 *a1, uint64_t a2)
{
    struct s_14123b700_32 *v1;
    void *v2, *v3;
    uint64_t v4, v6;
    struct s_141283010_1 *v5;

    __chkstk();
    if (a1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\encode_decode\\encoder_lib.c", 192, "ossl_encoder_instance_new");
        sub_1411f1b40((uint32_t)((uint64_t)a1 + 59), 0xc0102, 0) /* likely */;
        return NULL;
    }
    v1 = (struct s_14123b700_32 *)sub_1411e1a00(32);
    if (v1 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\encode_decode\\encoder_lib.c", 197, "ossl_encoder_instance_new");
        sub_1411f1b40((uint32_t)((uint64_t)v1 + 59), 0xc0100, 0) /* likely */;
        return NULL;
    }
    if ((uint32_t)sub_14122e610(a1) != 0) {
        v2 = (void *)sub_14124a010(sub_14123a3c0(a1));
        v3 = (void *)sub_14123ab40(a1);
        if (v3 != NULL) {
            v4 = sub_141283010(v2, sub_141282f90(v3, v2, "output"));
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
                sub_1411f1a40("crypto\\encode_decode\\encoder_lib.c", 220, "ossl_encoder_instance_new");
                v6 = sub_14123a360(a1);
                sub_1411f1b40(60, 0x8010e, "the mandatory 'output' property is missing for encoder %s (properties: %s)", AK__WriteBytesMem__Bytes(a1), v6) /* likely */;
                sub_14123b690(v1);
                v1 = NULL;
            }
        } else {
            sub_1411f1920();
            sub_1411f1a40("crypto\\encode_decode\\encoder_lib.c", 210, "ossl_encoder_instance_new");
            sub_1411f1b40((uint32_t)((uint64_t)v3 + 60), 0x8010e, "there are no property definitions with encoder %s", AK__WriteBytesMem__Bytes(a1)) /* likely */;
            sub_14123b690(v1);
            v1 = NULL;
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\encode_decode\\encoder_lib.c", 202, "ossl_encoder_instance_new");
        sub_1411f1b40(59, 0xc0103, 0) /* likely */;
        sub_14123b690(v1);
        v1 = NULL;
    }
    return (void *)v1;
}
