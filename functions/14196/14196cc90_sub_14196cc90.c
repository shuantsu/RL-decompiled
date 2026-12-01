/* sub_14196cc90 @ 0x14196cc90
 * 102 bytes, 10 blocks, 35 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14196ccd8 sub_14196b740
 * structure: 5 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_14196cc90(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14196b740_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_14196b740_0; /* likely: accessed elsewhere (types.h) */

// 0x14196cc90 sub_14196cc90 (102 bytes)
// likely: the result (heuristic)
int8_t sub_14196cc90(struct s_14196b740_0 *a1, uint32_t a2)
{
    void *v1, *v3, *v5, *v7;
    uint32_t v2, v6, v8, v9;
    uint64_t v4;

    v1 = (void *)a1 + ((uint64_t)a2 << 4);
    v2 = *(uint32_u *)(v1 + 12);
    if (v2 < 2) {
        return 1;
    }
    v3 = *(ptr_u *)v1;
    v4 = 1;
    for (;;) {
        v5 = v3 + ((uint64_t)(uint32_t)(v4 - 1) << 3);
        v6 = *(uint32_u *)v5;
        v7 = v3 + ((uint64_t)(uint32_t)v4 << 3);
        v8 = *(uint32_u *)v7;
        if (v6 != v8) {
            if (v6 > v8) break;
        } else if (*(int32_u *)(v5 + 4) >= 0 && *(int32_u *)(v7 + 4) <= -1) {
            sub_14196b740(a1);
            break;
        }
        v9 = (uint32_t)v4 + 1;
        if (v9 >= v2) {
            return 1;
        }
        v4 = v9;
    }
    return 0;
}
