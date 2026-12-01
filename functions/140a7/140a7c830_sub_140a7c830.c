/* sub_140a7c830 @ 0x140a7c830
 * 187 bytes, 8 blocks, 50 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a7c860 (indirect)
 *   0x140a7c8b4 sub_140a7c8f0
 * structure: 4 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140a7c830(i64 a0@rcx, i32 a1@rdx)  [parameters at least these (an indirect call may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140458f00_0 (likely: the first parameter of 69 functions, structs.tsv)
 */
struct s_140a7c8f0_0; /* likely: accessed elsewhere (types.h) */

// 0x140a7c830 sub_140a7c830 (187 bytes)
// likely: that there is no result (heuristic)
void sub_140a7c830(struct s_140a7c8f0_0 *a1, uint32_t a2)
{
    uint64_t v1, v3, v5, v7;
    void *v2, *v4;
    uint32_t v6, v8, v9, v10, v11, v12, v13;

    v1 = (uint64_t)a2 * 1032;
    v2 = (void *)a1 + 392 + v1;
    VCALL(v2, 8)(v2, 1) /* likely */;
    v3 = v1 + (uint64_t)a1;
    v4 = (void *)(v3 + 416);
    if (*(uint32_u *)v4 == 0) {
        return;
    }
    v5 = 0;
    v6 = 0;
    do {
        v7 = v5 * 24 + v3 + 432;
        v8 = *(uint32_u *)v7;
        if (v8 == 0) {
            v9 = v8;
            goto continue_b5;
        }
        v10 = 0;
        do {
            sub_140a7c8f0(a1, v3 + 400, (uint32_t)v5, v6, v10);
            v11 = *(uint32_u *)v7;
            v12 = v10 + 1;
            v10 = v12;
        } while (v10 < v11);
        v9 = v11;
    continue_b5:
        v13 = (uint32_t)v5 + 1;
        v5 = v13;
        v6 = v6 + v9;
    } while (v13 < *(uint32_u *)v4);
    return;
}
