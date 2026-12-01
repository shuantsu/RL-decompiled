/* sub_140bc4c40 @ 0x140bc4c40
 * 152 bytes, 11 blocks, 47 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140bc4c54 sub_140608900
 * structure: 6 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i64@rax sub_140bc4c40(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1402e51a0_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_140608900_1; /* likely: accessed elsewhere (types.h) */

// 0x140bc4c40 sub_140bc4c40 (152 bytes)
// likely: the result (heuristic)
void *sub_140bc4c40(struct s_140608900_1 *a1, uint64_t a2, void *a3)
{
    uint32_t v1, v5, v8;
    uint64_t v2;
    void *v3, *v6, *v7;
    int32_t v4;
    uint64_t local_28;
    uint64_t local_20;
    uint32_t local_18;
    uint32_t local_14;

    sub_140608900(&local_28, a1, a2);
    v1 = local_18;
    if (v1 == -1) {
        return NULL;
    }
    v2 = local_20;
    v3 = *(ptr_u *)local_28;
    v4 = v1;
    v5 = local_14;
    for (;;) {
        v6 = v3 + (int64_t)v4 * 24 + 8;
        if (*(uint64_u *)v6 == (uint64_t)a3) break;
        if (v5 == -1) {
            return NULL;
        }
        v4 = v5;
        for (;;) {
            v7 = v3 + (int64_t)v4 * 24;
            v8 = *(uint32_u *)(v7 + 16);
            if (*(uint64_u *)v7 == v2) break;
            if (v8 == -1) {
                return NULL;
            }
            v4 = v8;
        }
        if (v4 == -1) {
            return NULL;
        }
        v5 = v8;
    }
    return v6;
}
