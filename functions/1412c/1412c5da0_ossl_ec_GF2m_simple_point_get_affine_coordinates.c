/* ossl_ec_GF2m_simple_point_get_affine_coordinates @ 0x1412c5da0
 * name: ossl_ec_GF2m_simple_point_get_affine_coordinates (string, likely)
 * source (likely, from 2 reporter calls): crypto\ec\ec2_smpl.c:328-333
 * name from strings (likely, unique): "ossl_ec_GF2m_simple_point_get_affine_coordinates" in crypto\ec\ec2_smpl.c:328-333
 * 262 bytes, 13 blocks, 70 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c5db5 __chkstk
 *   0x1412c5dc8 sub_141226350
 *   0x1412c5dd1 sub_1411f1920
 *   0x1412c5de9 sub_1411f1a40
 *   0x1412c5df7 sub_1411f1b40
 *   0x1412c5e03 sub_141214c60
 *   0x1412c5e0f sub_141213fa0
 *   0x1412c5e18 sub_1411f1920
 *   0x1412c5e30 sub_1411f1a40
 *   0x1412c5e41 sub_1411f1b40
 *   0x1412c5e56 sub_1412141c0
 *   0x1412c5e65 sub_141214b50
 *   0x1412c5e76 sub_1412141c0
 *   0x1412c5e85 sub_141214b50
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc4640 "crypto\\ec\\ec2_smpl.c"
 *   0x141fc46c0 "ossl_ec_GF2m_simple_point_get_affine_coordinates"
 * interface:
 *   signature: i32@rax ossl_ec_GF2m_simple_point_get_affine_coordinates(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412c5da0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412141c0_1 * */
    uint64_t f0x18_64; /* struct s_1412141c0_1 * */
    uint64_t f0x20_64; /* struct s_141213fa0_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c5da0_1) == 40, "");

struct s_141226350_0; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_1; /* likely: accessed elsewhere (types.h) */

struct s_141213fa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

// 0x1412c5da0 ossl_ec_GF2m_simple_point_get_affine_coordinates (262 bytes)
// likely: the result (heuristic)
int32_t ossl_ec_GF2m_simple_point_get_affine_coordinates(struct s_141226350_0 *a1, struct s_1412c5da0_1 *a2, struct s_1412141c0_0 *a3, struct s_1412141c0_0 *a4)
{
    struct s_141213fa0_1 *v1;
    uint32_t v2, v3;

    __chkstk();
    if ((uint32_t)sub_141226350(a1, a2) == 0) {
        v1 = (struct s_141213fa0_1 *)sub_141214c60();
        if ((uint32_t)sub_141213fa0(a2->f0x20_64, v1) == 0) {
            if (a3 != NULL) {
                if (sub_1412141c0(a3, a2->f0x10_64) == 0) {
                    v2 = 0;
                    return v2;
                }
                sub_141214b50(a3, 0);
            }
            if (a4 != NULL) {
                if (sub_1412141c0(a4, a2->f0x18_64) == 0) {
                    v2 = 0;
                    return v2;
                }
                sub_141214b50(a4, 0);
            }
            v2 = 1;
            return v2;
        }
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec2_smpl.c", 333, "ossl_ec_GF2m_simple_point_get_affine_coordinates");
        sub_1411f1b40(16, 0xc0101, 0) /* likely */;
        v3 = 0;
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec2_smpl.c", 328, "ossl_ec_GF2m_simple_point_get_affine_coordinates");
        sub_1411f1b40(16, 106, 0) /* likely */;
        v3 = 0;
    }
    return v3;
}
