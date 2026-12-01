/* sub_141865b60 @ 0x141865b60
 * 170 bytes, 17 blocks, 53 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141865bee sub_141865b60
 * structure: 10 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141865b60(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (code the analysis does not follow may also read r8, r9, xmm0, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x141865b60 sub_141865b60 (170 bytes)
// likely: that there is no result (heuristic)
void sub_141865b60(void *a1, void *a2)
{
    uint128_t v1, v6, v8;
    void *v2, *v3, *v4, *v5, *v7, *v9;
    uint128_t local_18;

    do {
        v1 = *(uint128_u *)(a1 + ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 7 << 5) + 16);
        local_18 = v1;
        v2 = a1;
        v3 = a2;
        while ((uint64_t)v2 <= (uint64_t)v3) {
            if (*(uint32_u *)(v2 + 24) > (uint32_t)(v1 >> 64)) {
                for (;;) {
                    v4 = v2 + 32;
                    if (*(uint32_u *)(v2 + 56) > (uint32_t)(v1 >> 64)) {
                        v2 = v4;
                    } else {
                        v2 = v4;
                        break;
                    }
                }
            }
            if ((uint32_t)(v1 >> 64) > *(uint32_u *)(v3 + 24)) {
                for (;;) {
                    v5 = v3 - 32;
                    if ((uint32_t)(v1 >> 64) > *(uint32_u *)(v3 - 8)) {
                        v3 = v5;
                    } else {
                        v3 = v5;
                        break;
                    }
                }
            }
            if ((uint64_t)v2 > (uint64_t)v3) break;
            if (v2 != v3) {
                v6 = *(uint128_u *)v2;
                v7 = v2 + 16;
                v8 = *(uint128_u *)v7;
                *(uint128_u *)v2 = *(uint128_u *)v3;
                v9 = v3 + 16;
                *(uint128_u *)v7 = *(uint128_u *)v9;
                *(uint128_u *)v3 = v6;
                *(uint128_u *)v9 = v8;
            }
            v2 = v2 + 32;
            v3 = v3 - 32;
        }
        if ((uint64_t)a1 < (uint64_t)v3) {
            sub_141865b60(a1, v3) /* likely */;
        }
        a1 = v2;
    } while ((uint64_t)a1 < (uint64_t)a2);
    return;
}
