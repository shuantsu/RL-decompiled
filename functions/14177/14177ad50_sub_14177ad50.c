/* sub_14177ad50 @ 0x14177ad50
 * 241 bytes, 10 blocks, 66 instructions; found by UnwindHint (High confidence); state ok
 * structure: 3 ifs, 0 switches, 0 loops, 0 gotos, 0 labels
 * interface:
 *   signature: void sub_14177ad50(i32 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30, i64 a6@stack+0x38)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax}; preserves {r9, xmm0, xmm1, xmm2, xmm3, xmm4, xmm5, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw, avx512}; 24 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14177ad50 sub_14177ad50 (241 bytes)
// likely: that there is no result (heuristic)
void sub_14177ad50(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2;
    uint64_t v3, v4, v5, v6;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = a5 + (uint64_t)a4 * 12;
    *(uint64_u *)v3 = 0xffffffffffffffff;
    *(uint32_u *)(v3 + 8) = 0xffffffff;
    v4 = *(uint32_u *)v2;
    if (a1 >= a2) {
        *(uint32_u *)(v1 + v4 * 12) = a2;
        *(uint32_u *)(v1 + (uint64_t)*(uint32_u *)v2 * 12 + 4) = a1;
    } else {
        *(uint32_u *)(v1 + v4 * 12) = a1;
        *(uint32_u *)(v1 + (uint64_t)*(uint32_u *)v2 * 12 + 4) = a2;
    }
    *(uint32_u *)(v1 + (uint64_t)*(uint32_u *)v2 * 12 + 8) = a4;
    *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    v5 = *(uint32_u *)v2;
    if (a1 >= a3) {
        *(uint32_u *)(v1 + v5 * 12) = a3;
        *(uint32_u *)(v1 + (uint64_t)*(uint32_u *)v2 * 12 + 4) = a1;
    } else {
        *(uint32_u *)(v1 + v5 * 12) = a1;
        *(uint32_u *)(v1 + (uint64_t)*(uint32_u *)v2 * 12 + 4) = a3;
    }
    *(uint32_u *)(v1 + (uint64_t)*(uint32_u *)v2 * 12 + 8) = a4;
    *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    v6 = *(uint32_u *)v2;
    if (a2 >= a3) {
        *(uint32_u *)(v1 + v6 * 12) = a3;
        *(uint32_u *)(v1 + (uint64_t)*(uint32_u *)v2 * 12 + 4) = a2;
    } else {
        *(uint32_u *)(v1 + v6 * 12) = a2;
        *(uint32_u *)(v1 + (uint64_t)*(uint32_u *)v2 * 12 + 4) = a3;
    }
    *(uint32_u *)(v1 + (uint64_t)*(uint32_u *)v2 * 12 + 8) = a4;
    *(uint32_u *)v2 = *(uint32_u *)v2 + 1;
    return;
}
