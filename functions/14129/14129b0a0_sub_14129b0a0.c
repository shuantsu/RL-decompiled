/* sub_14129b0a0 @ 0x14129b0a0
 * 161 bytes, 4 blocks, 40 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14129b0ab __chkstk
 *   0x14129b0d2 sub_1411ec540
 *   0x14129b0e5 sub_1411ec790
 *   0x14129b0f7 sub_1412373c0
 *   0x14129b108 sub_1411e9d40
 *   0x14129b112 sub_1411ec540
 *   0x14129b12b __security_check_cookie
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i64@rax sub_14129b0a0(i64 a0@rcx (unused), i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rdx, r8, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_1411ec790_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f24e0_2; /* likely: accessed elsewhere (types.h) */

// 0x14129b0a0 sub_14129b0a0 (161 bytes)
// likely: the result (heuristic)
uint64_t sub_14129b0a0(uint64_t a1, struct s_1411ec790_0 *a2, uint64_t a3)
{
    uint32_t v1;
    int32_t v2;
    uint64_t local_78;
    uint8_t local_68[80];

    __chkstk();
    local_78 = a3;
    if ((int32_t)sub_1411ec540(a2) >= 1) {
        v1 = 0;
        for (;;) {
            sub_1412373c0(local_68, 80, sub_1411ec790(a2, v1));
            sub_1411e9d40(0, local_68, &local_78);
            v2 = v1 + 1;
            if (v2 < (int32_t)sub_1411ec540(a2)) {
                v1 = v2;
            } else {
                break;
            }
        }
    }
    return local_78;
}
