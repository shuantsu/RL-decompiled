/* sub_14007e0bf @ 0x14007e0bf
 * 867 bytes, 6 blocks, 176 instructions; found by SharedTail (Medium confidence); state ok
 * tail calls:
 *   sub_14007e699
 *   sub_14007e430
 * structure: 3 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14007e179
 *   warning[unlifted-instruction] at 0x14007e183
 *   warning[unlifted-instruction] at 0x14007e18d
 *   warning[unlifted-instruction] at 0x14007e197
 *   warning[unlifted-instruction] at 0x14007e1a1
 *   warning[unlifted-instruction] at 0x14007e1ab
 *   warning[unlifted-instruction] at 0x14007e1b5
 *   warning[unlifted-instruction] at 0x14007e1bf
 *   warning[unlifted-instruction] at 0x14007e1c9
 *   warning[unproven-stack] at 0x14007e42f: stack pointer at exit not proven balanced
 *   warning[unproven-stack] at 0x14007e24a: stack pointer at exit not proven balanced
 * interface:
 *   signature: void sub_14007e0bf(v128 a0@xmm0, i64 a1@rdx, v128 a2@xmm2, v128 a3@xmm3)  [parameters at least these (a tail call may also read xmm1); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rdx, rsi, rdi, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm4, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, ymm1h, ymm2h, ymm3h, ymm4h}; writes {rax, rsi, rdi, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {r8, r9, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; stack not proven balanced
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14007e0bf sub_14007e0bf (867 bytes)
// likely: that there is no result (heuristic)
void sub_14007e0bf(uint128_t a1, uint64_t a2, uint128_t a3, uint128_t a4)
{
    uint64_t r10; // = r10 at entry
    uint64_t r11; // = r11 at entry
    uint128_t xmm1; // = xmm1 at entry
    void *rsi; // = rsi at entry
    void *rdi; // = rdi at entry
    uint128_t xmm4; // = xmm4 at entry
    uint128_t ymm0h; // = ymm0h at entry
    uint128_t ymm1h; // = ymm1h at entry
    uint128_t ymm2h; // = ymm2h at entry
    uint128_t ymm3h; // = ymm3h at entry
    uint128_t ymm4h; // = ymm4h at entry
    v256_t v1, v37, v38, v39, v40, v41, v42, v43, v44, v45, v46, v59, v60, v61, v62, v63, v64, v65, v66,
        v67, v68, v69, v70, v71, v72, v73, v74, v75, v76, v77, v78, v79, v80, v81, v82, v83, v84, v85,
        v86, v87, v88, v89, v90, v91, v92;
    uint64_t v2, v19, v22, v25, v28, v31, v34, v35, v36, v58;
    uint128_t v3, v4, v5, v6, v7, v8, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v20, v21, v23,
        v24, v26, v27, v29, v30, v32, v33, v47, v48, v49, v50, v51, v52, v53, v54, v55, v56;
    void *v57;
    uint8_t local_1c8[288];

    if (a2 >= 512 && ((uint32_t)r10 & (uint32_t)r11 & 0x10000) != 0) {
        sub_14007e699(a1, a2, a3, a4); return;
    }
    v1 = *(v256_t *)0x140080220;
    v2 = (uint64_t)local_1c8 & 0xfffffffffffffe00;
    v3 = *(uint128_u *)(rdi + 64);
    v4 = *(uint128_u *)(rdi + 80);
    v5 = *(uint128_u *)(rdi + 96);
    v6 = *(uint128_u *)(rdi + 112);
    v7 = *(uint128_u *)(rdi + 128);
    v8 = *(uint128_u *)(rdi + 144);
    __unknown("unlifted vpermd", /*xmm7*/ trunc128_256(v1), /*xmm9*/ *(uint128_u *)(rdi + 48), /*ymm7h*/ extract128_256(v1, 128), /*ymm9h*/ 0, /*out ymm9h*/ &v9, /*out xmm9*/ &v10);
    v11 = *(uint128_u *)(rdi + 160);
    __unknown("unlifted vpermd", /*xmm7*/ trunc128_256(v1), /*xmm10*/ v3, /*ymm7h*/ extract128_256(v1, 128), /*ymm10h*/ 0, /*out ymm10h*/ &v12, /*out xmm10*/ &v13);
    v14 = *(uint128_u *)(rdi + 176);
    __unknown("unlifted vpermd", /*xmm6*/ v4, /*xmm7*/ trunc128_256(v1), /*ymm6h*/ 0, /*ymm7h*/ extract128_256(v1, 128), /*out ymm6h*/ &v15, /*out xmm6*/ &v16);
    *(v256_t *)v2 = concat256_128(v9, v10);
    __unknown("unlifted vpermd", /*xmm7*/ trunc128_256(v1), /*xmm11*/ v5, /*ymm7h*/ extract128_256(v1, 128), /*ymm11h*/ 0, /*out ymm11h*/ &v17, /*out xmm11*/ &v18);
    v19 = v2 + 32;
    *(v256_t *)v19 = concat256_128(v12, v13);
    __unknown("unlifted vpermd", /*xmm7*/ trunc128_256(v1), /*xmm12*/ v6, /*ymm7h*/ extract128_256(v1, 128), /*ymm12h*/ 0, /*out ymm12h*/ &v20, /*out xmm12*/ &v21);
    v22 = v2 + 64;
    *(v256_t *)v22 = concat256_128(v15, v16);
    __unknown("unlifted vpermd", /*xmm7*/ trunc128_256(v1), /*xmm13*/ v7, /*ymm7h*/ extract128_256(v1, 128), /*ymm13h*/ 0, /*out ymm13h*/ &v23, /*out xmm13*/ &v24);
    v25 = v2 + 96;
    *(v256_t *)v25 = concat256_128(v17, v18);
    __unknown("unlifted vpermd", /*xmm7*/ trunc128_256(v1), /*xmm14*/ v8, /*ymm7h*/ extract128_256(v1, 128), /*ymm14h*/ 0, /*out ymm14h*/ &v26, /*out xmm14*/ &v27);
    v28 = v2 + 128;
    *(v256_t *)v28 = concat256_128(v20, v21);
    __unknown("unlifted vpermd", /*xmm7*/ trunc128_256(v1), /*xmm15*/ v11, /*ymm7h*/ extract128_256(v1, 128), /*ymm15h*/ 0, /*out ymm15h*/ &v29, /*out xmm15*/ &v30);
    v31 = v2 + 160;
    *(v256_t *)v31 = concat256_128(v23, v24);
    __unknown("unlifted vpermd", /*xmm5*/ v14, /*xmm7*/ trunc128_256(v1), /*ymm5h*/ 0, /*ymm7h*/ extract128_256(v1, 128), /*out ymm5h*/ &v32, /*out xmm5*/ &v33);
    v34 = v2 + 192;
    *(v256_t *)v34 = concat256_128(v26, v27);
    v35 = v2 + 224;
    *(v256_t *)v35 = concat256_128(v29, v30);
    v36 = v2 + 256;
    *(v256_t *)v36 = concat256_128(v32, v33);
    v37 = *(v256_t *)0x140080200;
    v38 = concat256_128(*(uint128_u *)(rsi + 32), *(uint128_u *)rsi);
    v39 = concat256_128(*(uint128_u *)(rsi + 48), *(uint128_u *)(rsi + 16));
    v40 = v_shuffle64x4(v_shuffle8x32(v38, v38, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, -1, -1, -1, -1, -1, -1), v_shuffle8x32(v39, v39, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, -1, -1, -1, -1, -1, -1), 0, 4, 2, 6);
    v41 = v_shuffle64x4(v38, v39, 0, 4, 2, 6);
    v42 = and256(v41, v37);
    v43 = and256(v_lshr64x4(v41, 26), v37);
    v44 = and256(v_lshr64x4(v40, 30), v37);
    v45 = or256(v_lshr64x4(v_shuffle64x4(v38, v39, 1, 5, 3, 7), 40), *(v256_t *)0x1400801e0);
    v46 = v_add64x4(and256(v_lshr64x4(v40, 4), v37), concat256_128(ymm2h, a3));
    if (a2 == 64) {
        sub_14007e430(0x1400801c0, xmm1, trunc128_256(v46), a4, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68), __unset(stack_70), __unset(stack_78), __unset(stack_80)); return;
    }
    v47 = trunc128_256(v42);
    v48 = extract128_256(v42, 128);
    v49 = trunc128_256(v43);
    v50 = extract128_256(v43, 128);
    v51 = trunc128_256(v44);
    v52 = extract128_256(v44, 128);
    v53 = trunc128_256(v45);
    v54 = extract128_256(v45, 128);
    v55 = trunc128_256(v46);
    v56 = extract128_256(v46, 128);
    v57 = rsi + 64;
    v58 = a2 - 64;
    do {
        v59 = and256(*(v256_t *)v2, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
        v60 = and256(concat256_128(v56, v55), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
        v61 = and256(*(v256_t *)v19, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
        v62 = and256(*(v256_t *)v25, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
        v63 = and256(*(v256_t *)v34, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
        v64 = and256(*(v256_t *)v36, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
        v65 = and256(v_add64x4(concat256_128(v48, v47), concat256_128(ymm0h, a1)), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
        v66 = and256(v_add64x4(concat256_128(v50, v49), concat256_128(ymm1h, xmm1)), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
        v67 = and256(v_add64x4(concat256_128(v52, v51), concat256_128(ymm3h, a4)), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
        v68 = and256(v_add64x4(concat256_128(v54, v53), concat256_128(ymm4h, xmm4)), v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
        v69 = and256(*(v256_t *)v28, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
        v70 = and256(*(v256_t *)v31, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff));
        v71 = concat256_128(*(uint128_u *)(v57 + 32), *(uint128_u *)v57);
        v72 = concat256_128(*(uint128_u *)(v57 + 48), *(uint128_u *)(v57 + 16));
        v73 = v_shuffle64x4(v71, v72, 0, 4, 2, 6);
        v74 = v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_mul64x4(v61, v60), v_mul64x4(v59, v67)), v_mul64x4(v62, v66)), v_mul64x4(v70, v65)), v_mul64x4(v64, v68));
        v75 = v_shuffle64x4(v_shuffle8x32(v71, v71, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, -1, -1, -1, -1, -1, -1), v_shuffle8x32(v72, v72, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15, -1, -1, -1, -1, -1, -1, 22, 23, 24, 25, 26, 27, 28, 29, 30, 31, -1, -1, -1, -1, -1, -1), 0, 4, 2, 6);
        v76 = *(v256_t *)0x140080200;
        v77 = v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_mul64x4(v63, v60), v_mul64x4(v68, and256(*(v256_t *)v22, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)))), v_mul64x4(v59, v65)), v_mul64x4(v69, v67)), v_mul64x4(v64, v66));
        v78 = v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_mul64x4(v62, v60), v_mul64x4(v61, v67)), v_mul64x4(v59, v68)), v_mul64x4(v70, v66)), v_mul64x4(v65, and256(*(v256_t *)v35, v256(0xffffffff, 0xffffffff, 0xffffffff, 0xffffffff)))), v_lshr64x4(v74, 26));
        v79 = v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_mul64x4(v64, v60), v_mul64x4(v61, v65)), v_mul64x4(v59, v66)), v_mul64x4(v69, v68)), v_mul64x4(v63, v67)), v_lshr64x4(v77, 26));
        v80 = v_lshr64x4(v78, 26);
        v81 = v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_add64x4(v_mul64x4(v59, v60), v_mul64x4(v61, v66)), v_mul64x4(v62, v65)), v_mul64x4(v63, v68)), v_mul64x4(v64, v67)), v_lshr64x4(v79, 26));
        v82 = v_add64x4(v_add64x4(and256(v77, v76), v80), v_shl64x4(v80, 2));
        v83 = v_add64x4(and256(v74, v76), v_lshr64x4(v81, 26));
        v84 = v_add64x4(and256(v81, v76), and256(v_lshr64x4(v75, 4), v76));
        v85 = and256(v82, v76);
        v86 = v_add64x4(and256(v79, v76), v_lshr64x4(v82, 26));
        v87 = and256(v83, v76);
        v88 = v_add64x4(and256(v78, v76), v_lshr64x4(v83, 26));
        v89 = and256(v73, v76);
        v90 = and256(v_lshr64x4(v73, 26), v76);
        v91 = and256(v_lshr64x4(v75, 30), v76);
        v92 = or256(v_lshr64x4(v_shuffle64x4(v71, v72, 1, 5, 3, 7), 40), *(v256_t *)0x1400801e0);
        v47 = trunc128_256(v89);
        v48 = extract128_256(v89, 128);
        a1 = trunc128_256(v85);
        ymm0h = extract128_256(v85, 128);
        v49 = trunc128_256(v90);
        v50 = extract128_256(v90, 128);
        xmm1 = trunc128_256(v86);
        ymm1h = extract128_256(v86, 128);
        v51 = trunc128_256(v91);
        v52 = extract128_256(v91, 128);
        a4 = trunc128_256(v87);
        ymm3h = extract128_256(v87, 128);
        v53 = trunc128_256(v92);
        v54 = extract128_256(v92, 128);
        xmm4 = trunc128_256(v88);
        ymm4h = extract128_256(v88, 128);
        v55 = trunc128_256(v84);
        v56 = extract128_256(v84, 128);
        v57 = v57 + 64;
        v58 = v58 - 64;
    } while (v58 != 0);
    sub_14007e430(0x1400801c0, trunc128_256(v86), trunc128_256(v84), trunc128_256(v87), __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58), __unset(stack_60), __unset(stack_68), __unset(stack_70), __unset(stack_78), __unset(stack_80)); return;
}
