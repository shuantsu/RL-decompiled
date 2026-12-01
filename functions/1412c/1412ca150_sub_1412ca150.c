/* sub_1412ca150 @ 0x1412ca150
 * 209 bytes, 11 blocks, 63 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412ca165 __chkstk
 *   0x1412ca176 sub_141214400
 *   0x1412ca186 sub_141214820
 *   0x1412ca19d sub_141205ad0
 *   0x1412ca1b2 sub_1412058f0
 *   0x1412ca1c1 sub_1412ca230
 *   0x1412ca1d5 sub_141205100
 *   0x1412ca1e1 sub_1412051a0
 *   0x1412ca1fa sub_141213e10
 * structure: 8 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_1412ca150(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r10, r11, r14, r15, xmm0, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_141205100_0 (likely: the first parameter of 42 functions, structs.tsv)
 */
struct s_141205100_0; /* likely: accessed elsewhere (types.h) */

struct s_141214400_0; /* likely: accessed elsewhere (types.h) */

// 0x1412ca150 sub_1412ca150 (209 bytes)
// likely: the result (heuristic)
int32_t sub_1412ca150(struct s_141205100_0 *a1, struct s_141214400_0 *a2)
{
    uint32_t v1;
    uint64_t v2;
    int32_t v3;
    void *v4;
    uint64_t shadow_2; // in the caller's frame: entry sp + 24

    __chkstk();
    if ((uint32_t)sub_141214400(a2) != 0) {
        v1 = 0;
    } else {
        v2 = sub_141214820(a2);
        v3 = ((int32_t)(((uint32_t)((int32_t)v2 >> 31) & 7) + v2) >> 3) + 1;
        if ((uint32_t)sub_141205ad0(a1) == 0) {
            v1 = 0;
        } else if ((uint32_t)sub_1412058f0(a1, 2, 1) == 0) {
            v1 = 0;
        } else if ((uint32_t)sub_1412ca230(a1, (int64_t)v3) == 0) {
            v1 = 0;
        } else if ((uint32_t)sub_141205100(a1, (int64_t)v3, &shadow_2) == 0) {
            v1 = 0;
        } else if ((uint32_t)sub_1412051a0(a1) == 0) {
            v1 = 0;
        } else {
            v4 = (void *)shadow_2;
            if (v4 != NULL) {
                if ((uint32_t)sub_141213e10(a2, v4, (uint32_t)v3) != (uint32_t)v3) {
                    return 0;
                }
            }
            v1 = 1;
        }
    }
    return v1;
}
