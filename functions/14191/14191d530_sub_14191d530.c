/* sub_14191d530 @ 0x14191d530
 * 136 bytes, 15 blocks, 46 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14191d5a0 sub_14191d530
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14191d530(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14191d530 sub_14191d530 (136 bytes)
// likely: that there is no result (heuristic)
void sub_14191d530(void *a1, void *a2)
{
    uint32_t v1, v4;
    void *v2, *v3;

    do {
        v1 = *(uint32_u *)(a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 4 << 2));
        v2 = a1;
        v3 = a2;
        while ((uint64_t)v2 <= (uint64_t)v3) {
            while (*(uint32_u *)v2 < v1) {
                v2 = v2 + 4;
            }
            while (v1 < *(uint32_u *)v3) {
                v3 = v3 - 4;
            }
            if ((uint64_t)v2 > (uint64_t)v3) break;
            if (v2 != v3) {
                v4 = *(uint32_u *)v2;
                *(uint32_u *)v2 = *(uint32_u *)v3;
                *(uint32_u *)v3 = v4;
            }
            v2 = v2 + 4;
            v3 = v3 - 4;
        }
        if ((uint64_t)a1 < (uint64_t)v3) {
            sub_14191d530(a1, v3) /* likely */;
        }
        a1 = v2;
    } while ((uint64_t)a1 < (uint64_t)a2);
    return;
}
