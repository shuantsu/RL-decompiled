/* sub_1412002b0 @ 0x1412002b0
 * 157 bytes, 10 blocks, 52 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412002b7 __chkstk
 *   0x1412002bf sub_1411ec0e0
 *   0x1412002dc sub_1411ec540
 *   0x1412002ea sub_1411ec790
 *   0x1412002f2 sub_1411e82c0
 *   0x141200300 sub_1411ec540
 *   0x141200327 sub_1411ec790
 *   0x14120032f sub_1411e7f20
 *   0x14120033b sub_1411ec2e0
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412002b0(i64 a0@rcx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee]
 *   summary: reads {rcx, r10, r11, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402790a0_0 (likely: the first parameter of 179 functions, structs.tsv)
 */
struct s_1411ec0e0_0; /* likely: accessed elsewhere (types.h) */

struct s_1411ec0e0_16; /* likely: accessed elsewhere (types.h) */

struct s_1411e82c0_0; /* likely: accessed elsewhere (types.h) */

// 0x1412002b0 sub_1412002b0 (157 bytes)
// likely: the result (heuristic)
struct s_1411ec0e0_16 *sub_1412002b0(struct s_1411ec0e0_0 *a1)
{
    struct s_1411ec0e0_16 *v1;
    uint32_t v2;
    int32_t v3, v4;

    __chkstk();
    v1 = (struct s_1411ec0e0_16 *)sub_1411ec0e0(a1);
    if (v1 == NULL) {
        return v1;
    }
    if ((int32_t)sub_1411ec540(v1) < 1) {
        return v1;
    }
    v2 = 0;
    for (;;) {
        if ((uint32_t)sub_1411e82c0(sub_1411ec790(v1, v2)) == 0) break;
        v3 = v2 + 1;
        if (v3 >= (int32_t)sub_1411ec540(v1)) {
            return v1;
        }
        v2 = v3;
    }
    if ((int32_t)v2 >= 1) {
        do {
            v4 = v2 - 1;
            sub_1411e7f20(sub_1411ec790(v1, (uint32_t)v4));
            v2 = v4;
        } while ((int32_t)v2 > 0);
    }
    sub_1411ec2e0(v1);
    return NULL;
}
