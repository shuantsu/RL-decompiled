/* sub_1412c5b70 @ 0x1412c5b70
 * source (likely, from 1 reporter call): crypto\ec\ec2_smpl.c:191
 * contains code of (likely; no name: none is this function's alone): ossl_ec_GF2m_simple_group_check_discriminant (crypto\ec\ec2_smpl.c:191)
 * 220 bytes, 9 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c5b86 __chkstk
 *   0x1412c5b9d sub_14126f2b0
 *   0x1412c5bad sub_1411f1920
 *   0x1412c5bc5 sub_1411f1a40
 *   0x1412c5bd5 sub_1411f1b40
 *   0x1412c5be4 sub_14126f3c0
 *   0x1412c5bec sub_14126f0e0
 *   0x1412c5c04 sub_1412f7470
 *   0x1412c5c10 sub_1404e7ad0
 *   0x1412c5c27 sub_14126efa0
 *   0x1412c5c2f sub_14126f020
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141fc4640 "crypto\\ec\\ec2_smpl.c"
 *   0x141fc4658 "ossl_ec_GF2m_simple_group_check_discriminant"
 * interface:
 *   signature: i32@rax sub_1412c5b70(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rbp, r9, r10, r11, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14126efa0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412c5b70_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* struct s_1412f7470_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412c5b70_0) == 112, "");

struct s_1404e7ad0_0; /* likely: accessed elsewhere (types.h) */

struct s_1412f7470_1; /* likely: accessed elsewhere (types.h) */

struct s_141215150_0; /* likely: accessed elsewhere (types.h) */

// 0x1412c5b70 sub_1412c5b70 (220 bytes)
// likely: the result (heuristic)
int32_t sub_1412c5b70(struct s_1412c5b70_0 *a1, struct s_14126efa0_0 *a2)
{
    struct s_14126efa0_0 *v1;
    uint32_t v2;
    struct s_1404e7ad0_0 *v3;

    __chkstk();
    if (a2 != NULL) {
        v1 = NULL;
    } else {
        a2 = (struct s_14126efa0_0 *)sub_14126f2b0();
        if (a2 == NULL) {
            sub_1411f1920();
            sub_1411f1a40("crypto\\ec\\ec2_smpl.c", 191, "ossl_ec_GF2m_simple_group_check_discriminant");
            sub_1411f1b40(16, 0xc0100, 0) /* likely */;
            v1 = a2;
            v2 = 0;
            goto L_b7;
        }
        v1 = a2;
    }
    sub_14126f3c0(a2);
    v3 = (struct s_1404e7ad0_0 *)sub_14126f0e0(a2);
    if (v3 == NULL) {
        v2 = 0;
    } else if ((uint32_t)sub_1412f7470(v3, a1->f0x68_64, (void *)a1 + 72) == 0) {
        v2 = 0;
    } else {
        v2 = (uint32_t)sub_1404e7ad0(v3) == 0;
    }
L_b7:
    sub_14126efa0(a2);
    sub_14126f020(v1);
    return v2;
}
