/* sub_1412b29f0 @ 0x1412b29f0
 * 298 bytes, 12 blocks, 78 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412b29fd __chkstk
 *   0x1412b2a78 sub_1411f8750
 *   0x1412b2a8e sub_1411f7d90
 *   0x1412b2ab5 sub_1411f7dd0
 *   0x1412b2acc sub_1411f7dd0
 *   0x1412b2ade sub_1411f7dd0
 *   0x1412b2aea sub_1411f87a0
 *   0x1412b2af9 sub_1411f87a0
 *   0x1412b2b08 __security_check_cookie
 * structure: 7 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed; P5 2 loads from read-only memory folded
 * strings:
 *   0x141f7f9c8 "SHAKE256"
 * interface:
 *   signature: i32@rax sub_1412b29f0(i64 a0@rcx, i64 a1@rdx, i8 a2@r8, i8 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411f7dd0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f87a0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412b29f0 sub_1412b29f0 (298 bytes)
// likely: the result (heuristic)
int32_t sub_1412b29f0(uint64_t a1, struct s_1411f7dd0_0 *a2, uint8_t a3, uint8_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    uint64_t v1, v2, v3, v5;
    struct s_1411f87a0_0 *v4;
    uint8_t local_38;
    uint8_t local_37;
    uint64_t local_30;
    uint8_t local_28;

    __chkstk();
    v1 = a6;
    v2 = a5;
    v3 = a7;
    local_30 = 0x3834346445676953;
    local_28 = 0;
    if (v1 > 255) {
        return 0;
    }
    local_37 = v1;
    local_38 = (a3 != 0) + 1 - (a4 == 0);
    v4 = (struct s_1411f87a0_0 *)sub_1411f8750(a1, "SHAKE256", v3);
    if (v4 == NULL) {
        return 0;
    }
    if ((uint32_t)sub_1411f7d90(a2, v4, 0) == 0) {
        sub_1411f87a0(v4);
        return 0;
    }
    v5 = 0xffffffffffffffff;
    do {
        v5 = v5 + 1;
    } while (*(uint8_t *)((void *)&local_30 + v5) != 0);
    if ((uint32_t)sub_1411f7dd0(a2, &local_30, v5) != 0) {
        if ((uint32_t)sub_1411f7dd0(a2, &local_38, 2) != 0) {
            if ((uint32_t)sub_1411f7dd0(a2, v2, v1) != 0) {
                sub_1411f87a0(v4);
                return 0xffffffff;
            }
        }
    }
    sub_1411f87a0(v4);
    return 0;
}
