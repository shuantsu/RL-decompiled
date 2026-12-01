/* sub_1412c5990 @ 0x1412c5990
 * source (likely, from 1 reporter call): crypto\ec\ec2_smpl.c:112
 * contains code of (likely; no name: none is this function's alone): ossl_ec_GF2m_simple_group_set_curve (crypto\ec\ec2_smpl.c:112)
 * 303 bytes, 13 blocks, 81 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c59a0 __chkstk
 *   0x1412c59b5 sub_1412141c0
 *   0x1412c59d6 sub_1412f8dc0
 *   0x1412c59e9 sub_1411f1920
 *   0x1412c5a01 sub_1411f1a40
 *   0x1412c5a11 sub_1411f1b40
 *   0x1412c5a38 sub_1412f7470
 *   0x1412c5a54 sub_141215150
 *   0x1412c5a62 sub_14127d4e0
 *   0x1412c5a72 sub_1412f7470
 *   0x1412c5a8e sub_141215150
 *   0x1412c5aa0 sub_14127d4e0
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc4618 "ossl_ec_GF2m_simple_group_set_curve"
 *   0x141fc4640 "crypto\\ec\\ec2_smpl.c"
 * interface:
 *   signature: i64@rax sub_1412c5990(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1412c5990_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64; /* struct s_1412141c0_0 * */
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint64_t f0x60_64; /* struct s_141215150_0 * */
    uint64_t f0x68_64; /* struct s_141215150_0 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c5990_0) == 112, "");

struct s_1412f7470_1; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_1; /* likely: accessed elsewhere (types.h) */

struct s_1412141c0_0; /* likely: accessed elsewhere (types.h) */

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c5990 sub_1412c5990 (303 bytes)
// likely: the result (heuristic)
uint64_t sub_1412c5990(struct s_1412c5990_0 *a1, struct s_1412141c0_1 *a2, struct s_1412f7470_1 *a3, struct s_1412f7470_1 *a4)
{
    struct s_1412141c0_0 *v1;

    __chkstk();
    v1 = (struct s_1412141c0_0 *)sub_1412141c0(a1->f0x40_64, a2);
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    if ((((uint32_t)(sub_1412f8dc0(a1->f0x40_64, (void *)a1 + 72, 6) - 1) - 3) & 0xfffffffd) == 0) {
        if ((uint32_t)sub_1412f7470(a1->f0x60_64, a3, (void *)a1 + 72) == 0) {
            return 0;
        }
        if (sub_141215150(a1->f0x60_64, (uint32_t)((int32_t)(a1->f0x48_32 + 63) / 64)) != 0) {
            sub_14127d4e0(a1->f0x60_64);
            if ((uint32_t)sub_1412f7470(a1->f0x68_64, a4, (void *)a1 + 72) != 0) {
                if (sub_141215150(a1->f0x68_64, (uint32_t)((int32_t)(a1->f0x48_32 + 63) / 64)) != 0) {
                    sub_14127d4e0(a1->f0x68_64);
                    return 1;
                }
            }
        }
    } else {
        sub_1411f1920();
        sub_1411f1a40("crypto\\ec\\ec2_smpl.c", 112, "ossl_ec_GF2m_simple_group_set_curve");
        sub_1411f1b40(16, 131, 0) /* likely */;
    }
    return 0;
}
