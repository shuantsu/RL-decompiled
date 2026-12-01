/* sub_14125ec00 @ 0x14125ec00
 * 211 bytes, 10 blocks, 59 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14125ec1a __chkstk
 *   0x14125ec2c sub_14121b150
 *   0x14125ec50 sub_14121b4f0
 *   0x14125ec7a sub_14121b4f0
 *   0x14125ec8b OSSL_PARAM_BLD_to_param
 *   0x14125ec9b (indirect)
 *   0x14125eca9 sub_14121b0d0
 *   0x14125ecb1 sub_141216a00
 * structure: 4 ifs, 0 switches, 0 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f5ae5c "pub"
 *   0x141f8140c "priv"
 * interface:
 *   signature: i64@rax sub_14125ec00(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_14125ec00_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14125ec00_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125ec00_0) == 40, "");

struct s_14125ec00_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14125ec00_32) == 96, "");

struct s_14121b0d0_0; /* likely: accessed elsewhere (types.h) */

struct s_141216a00_0; /* likely: accessed elsewhere (types.h) */

// 0x14125ec00 sub_14125ec00 (211 bytes)
// likely: the result (heuristic)
uint64_t sub_14125ec00(struct s_14125ec00_0 *a1, uint64_t a2, fn_t a3)
{
    struct s_14125ec00_32 *v1;
    struct s_14121b0d0_0 *v2;
    struct s_141216a00_0 *v3;
    uint32_t v4, v6;
    uint64_t v5;

    __chkstk();
    v1 = (struct s_14125ec00_32 *)a1->f0x20_64;
    v2 = (struct s_14121b0d0_0 *)sub_14121b150();
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    if ((uint32_t)sub_14121b4f0(v2, "pub", (void *)v1 + 20, v1->f0x58_64) == 0) {
        v3 = NULL;
        v4 = 0;
    } else {
        v5 = v1->f0x50_64;
        if (v5 == 0) {
            v6 = 2;
        } else {
            if ((uint32_t)sub_14121b4f0(v2, "priv", v5, v1->f0x58_64) == 0) {
                v3 = NULL;
                v4 = 0;
                goto L_b6;
            }
            v6 = 3;
        }
        v3 = (struct s_141216a00_0 *)OSSL_PARAM_BLD_to_param(v2);
        v4 = (uint32_t)a3(a2, v6, v3) /* likely */;
    L_b6:;
    }
    sub_14121b0d0(v2);
    sub_141216a00(v3);
    return v4;
}
