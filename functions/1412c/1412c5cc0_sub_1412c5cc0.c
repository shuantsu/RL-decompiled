/* sub_1412c5cc0 @ 0x1412c5cc0
 * source (likely, from 1 reporter call): crypto\ec\ec2_smpl.c:296
 * contains code of (likely; no name: none is this function's alone): ossl_ec_GF2m_simple_point_set_affine_coordinates (crypto\ec\ec2_smpl.c:296)
 * 221 bytes, 8 blocks, 61 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c5cd0 __chkstk
 *   0x1412c5cf1 sub_1412141c0
 *   0x1412c5d01 sub_141214b50
 *   0x1412c5d0d sub_1412141c0
 *   0x1412c5d1d sub_141214b50
 *   0x1412c5d22 sub_141214c60
 *   0x1412c5d2e sub_1412141c0
 *   0x1412c5d3e sub_141214b50
 *   0x1412c5d5d sub_1411f1920
 *   0x1412c5d75 sub_1411f1a40
 *   0x1412c5d86 sub_1411f1b40
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc4640 "crypto\\ec\\ec2_smpl.c"
 *   0x141fc4688 "ossl_ec_GF2m_simple_point_set_affine_coordinates"
 * interface:
 *   signature: i32@rax sub_1412c5cc0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412c5cc0_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_1412141c0_0 * */
    uint64_t f0x18_64; /* struct s_1412141c0_0 * */
    uint64_t f0x20_64; /* struct s_1412141c0_0 * */
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c5cc0_1) == 44, "");

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c5cc0 sub_1412c5cc0 (221 bytes)
// likely: the result (heuristic)
int32_t sub_1412c5cc0(uint64_t a1, struct s_1412c5cc0_1 *a2, struct s_1412141c0_1 *a3, struct s_1412141c0_1 *a4)
{
    uint32_t v1;
    struct s_1412141c0_1 *v2;

    __chkstk();
    if (a3 == NULL || a4 == NULL) {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec2_smpl.c", 296, "ossl_ec_GF2m_simple_point_set_affine_coordinates");
        sub_1411f1b40(16, 0xc0102, 0) /* likely */;
        return 0;
    }
    if (sub_1412141c0(a2->f0x10_64, a3) == 0) {
        v1 = 0;
    } else {
        sub_141214b50(a2->f0x10_64, 0);
        if (sub_1412141c0(a2->f0x18_64, a4) == 0) {
            v1 = 0;
        } else {
            sub_141214b50(a2->f0x18_64, 0);
            v2 = (struct s_1412141c0_1 *)sub_141214c60();
            if (sub_1412141c0(a2->f0x20_64, v2) == 0) {
                v1 = 0;
            } else {
                sub_141214b50(a2->f0x20_64, 0);
                a2->f0x28_32 = 1;
                v1 = 1;
            }
        }
    }
    return v1;
}
