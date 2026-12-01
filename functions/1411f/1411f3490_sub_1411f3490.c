/* sub_1411f3490 @ 0x1411f3490
 * 159 bytes, 7 blocks, 48 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1411f349d __chkstk
 *   0x1411f34c1 sub_1411f30c0
 *   0x1411f34d8 sub_1412482a0
 *   0x1411f3500 sub_1411f59d0
 *   0x1411f351a __security_check_cookie
 * structure: 4 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * interface:
 *   signature: i32@rax sub_1411f3490(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1403e9b40_0 (likely: the first parameter of 114 functions, structs.tsv)
 */
struct s_1412482a0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411f30c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1411f3490 sub_1411f3490 (159 bytes)
// likely: the result (heuristic)
int32_t sub_1411f3490(struct s_1411f30c0_0 *a1, struct s_1412482a0_0 *a2)
{
    uint32_t v1, v2, v3;
    uint8_t local_38[16];

    __chkstk();
    if (a2 == NULL) {
        v1 = 0;
        return v1;
    }
    v2 = (uint32_t)sub_1411f30c0(a1);
    if (v2 <= 16) {
        v3 = (uint32_t)sub_1412482a0(a2, local_38, v2);
        if (v3 == v2) {
            if ((uint32_t)sub_1411f59d0(a1, 0, 0, 0, local_38, 0xffffffff) != 0) {
                v1 = v3;
                return v1;
            }
        }
    }
    return 0xffffffff;
}
