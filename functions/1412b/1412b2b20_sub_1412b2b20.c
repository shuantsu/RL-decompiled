/* sub_1412b2b20 @ 0x1412b2b20
 * 193 bytes, 7 blocks, 57 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b2b39 __chkstk
 *   0x1412b2b4d sub_1411f8690
 *   0x1412b2b6b sub_1411f8750
 *   0x1412b2b81 sub_1411f7d90
 *   0x1412b2b95 sub_1411f7dd0
 *   0x1412b2ba7 EVP_DigestFinalXOF
 *   0x1412b2bb9 sub_1411f85e0
 *   0x1412b2bc1 sub_1411f87a0
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f7f9c8 "SHAKE256"
 * interface:
 *   signature: i64@rax sub_1412b2b20(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f79c0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412b2b20 sub_1412b2b20 (193 bytes)
// likely: the result (heuristic)
uint64_t sub_1412b2b20(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    uint64_t v1, v2;
    struct s_1411f79c0_0 *v3;
    struct s_1411f87a0_0 *v4;
    uint32_t v5;

    v1 = a5;
    v2 = a6;
    __chkstk();
    v3 = (struct s_1411f79c0_0 *)sub_1411f8690();
    if (v3 == NULL) {
        return (uint64_t)v3;
    }
    v4 = (struct s_1411f87a0_0 *)sub_1411f8750(a1, "SHAKE256", v2);
    if (v4 == NULL) {
        v5 = 0;
    } else if ((uint32_t)sub_1411f7d90(v3, v4, 0) == 0) {
        v5 = 0;
    } else if ((uint32_t)sub_1411f7dd0(v3, a4, v1) == 0) {
        v5 = 0;
    } else {
        v5 = (uint32_t)EVP_DigestFinalXOF(v3, a2, a3) != 0 ? (uint32_t)0xffffffff : 0;
    }
    sub_1411f85e0(v3);
    sub_1411f87a0(v4);
    return v5;
}
