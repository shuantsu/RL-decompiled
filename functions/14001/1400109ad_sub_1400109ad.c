/* sub_1400109ad @ 0x1400109ad
 * 251 bytes, 3 blocks, 71 instructions; found by UnwindHint (High confidence); state ok
 * structure: 1 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * diagnostics:
 *   warning[unlifted-instruction] at 0x1400109c8
 *   warning[unlifted-instruction] at 0x1400109d2
 *   warning[unlifted-instruction] at 0x1400109e3
 *   warning[unlifted-instruction] at 0x1400109e9
 *   warning[unlifted-instruction] at 0x1400109ef
 *   warning[unlifted-instruction] at 0x1400109f5
 *   warning[unlifted-instruction] at 0x1400109fb
 *   warning[unlifted-instruction] at 0x140010a20
 *   warning[unlifted-instruction] at 0x140010a2e
 *   warning[unlifted-instruction] at 0x140010a34
 *   warning[unlifted-instruction] at 0x140010a3b
 *   warning[unlifted-instruction] at 0x140010a42
 *   warning[unlifted-instruction] at 0x140010a49
 *   warning[unlifted-instruction] at 0x140010a50
 *   warning[unlifted-instruction] at 0x140010a57
 *   warning[unlifted-instruction] at 0x140010a5d
 *   warning[unlifted-instruction] at 0x140010a63
 *   warning[unlifted-instruction] at 0x140010a69
 *   warning[unlifted-instruction] at 0x140010a6f
 *   warning[unlifted-instruction] at 0x140010a7a
 *   warning[unlifted-instruction] at 0x140010a80
 *   warning[unlifted-instruction] at 0x140010a87
 *   warning[unlifted-instruction] at 0x140010a8e
 *   warning[unlifted-instruction] at 0x140010a95
 * interface:
 *   signature: void sub_1400109ad(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters proven; result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9}; writes {rax, rsi, rdi, xmm0, ymm0h}; preserves {r8, r9, r10, r11, xmm5, ymm5h, ymm6h, ymm7h, ymm8h, ymm9h, ymm10h, ymm11h, ymm12h, ymm13h, ymm14h, ymm15h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x1400109ad sub_1400109ad (251 bytes)
// likely: that there is no result (heuristic)
void sub_1400109ad(uint64_t a1, uint64_t a2, uint64_t a3, uint64_t a4)
{
    uint64_t v1, v10, v11, v14, v15, v16, v17, v18, v19;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v12, v13;

    v1 = a2 + a4 * 160;
    __unknown("unlifted vmovdqa64 mem=read");
    __unknown("unlifted vpbroadcastq", /*rdx*/ a3);
    __unknown("unlifted vmovdqa64", /*xmm4*/ 0, /*ymm4h*/ 0, /*out ymm3h*/ &v2, /*out xmm3*/ &v3);
    __unknown("unlifted vmovdqa64", /*xmm4*/ 0, /*ymm4h*/ 0, /*out ymm2h*/ &v4, /*out xmm2*/ &v5);
    __unknown("unlifted vmovdqa64", /*xmm4*/ 0, /*ymm4h*/ 0, /*out ymm1h*/ &v6, /*out xmm1*/ &v7);
    __unknown("unlifted vmovdqa64", /*xmm4*/ 0, /*ymm4h*/ 0, /*out ymm0h*/ &v8, /*out xmm0*/ &v9);
    __unknown("unlifted vmovdqa64", /*xmm4*/ 0, /*ymm4h*/ 0, /*out avx512*/ &v10);
    v11 = v1;
    v12 = 0;
    v13 = 0;
    do {
        __unknown("unlifted vpcmpeqq", /*avx512*/ v10, /*out avx512*/ &v14);
        v11 = v11 + 320;
        __unknown("unlifted vpaddq", /*avx512*/ v14);
        __unknown("unlifted vmovdqu64 mem=read", /*rsi*/ v11);
        __unknown("unlifted vmovdqu64 mem=read", /*rsi*/ v11);
        __unknown("unlifted vmovdqu64 mem=read", /*rsi*/ v11);
        __unknown("unlifted vmovdqu64 mem=read", /*rsi*/ v11);
        __unknown("unlifted vmovdqu64 mem=read", /*rsi*/ v11, /*out avx512*/ &v15);
        __unknown("unlifted vpblendmq", /*xmm0*/ v9, /*ymm0h*/ v8, /*avx512*/ v15, /*out ymm0h*/ &v8, /*out xmm0*/ &v9, /*out avx512*/ &v16);
        __unknown("unlifted vpblendmq", /*xmm1*/ v7, /*ymm1h*/ v6, /*avx512*/ v16, /*out ymm1h*/ &v6, /*out xmm1*/ &v7, /*out avx512*/ &v17);
        __unknown("unlifted vpblendmq", /*xmm2*/ v5, /*ymm2h*/ v4, /*avx512*/ v17, /*out ymm2h*/ &v4, /*out xmm2*/ &v5, /*out avx512*/ &v18);
        __unknown("unlifted vpblendmq", /*xmm3*/ v3, /*ymm3h*/ v2, /*avx512*/ v18, /*out ymm3h*/ &v2, /*out xmm3*/ &v3, /*out avx512*/ &v19);
        __unknown("unlifted vpblendmq", /*xmm4*/ v12, /*ymm4h*/ v13, /*avx512*/ v19, /*out ymm4h*/ &v13, /*out xmm4*/ &v12, /*out avx512*/ &v10);
    } while (v1 + 0x2800 != v11);
    __unknown("unlifted vmovdqu64 mem=rw", /*rdi*/ a1, /*xmm0*/ v9, /*ymm0h*/ v8);
    __unknown("unlifted vmovdqu64 mem=rw", /*rdi*/ a1, /*xmm1*/ v7, /*ymm1h*/ v6);
    __unknown("unlifted vmovdqu64 mem=rw", /*rdi*/ a1, /*xmm2*/ v5, /*ymm2h*/ v4);
    __unknown("unlifted vmovdqu64 mem=rw", /*rdi*/ a1, /*xmm3*/ v3, /*ymm3h*/ v2);
    __unknown("unlifted vmovdqu64 mem=rw", /*rdi*/ a1, /*xmm4*/ v12, /*ymm4h*/ v13);
    return;
}
