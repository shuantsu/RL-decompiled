/* sub_14176ea10 @ 0x14176ea10
 * 314 bytes, 7 blocks, 74 instructions; found by UnwindHint (High confidence); state ok
 * tail calls:
 *   atan2f
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14176ea10(i64 a0@rcx, i64 a1@rdx, i32 a2@r8)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14176ea10 sub_14176ea10 (314 bytes)
// likely: that there is no result (heuristic)
void sub_14176ea10(void *a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;
    void *v5, *v6, *v7, *v8;
    float v9;

    if (a3 != *(uint32_u *)a2) {
        if (a3 != *(uint32_u *)(a2 + 4)) {
            if (a3 != *(uint32_u *)(a2 + 8)) {
                v1 = 0;
                v2 = 0;
            } else {
                v1 = 0;
                v2 = 1;
            }
        } else {
            v1 = 2;
            v2 = 0;
        }
    } else {
        v1 = 2;
        v2 = 1;
    }
    v3 = a3;
    v4 = *(uint32_u *)(a2 + (v2 << 2));
    v5 = a1 + (uint64_t)*(uint32_u *)(a2 + (v1 << 2)) * 12;
    v6 = a1 + v3 * 12;
    v7 = v6 + 4;
    v8 = a1 + v4 * 12;
    v9 = (*(float_u *)(v8 + 4) - *(float_u *)v7) * (*(float_u *)v5 - *(float_u *)v6) - (*(float_u *)v8 - *(float_u *)v6) * (*(float_u *)(v5 + 4) - *(float_u *)v7);
    atan2f(v4 * 3, v3 * 3, v9 * v9, v2) /* likely */; return;
}
