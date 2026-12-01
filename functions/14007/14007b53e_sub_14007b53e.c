/* sub_14007b53e @ 0x14007b53e
 * 698 bytes, 14 blocks, 135 instructions; found by SharedTail (Medium confidence); state ok
 * tail calls:
 *   sub_14007c2de
 * structure: 7 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private; P5 1 loads from read-only memory folded
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14007b5a9
 *   warning[unlifted-instruction] at 0x14007b5af
 *   warning[unlifted-instruction] at 0x14007b5b5
 *   warning[unlifted-instruction] at 0x14007b5c3
 *   warning[unlifted-instruction] at 0x14007b5d3
 *   warning[unlifted-instruction] at 0x14007b5e0
 *   warning[unlifted-instruction] at 0x14007b5e6
 *   warning[unlifted-instruction] at 0x14007b5f2
 *   warning[unlifted-instruction] at 0x14007b608
 *   warning[unlifted-instruction] at 0x14007b617
 *   warning[unlifted-instruction] at 0x14007b626
 *   warning[unlifted-instruction] at 0x14007b635
 *   warning[unlifted-instruction] at 0x14007b653
 *   warning[unlifted-instruction] at 0x14007b662
 *   warning[unlifted-instruction] at 0x14007b671
 *   warning[unlifted-instruction] at 0x14007b680
 *   warning[unlifted-instruction] at 0x14007b69f
 *   warning[unlifted-instruction] at 0x14007b6a5
 *   warning[unlifted-instruction] at 0x14007b6ab
 *   warning[unlifted-instruction] at 0x14007b6b1
 *   warning[unlifted-instruction] at 0x14007b741
 *   warning[unlifted-instruction] at 0x14007b747
 *   warning[unlifted-instruction] at 0x14007b7b5
 *   warning[unlifted-instruction] at 0x14007b7bc
 * interface:
 *   signature: void sub_14007b53e(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rsi, rdi, r8, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rsi, rdi, xmm0, ymm0h}; preserves {r11, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14007b53e sub_14007b53e (698 bytes)
// likely: that there is no result (heuristic)
void sub_14007b53e(void *a1, uint64_t a2, void *a3)
{
    uint128_t xmm6; // = xmm6 at entry
    uint128_t xmm7; // = xmm7 at entry
    uint128_t xmm8; // = xmm8 at entry
    uint128_t xmm9; // = xmm9 at entry
    uint128_t xmm10; // = xmm10 at entry
    uint128_t xmm11; // = xmm11 at entry
    uint128_t xmm12; // = xmm12 at entry
    uint128_t xmm13; // = xmm13 at entry
    uint128_t xmm14; // = xmm14 at entry
    uint128_t xmm15; // = xmm15 at entry
    void *rsi; // = rsi at entry
    void *rdi; // = rdi at entry
    uint128_t v1, v2, v3, v5, v6, v7, v8, v9, v10, v15, v16, v20, v21, v25, v26, v30, v31, v36, v37, v41,
        v42, v46, v47, v52, v53, v59, v60, v62, v63, v65, v66, v69, v70, v72, v73, v74, v77, v78, v79;
    v256_t v4, v12, v13, v14, v17, v18, v19, v22, v23, v24, v27, v28, v29, v32, v33, v34, v35, v38, v39,
        v40, v43, v44, v45, v48, v49, v50, v54, v55, v56, v57;
    uint64_t v11, v51, v58, v61, v64, v67, v68, v71, v80, v81, v82, v83;
    void *v75, *v76;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;
    uint128_t local_18;

    if (a2 > 128) {
        sub_14007c2de(a1, a2, a3); return;
    }
    local_a8 = xmm6;
    local_98 = xmm7;
    local_88 = xmm8;
    local_78 = xmm9;
    local_68 = xmm10;
    local_58 = xmm11;
    local_48 = xmm12;
    local_38 = xmm13;
    local_28 = xmm14;
    local_18 = xmm15;
    v1 = *(uint128_u *)a1;
    v2 = *(uint128_u *)(a1 + 16);
    v3 = *(uint128_u *)a3;
    __unknown("unlifted vmovdqa32", /*xmm0*/ u128(0x6b20657479622d32, 0x3320646e61707865), /*ymm0h*/ u128(0x6b20657479622d32, 0x3320646e61707865));
    __unknown("unlifted vmovdqa32", /*xmm1*/ v1, /*ymm1h*/ v1);
    __unknown("unlifted vmovdqa32", /*xmm2*/ v2, /*ymm2h*/ v2);
    v4 = v_add32x8(concat256_128(v3, v3), *(v256_t *)0x140078780);
    __unknown("unlifted vmovdqa32 mem=read");
    __unknown("unlifted vmovdqa32", /*xmm3*/ trunc128_256(v4), /*ymm3h*/ extract128_256(v4, 128));
    v5 = u128(0x6b20657479622d32, 0x3320646e61707865);
    v6 = u128(0x6b20657479622d32, 0x3320646e61707865);
    v7 = v1;
    v8 = trunc128_256(v4);
    v9 = extract128_256(v4, 128);
    v10 = v2;
    v11 = 10;
    for (;;) {
        v12 = concat256_128(v7, v1);
        v13 = v_add32x8(concat256_128(v6, v5), v12);
        v14 = xor256(concat256_128(v9, v8), v13);
        __unknown("unlifted vprold", /*xmm3*/ trunc128_256(v14), /*ymm3h*/ extract128_256(v14, 128), /*out ymm3h*/ &v15, /*out xmm3*/ &v16);
        v17 = concat256_128(v15, v16);
        v18 = v_add32x8(concat256_128(v10, v2), v17);
        v19 = xor256(v12, v18);
        __unknown("unlifted vprold", /*xmm1*/ trunc128_256(v19), /*ymm1h*/ extract128_256(v19, 128), /*out ymm1h*/ &v20, /*out xmm1*/ &v21);
        v22 = concat256_128(v20, v21);
        v23 = v_add32x8(v13, v22);
        v24 = xor256(v17, v23);
        __unknown("unlifted vprold", /*xmm3*/ trunc128_256(v24), /*ymm3h*/ extract128_256(v24, 128), /*out ymm3h*/ &v25, /*out xmm3*/ &v26);
        v27 = concat256_128(v25, v26);
        v28 = v_add32x8(v18, v27);
        v29 = xor256(v22, v28);
        __unknown("unlifted vprold", /*xmm1*/ trunc128_256(v29), /*ymm1h*/ extract128_256(v29, 128), /*out ymm1h*/ &v30, /*out xmm1*/ &v31);
        v32 = concat256_128(v30, v31);
        v33 = v_shuffle32x8(v32, v32, 1, 2, 3, 0, 5, 6, 7, 4);
        v34 = v_add32x8(v23, v33);
        v35 = xor256(v_shuffle32x8(v27, v27, 3, 0, 1, 2, 7, 4, 5, 6), v34);
        __unknown("unlifted vprold", /*xmm3*/ trunc128_256(v35), /*ymm3h*/ extract128_256(v35, 128), /*out ymm3h*/ &v36, /*out xmm3*/ &v37);
        v38 = concat256_128(v36, v37);
        v39 = v_add32x8(v_shuffle32x8(v28, v28, 2, 3, 0, 1, 6, 7, 4, 5), v38);
        v40 = xor256(v33, v39);
        __unknown("unlifted vprold", /*xmm1*/ trunc128_256(v40), /*ymm1h*/ extract128_256(v40, 128), /*out ymm1h*/ &v41, /*out xmm1*/ &v42);
        v43 = concat256_128(v41, v42);
        v44 = v_add32x8(v34, v43);
        v45 = xor256(v38, v44);
        __unknown("unlifted vprold", /*xmm3*/ trunc128_256(v45), /*ymm3h*/ extract128_256(v45, 128), /*out ymm3h*/ &v46, /*out xmm3*/ &v47);
        v48 = concat256_128(v46, v47);
        v49 = v_add32x8(v39, v48);
        v50 = xor256(v43, v49);
        __unknown("unlifted vprold", /*xmm1*/ trunc128_256(v50), /*ymm1h*/ extract128_256(v50, 128), /*out avx512*/ &v51, /*out ymm1h*/ &v52, /*out xmm1*/ &v53);
        v54 = v_shuffle32x8(v49, v49, 2, 3, 0, 1, 6, 7, 4, 5);
        v55 = concat256_128(v52, v53);
        v56 = v_shuffle32x8(v55, v55, 3, 0, 1, 2, 7, 4, 5, 6);
        v57 = v_shuffle32x8(v48, v48, 1, 2, 3, 0, 5, 6, 7, 4);
        v58 = v11 - 1;
        if (v11 != 1) {
            v5 = trunc128_256(v44);
            v6 = extract128_256(v44, 128);
            v1 = trunc128_256(v56);
            v7 = extract128_256(v56, 128);
            v8 = trunc128_256(v57);
            v9 = extract128_256(v57, 128);
            v2 = trunc128_256(v54);
            v10 = extract128_256(v54, 128);
            v11 = v58;
            continue;
        }
        __unknown("unlifted vpaddd", /*xmm0*/ trunc128_256(v44), /*ymm0h*/ extract128_256(v44, 128), /*avx512*/ v51, /*out ymm0h*/ &v59, /*out xmm0*/ &v60, /*out avx512*/ &v61);
        __unknown("unlifted vpaddd", /*xmm1*/ trunc128_256(v56), /*ymm1h*/ extract128_256(v56, 128), /*avx512*/ v61, /*out ymm1h*/ &v62, /*out xmm1*/ &v63, /*out avx512*/ &v64);
        __unknown("unlifted vpaddd", /*xmm2*/ trunc128_256(v54), /*ymm2h*/ extract128_256(v54, 128), /*avx512*/ v64, /*out ymm2h*/ &v65, /*out xmm2*/ &v66, /*out avx512*/ &v67);
        __unknown("unlifted vpaddd", /*xmm3*/ trunc128_256(v57), /*ymm3h*/ extract128_256(v57, 128), /*avx512*/ v67, /*out avx512*/ &v68, /*out ymm3h*/ &v69, /*out xmm3*/ &v70);
        v71 = a2 - 64;
        if (a2 < 64) {
            local_e8 = v60;
            local_d8 = v63;
            local_c8 = v66;
            local_b8 = v70;
        } else {
            v72 = v63 ^ *(uint128_u *)(rsi + 16);
            v73 = v66 ^ *(uint128_u *)(rsi + 32);
            v74 = v70 ^ *(uint128_u *)(rsi + 48);
            v75 = rsi + 64;
            *(uint128_u *)rdi = v60 ^ *(uint128_u *)rsi;
            *(uint128_u *)(rdi + 16) = v72;
            *(uint128_u *)(rdi + 32) = v73;
            *(uint128_u *)(rdi + 48) = v74;
            v76 = rdi + 64;
            if (a2 == 64) break;
            if (v71 >= 64) {
                v77 = v62 ^ *(uint128_u *)(rsi + 80);
                v78 = v65 ^ *(uint128_u *)(rsi + 96);
                v79 = v69 ^ *(uint128_u *)(rsi + 112);
                *(uint128_u *)v76 = v59 ^ *(uint128_u *)v75;
                *(uint128_u *)(rdi + 80) = v77;
                *(uint128_u *)(rdi + 96) = v78;
                *(uint128_u *)(rdi + 112) = v79;
                __unknown("unlifted vmovdqa32", /*avx512*/ v68, /*out ymm0h*/ &v6, /*out xmm0*/ &v5, /*out avx512*/ &v80);
                __unknown("unlifted vmovdqa32", /*avx512*/ v80, /*out ymm1h*/ &v7, /*out xmm1*/ &v1, /*out avx512*/ &v81);
                if (a2 != 128) {
                    __unknown("unlifted vmovdqa32", /*avx512*/ v81, /*out ymm2h*/ &v10, /*out xmm2*/ &v2, /*out avx512*/ &v82);
                    __unknown("unlifted vpaddd", /*avx512*/ v82, /*out ymm3h*/ &v9, /*out xmm3*/ &v8);
                    __unknown("unlifted vmovdqa32", /*xmm3*/ v8, /*ymm3h*/ v9);
                    v11 = 10;
                    a2 = a2 - 128;
                    rsi = rsi + 128;
                    rdi = rdi + 128;
                    continue;
                }
                break;
            }
            local_e8 = v59;
            local_d8 = v62;
            local_c8 = v65;
            local_b8 = v69;
            rsi = v75;
            rdi = v76;
            a2 = v71;
        }
        do {
            v83 = v58 + 1;
            *(uint8_t *)(rdi + v83 - 1) = *(uint8_t *)(rsi + v58) ^ (uint32_t)*(uint8_t *)((void *)&local_e8 + v58);
            v58 = v83;
            a2 = a2 - 1;
        } while (a2 != 0);
        __unknown("unlifted vmovdqu32 mem=rw", /*rsp*/ &local_e8, /*avx512*/ v68);
        __unknown("unlifted vmovdqu32 mem=rw", /*rsp*/ &local_e8, /*avx512*/ v68);
        break;
    }
    return;
}
