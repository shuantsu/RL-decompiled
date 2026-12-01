/* sub_1412c9d70 @ 0x1412c9d70
 * 192 bytes, 9 blocks, 54 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c9d80 __chkstk
 *   0x1412c9dca sub_1412c9ee0
 *   0x1412c9ddb sub_1412c9e30
 *   0x1412c9dec sub_1412c9e30
 * structure: 6 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_1412c9d70(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (a call without a summary may also read xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm1, xmm2, xmm3, gs_base}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140337720_0 (likely: the first parameter of 153 functions, structs.tsv)
 */
struct s_141213be0_2; /* likely: accessed elsewhere (types.h) */

// 0x1412c9d70 sub_1412c9d70 (192 bytes)
// likely: the result (heuristic)
uint64_t sub_1412c9d70(struct s_141213be0_2 *a1, struct s_141213be0_2 *a2, void *a3, uint64_t a4)
{
    void *v1;
    uint8_t v2;
    uint64_t v3, v4;
    uint8_t local_28[8];
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;

    __chkstk();
    if (a4 > 0x7fffffffffffffff) {
        return 0;
    }
    v1 = *(ptr_u *)a3;
    if (a4 == 0) {
        return 0;
    }
    v2 = *(uint8_t *)v1;
    local_18 = (uint64_t)v1 + 1;
    local_10 = a4 - 1;
    if (v2 != 48) {
        return 0;
    }
    if ((uint32_t)sub_1412c9ee0(&local_18, local_28) == 0) {
        return 0;
    }
    if ((uint32_t)sub_1412c9e30(local_28, a1) != 0) {
        if ((uint32_t)sub_1412c9e30(local_28, a2) != 0 && local_20 == 0) {
            v3 = local_18;
            v4 = v3 - *(uint64_u *)a3;
            *(uint64_u *)a3 = v3;
            return v4;
        }
    }
    return 0;
}
