/* i2o_ECPublicKey @ 0x14127c680
 * name: i2o_ECPublicKey (string, likely)
 * source (likely, from 5 reporter calls): crypto\ec\ec_asn1.c:1155-1177
 * name from strings (likely, unique): "i2o_ECPublicKey" in crypto\ec\ec_asn1.c:1155-1175
 * 396 bytes, 18 blocks, 97 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14127c696 __chkstk
 *   0x14127c6af sub_1411f1920
 *   0x14127c6c7 sub_1411f1a40
 *   0x14127c6d7 sub_1411f1b40
 *   0x14127c701 EC_POINT_point2oct
 *   0x14127c733 sub_1411e16d0
 *   0x14127c740 sub_1411f1920
 *   0x14127c758 sub_1411f1a40
 *   0x14127c769 sub_1411f1b40
 *   0x14127c790 EC_POINT_point2oct
 *   0x14127c79a sub_1411f1920
 *   0x14127c7b2 sub_1411f1a40
 *   0x14127c7c3 sub_1411f1b40
 *   0x14127c7dc sub_1411e1720
 * structure: 7 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9c498 "crypto\\ec\\ec_asn1.c"
 *   0x141f9c5d8 "i2o_ECPublicKey"
 * interface:
 *   signature: i32@rax i2o_ECPublicKey(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14127c680_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_141272ed0_0 * */
    uint64_t f0x20_64; /* struct s_141272ed0_1 * */
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127c680_0) == 56, "");

struct s_141272ed0_1; /* likely: accessed elsewhere (types.h) */

struct s_141272ed0_0; /* likely: accessed elsewhere (types.h) */

// 0x14127c680 i2o_ECPublicKey (396 bytes)
// likely: the result (heuristic)
int32_t i2o_ECPublicKey(struct s_14127c680_0 *a1, void *a2)
{
    uint64_t v1;
    void *v2;
    uint32_t v3;

    __chkstk();
    if (a1 != NULL) {
        v1 = EC_POINT_point2oct(a1->f0x18_64, a1->f0x20_64, a1->f0x34_32, 0, 0, 0);
        if (a2 == NULL || v1 == 0) {
            return v1;
        }
        v2 = *(ptr_u *)a2;
        if (v2 != NULL) {
            v3 = 0;
        } else {
            v2 = (void *)sub_1411e16d0(v1);
            *(ptr_u *)a2 = v2;
            if (v2 == NULL) {
                sub_1411f1920();
                sub_1411f1a40("crypto\\ec\\ec_asn1.c", 1168, "i2o_ECPublicKey");
                sub_1411f1b40(16, 0xc0100, 0) /* likely */;
                return 0;
            }
            v3 = 1;
        }
        if (EC_POINT_point2oct(a1->f0x18_64, a1->f0x20_64, a1->f0x34_32, v2, v1, 0) == 0) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec_asn1.c", 1175, "i2o_ECPublicKey");
            sub_1411f1b40(16, 0x80010, 0) /* likely */;
            if (v3 != 0) {
                sub_1411e1720();
                *(uint64_u *)a2 = 0;
            }
            return 0;
        }
        if (v3 == 0) {
            *(uint64_u *)a2 = *(uint64_u *)a2 + v1;
        }
        return v1;
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ec_asn1.c", 1155, "i2o_ECPublicKey");
    sub_1411f1b40((uint32_t)((uint64_t)a1 + 16), 0xc0102, 0) /* likely */;
    return 0;
}
