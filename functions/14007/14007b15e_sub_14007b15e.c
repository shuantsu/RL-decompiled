/* sub_14007b15e @ 0x14007b15e
 * 924 bytes, 18 blocks, 168 instructions; found by SharedTail (Medium confidence); state ok
 * tail calls:
 *   sub_14007b83e
 * structure: 11 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P8(b) saved-register slots are private
 * diagnostics:
 *   warning[unlifted-instruction] at 0x14007b1b0
 *   warning[unlifted-instruction] at 0x14007b1ba
 *   warning[unlifted-instruction] at 0x14007b1c0
 *   warning[unlifted-instruction] at 0x14007b1c7
 *   warning[unlifted-instruction] at 0x14007b1cd
 *   warning[unlifted-instruction] at 0x14007b1d3
 *   warning[unlifted-instruction] at 0x14007b1d9
 *   warning[unlifted-instruction] at 0x14007b1df
 *   warning[unlifted-instruction] at 0x14007b1e9
 *   warning[unlifted-instruction] at 0x14007b1f9
 *   warning[unlifted-instruction] at 0x14007b210
 *   warning[unlifted-instruction] at 0x14007b216
 *   warning[unlifted-instruction] at 0x14007b21c
 *   warning[unlifted-instruction] at 0x14007b222
 *   warning[unlifted-instruction] at 0x14007b22e
 *   warning[unlifted-instruction] at 0x14007b240
 *   warning[unlifted-instruction] at 0x14007b246
 *   warning[unlifted-instruction] at 0x14007b24c
 *   warning[unlifted-instruction] at 0x14007b253
 *   warning[unlifted-instruction] at 0x14007b259
 *   warning[unlifted-instruction] at 0x14007b25f
 *   warning[unlifted-instruction] at 0x14007b266
 *   warning[unlifted-instruction] at 0x14007b26c
 *   warning[unlifted-instruction] at 0x14007b272
 *   warning[unlifted-instruction] at 0x14007b279
 *   warning[unlifted-instruction] at 0x14007b27f
 *   warning[unlifted-instruction] at 0x14007b285
 *   warning[unlifted-instruction] at 0x14007b28c
 *   warning[unlifted-instruction] at 0x14007b293
 *   warning[unlifted-instruction] at 0x14007b29a
 *   warning[unlifted-instruction] at 0x14007b2a1
 *   warning[unlifted-instruction] at 0x14007b2a7
 *   warning[unlifted-instruction] at 0x14007b2ad
 *   warning[unlifted-instruction] at 0x14007b2b4
 *   warning[unlifted-instruction] at 0x14007b2ba
 *   warning[unlifted-instruction] at 0x14007b2c0
 *   warning[unlifted-instruction] at 0x14007b2c7
 *   warning[unlifted-instruction] at 0x14007b2cd
 *   warning[unlifted-instruction] at 0x14007b2d3
 *   warning[unlifted-instruction] at 0x14007b2da
 *   warning[unlifted-instruction] at 0x14007b2e0
 *   warning[unlifted-instruction] at 0x14007b2e6
 *   warning[unlifted-instruction] at 0x14007b2ed
 *   warning[unlifted-instruction] at 0x14007b2f4
 *   warning[unlifted-instruction] at 0x14007b2fb
 *   warning[unlifted-instruction] at 0x14007b30b
 *   warning[unlifted-instruction] at 0x14007b311
 *   warning[unlifted-instruction] at 0x14007b317
 *   warning[unlifted-instruction] at 0x14007b31d
 *   warning[unlifted-instruction] at 0x14007b361
 *   warning[unlifted-instruction] at 0x14007b368
 *   warning[unlifted-instruction] at 0x14007b36f
 *   warning[unlifted-instruction] at 0x14007b376
 *   warning[unlifted-instruction] at 0x14007b3bb
 *   warning[unlifted-instruction] at 0x14007b3c2
 *   warning[unlifted-instruction] at 0x14007b3c9
 *   warning[unlifted-instruction] at 0x14007b3d0
 *   warning[unlifted-instruction] at 0x14007b415
 *   warning[unlifted-instruction] at 0x14007b41c
 *   warning[unlifted-instruction] at 0x14007b423
 *   warning[unlifted-instruction] at 0x14007b42a
 *   warning[unlifted-instruction] at 0x14007b4c5
 * interface:
 *   signature: void sub_14007b15e(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters proven; result likely]
 *   summary: reads {rcx, rdx, rsi, rdi, r8, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15}; writes {rax, rsi, rdi, xmm0, ymm0h}; preserves {r11, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}
 * body: C (types and helpers: fd_prelude.h)
 */
// 0x14007b15e sub_14007b15e (924 bytes)
// likely: that there is no result (heuristic)
void sub_14007b15e(void *a1, uint64_t a2, void *a3)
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
    uint128_t v1, v2, v3, v4, v5, v6, v7, v8, v13, v14, v19, v20, v22, v23, v25, v26, v28, v29, v31, v32,
        v34, v35, v37, v38, v40, v41, v43, v44, v46, v47, v49, v50, v51, v52, v54, v55, v57, v58, v60,
        v61, v64, v65, v67, v68, v70, v71, v73, v74, v76, v77, v79, v80, v83, v84, v86, v87, v89, v90,
        v92, v93, v94, v95, v100, v101, v103, v104, v106, v107, v109, v111, v112, v113, v114, v117, v119,
        v121, v123, v125, v126, v127, v133, v134, v135, v139, v140, v141;
    uint64_t v9, v10, v11, v12, v15, v16, v17, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48,
        v53, v56, v59, v62, v63, v66, v69, v72, v75, v78, v81, v82, v85, v88, v91, v96, v97, v98, v99,
        v102, v105, v108, v110, v118, v120, v122, v124, v129, v130, v131, v132, v136, v137, v138, v142,
        v143, v144, v145, v146;
    void *v115, *v116, *v128;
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

    if (a2 > 512) {
        sub_14007b83e(a1, a2, a3); return;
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
    __unknown("unlifted vbroadcasti32x4 mem=read", /*out ymm0h*/ &v1, /*out xmm0*/ &v2);
    __unknown("unlifted vbroadcasti32x4 mem=read", /*rcx*/ a1, /*out ymm1h*/ &v3, /*out xmm1*/ &v4);
    __unknown("unlifted vbroadcasti32x4 mem=read", /*rcx*/ a1, /*out ymm2h*/ &v5, /*out xmm2*/ &v6);
    __unknown("unlifted vbroadcasti32x4 mem=read", /*r8*/ a3, /*out ymm3h*/ &v7, /*out xmm3*/ &v8, /*out avx512*/ &v9);
    __unknown("unlifted vmovdqa32", /*xmm0*/ v2, /*ymm0h*/ v1, /*avx512*/ v9, /*out avx512*/ &v10);
    __unknown("unlifted vmovdqa32", /*xmm1*/ v4, /*ymm1h*/ v3, /*avx512*/ v10, /*out avx512*/ &v11);
    __unknown("unlifted vmovdqa32", /*xmm2*/ v6, /*ymm2h*/ v5, /*avx512*/ v11, /*out avx512*/ &v12);
    __unknown("unlifted vpaddd mem=read", /*xmm3*/ v8, /*ymm3h*/ v7, /*avx512*/ v12, /*out ymm3h*/ &v13, /*out xmm3*/ &v14);
    __unknown("unlifted vmovdqa32 mem=read", /*out avx512*/ &v15);
    __unknown("unlifted vmovdqa32", /*xmm3*/ v14, /*ymm3h*/ v13, /*avx512*/ v15, /*out avx512*/ &v16);
    v17 = 10;
    for (;;) {
        __unknown("unlifted vpaddd", /*xmm0*/ v2, /*xmm1*/ v4, /*ymm0h*/ v1, /*ymm1h*/ v3, /*avx512*/ v16, /*out avx512*/ &v18, /*out ymm0h*/ &v19, /*out xmm0*/ &v20);
        __unknown("unlifted vpxord", /*xmm0*/ v20, /*xmm3*/ v14, /*ymm0h*/ v19, /*ymm3h*/ v13, /*avx512*/ v18, /*out avx512*/ &v21, /*out ymm3h*/ &v22, /*out xmm3*/ &v23);
        __unknown("unlifted vprold", /*xmm3*/ v23, /*ymm3h*/ v22, /*avx512*/ v21, /*out avx512*/ &v24, /*out ymm3h*/ &v25, /*out xmm3*/ &v26);
        __unknown("unlifted vpaddd", /*xmm2*/ v6, /*xmm3*/ v26, /*ymm2h*/ v5, /*ymm3h*/ v25, /*avx512*/ v24, /*out avx512*/ &v27, /*out ymm2h*/ &v28, /*out xmm2*/ &v29);
        __unknown("unlifted vpxord", /*xmm1*/ v4, /*xmm2*/ v29, /*ymm1h*/ v3, /*ymm2h*/ v28, /*avx512*/ v27, /*out avx512*/ &v30, /*out ymm1h*/ &v31, /*out xmm1*/ &v32);
        __unknown("unlifted vprold", /*xmm1*/ v32, /*ymm1h*/ v31, /*avx512*/ v30, /*out avx512*/ &v33, /*out ymm1h*/ &v34, /*out xmm1*/ &v35);
        __unknown("unlifted vpaddd", /*xmm0*/ v20, /*xmm1*/ v35, /*ymm0h*/ v19, /*ymm1h*/ v34, /*avx512*/ v33, /*out avx512*/ &v36, /*out ymm0h*/ &v37, /*out xmm0*/ &v38);
        __unknown("unlifted vpxord", /*xmm0*/ v38, /*xmm3*/ v26, /*ymm0h*/ v37, /*ymm3h*/ v25, /*avx512*/ v36, /*out avx512*/ &v39, /*out ymm3h*/ &v40, /*out xmm3*/ &v41);
        __unknown("unlifted vprold", /*xmm3*/ v41, /*ymm3h*/ v40, /*avx512*/ v39, /*out avx512*/ &v42, /*out ymm3h*/ &v43, /*out xmm3*/ &v44);
        __unknown("unlifted vpaddd", /*xmm2*/ v29, /*xmm3*/ v44, /*ymm2h*/ v28, /*ymm3h*/ v43, /*avx512*/ v42, /*out avx512*/ &v45, /*out ymm2h*/ &v46, /*out xmm2*/ &v47);
        __unknown("unlifted vpxord", /*xmm1*/ v35, /*xmm2*/ v47, /*ymm1h*/ v34, /*ymm2h*/ v46, /*avx512*/ v45, /*out avx512*/ &v48, /*out ymm1h*/ &v49, /*out xmm1*/ &v50);
        __unknown("unlifted vprold", /*xmm1*/ v50, /*ymm1h*/ v49, /*avx512*/ v48, /*out ymm1h*/ &v51, /*out xmm1*/ &v52, /*out avx512*/ &v53);
        __unknown("unlifted vpshufd", /*xmm2*/ v47, /*ymm2h*/ v46, /*avx512*/ v53, /*out ymm2h*/ &v54, /*out xmm2*/ &v55, /*out avx512*/ &v56);
        __unknown("unlifted vpshufd", /*xmm1*/ v52, /*ymm1h*/ v51, /*avx512*/ v56, /*out ymm1h*/ &v57, /*out xmm1*/ &v58, /*out avx512*/ &v59);
        __unknown("unlifted vpshufd", /*xmm3*/ v44, /*ymm3h*/ v43, /*avx512*/ v59, /*out ymm3h*/ &v60, /*out xmm3*/ &v61, /*out avx512*/ &v62);
        __unknown("unlifted vpaddd", /*xmm0*/ v38, /*xmm1*/ v58, /*ymm0h*/ v37, /*ymm1h*/ v57, /*avx512*/ v62, /*out avx512*/ &v63, /*out ymm0h*/ &v64, /*out xmm0*/ &v65);
        __unknown("unlifted vpxord", /*xmm0*/ v65, /*xmm3*/ v61, /*ymm0h*/ v64, /*ymm3h*/ v60, /*avx512*/ v63, /*out avx512*/ &v66, /*out ymm3h*/ &v67, /*out xmm3*/ &v68);
        __unknown("unlifted vprold", /*xmm3*/ v68, /*ymm3h*/ v67, /*avx512*/ v66, /*out avx512*/ &v69, /*out ymm3h*/ &v70, /*out xmm3*/ &v71);
        __unknown("unlifted vpaddd", /*xmm2*/ v55, /*xmm3*/ v71, /*ymm2h*/ v54, /*ymm3h*/ v70, /*avx512*/ v69, /*out avx512*/ &v72, /*out ymm2h*/ &v73, /*out xmm2*/ &v74);
        __unknown("unlifted vpxord", /*xmm1*/ v58, /*xmm2*/ v74, /*ymm1h*/ v57, /*ymm2h*/ v73, /*avx512*/ v72, /*out avx512*/ &v75, /*out ymm1h*/ &v76, /*out xmm1*/ &v77);
        __unknown("unlifted vprold", /*xmm1*/ v77, /*ymm1h*/ v76, /*avx512*/ v75, /*out avx512*/ &v78, /*out ymm1h*/ &v79, /*out xmm1*/ &v80);
        __unknown("unlifted vpaddd", /*xmm0*/ v65, /*xmm1*/ v80, /*ymm0h*/ v64, /*ymm1h*/ v79, /*avx512*/ v78, /*out avx512*/ &v81, /*out ymm0h*/ &v1, /*out xmm0*/ &v2);
        __unknown("unlifted vpxord", /*xmm0*/ v2, /*xmm3*/ v71, /*ymm0h*/ v1, /*ymm3h*/ v70, /*avx512*/ v81, /*out avx512*/ &v82, /*out ymm3h*/ &v83, /*out xmm3*/ &v84);
        __unknown("unlifted vprold", /*xmm3*/ v84, /*ymm3h*/ v83, /*avx512*/ v82, /*out avx512*/ &v85, /*out ymm3h*/ &v86, /*out xmm3*/ &v87);
        __unknown("unlifted vpaddd", /*xmm2*/ v74, /*xmm3*/ v87, /*ymm2h*/ v73, /*ymm3h*/ v86, /*avx512*/ v85, /*out avx512*/ &v88, /*out ymm2h*/ &v89, /*out xmm2*/ &v90);
        __unknown("unlifted vpxord", /*xmm1*/ v80, /*xmm2*/ v90, /*ymm1h*/ v79, /*ymm2h*/ v89, /*avx512*/ v88, /*out avx512*/ &v91, /*out ymm1h*/ &v92, /*out xmm1*/ &v93);
        __unknown("unlifted vprold", /*xmm1*/ v93, /*ymm1h*/ v92, /*avx512*/ v91, /*out ymm1h*/ &v94, /*out xmm1*/ &v95, /*out avx512*/ &v96);
        __unknown("unlifted vpshufd", /*xmm2*/ v90, /*ymm2h*/ v89, /*avx512*/ v96, /*out ymm2h*/ &v5, /*out xmm2*/ &v6, /*out avx512*/ &v97);
        __unknown("unlifted vpshufd", /*xmm1*/ v95, /*ymm1h*/ v94, /*avx512*/ v97, /*out ymm1h*/ &v3, /*out xmm1*/ &v4, /*out avx512*/ &v98);
        __unknown("unlifted vpshufd", /*xmm3*/ v87, /*ymm3h*/ v86, /*avx512*/ v98, /*out ymm3h*/ &v13, /*out xmm3*/ &v14, /*out avx512*/ &v16);
        v99 = v17 - 1;
        if (v17 != 1) {
            v17 = v99;
            continue;
        }
        __unknown("unlifted vpaddd", /*xmm0*/ v2, /*ymm0h*/ v1, /*avx512*/ v16, /*out ymm0h*/ &v100, /*out xmm0*/ &v101, /*out avx512*/ &v102);
        __unknown("unlifted vpaddd", /*xmm1*/ v4, /*ymm1h*/ v3, /*avx512*/ v102, /*out ymm1h*/ &v103, /*out xmm1*/ &v104, /*out avx512*/ &v105);
        __unknown("unlifted vpaddd", /*xmm2*/ v6, /*ymm2h*/ v5, /*avx512*/ v105, /*out ymm2h*/ &v106, /*out xmm2*/ &v107, /*out avx512*/ &v108);
        __unknown("unlifted vpaddd", /*xmm3*/ v14, /*ymm3h*/ v13, /*avx512*/ v108, /*out ymm3h*/ &v109, /*out avx512*/ &v110, /*out xmm3*/ &v111);
        if (a2 < 64) {
            local_e8 = v101;
            local_d8 = v104;
            local_c8 = v107;
            local_b8 = v111;
        } else {
            v112 = v104 ^ *(uint128_u *)(rsi + 16);
            v113 = v107 ^ *(uint128_u *)(rsi + 32);
            v114 = v111 ^ *(uint128_u *)(rsi + 48);
            v115 = rsi + 64;
            *(uint128_u *)rdi = v101 ^ *(uint128_u *)rsi;
            *(uint128_u *)(rdi + 16) = v112;
            *(uint128_u *)(rdi + 32) = v113;
            *(uint128_u *)(rdi + 48) = v114;
            v116 = rdi + 64;
            if (a2 == 64) break;
            __unknown("unlifted vextracti32x4", /*xmm0*/ v101, /*ymm0h*/ v100, /*avx512*/ v110, /*out xmm4*/ &v117, /*out avx512*/ &v118);
            __unknown("unlifted vextracti32x4", /*xmm1*/ v104, /*ymm1h*/ v103, /*avx512*/ v118, /*out xmm5*/ &v119, /*out avx512*/ &v120);
            __unknown("unlifted vextracti32x4", /*xmm2*/ v107, /*ymm2h*/ v106, /*avx512*/ v120, /*out xmm6*/ &v121, /*out avx512*/ &v122);
            __unknown("unlifted vextracti32x4", /*xmm3*/ v111, /*ymm3h*/ v109, /*avx512*/ v122, /*out avx512*/ &v110, /*out xmm7*/ &v123);
            v124 = a2 - 128;
            if (a2 - 64 >= 64) {
                v125 = v119 ^ *(uint128_u *)(rsi + 80);
                v126 = v121 ^ *(uint128_u *)(rsi + 96);
                v127 = v123 ^ *(uint128_u *)(rsi + 112);
                v128 = rsi + 128;
                *(uint128_u *)v116 = v117 ^ *(uint128_u *)v115;
                *(uint128_u *)(rdi + 80) = v125;
                *(uint128_u *)(rdi + 96) = v126;
                *(uint128_u *)(rdi + 112) = v127;
                v116 = rdi + 128;
                if (a2 == 128) break;
                __unknown("unlifted vextracti32x4", /*xmm0*/ v101, /*ymm0h*/ v100, /*avx512*/ v110, /*out xmm4*/ &v117, /*out avx512*/ &v129);
                __unknown("unlifted vextracti32x4", /*xmm1*/ v104, /*ymm1h*/ v103, /*avx512*/ v129, /*out xmm5*/ &v119, /*out avx512*/ &v130);
                __unknown("unlifted vextracti32x4", /*xmm2*/ v107, /*ymm2h*/ v106, /*avx512*/ v130, /*out xmm6*/ &v121, /*out avx512*/ &v131);
                __unknown("unlifted vextracti32x4", /*xmm3*/ v111, /*ymm3h*/ v109, /*avx512*/ v131, /*out avx512*/ &v110, /*out xmm7*/ &v123);
                v132 = a2 - 192;
                if (v124 < 64) {
                    v124 = v132;
                    v115 = v128;
                } else {
                    v133 = v119 ^ *(uint128_u *)(rsi + 144);
                    v134 = v121 ^ *(uint128_u *)(rsi + 160);
                    v135 = v123 ^ *(uint128_u *)(rsi + 176);
                    v115 = rsi + 192;
                    *(uint128_u *)v116 = v117 ^ *(uint128_u *)v128;
                    *(uint128_u *)(rdi + 144) = v133;
                    *(uint128_u *)(rdi + 160) = v134;
                    *(uint128_u *)(rdi + 176) = v135;
                    v116 = rdi + 192;
                    if (a2 == 192) break;
                    __unknown("unlifted vextracti32x4", /*xmm0*/ v101, /*ymm0h*/ v100, /*avx512*/ v110, /*out xmm4*/ &v117, /*out avx512*/ &v136);
                    __unknown("unlifted vextracti32x4", /*xmm1*/ v104, /*ymm1h*/ v103, /*avx512*/ v136, /*out xmm5*/ &v119, /*out avx512*/ &v137);
                    __unknown("unlifted vextracti32x4", /*xmm2*/ v107, /*ymm2h*/ v106, /*avx512*/ v137, /*out xmm6*/ &v121, /*out avx512*/ &v138);
                    __unknown("unlifted vextracti32x4", /*xmm3*/ v111, /*ymm3h*/ v109, /*avx512*/ v138, /*out avx512*/ &v110, /*out xmm7*/ &v123);
                    v124 = a2 - 256;
                    if (v132 >= 64) {
                        v139 = v119 ^ *(uint128_u *)(rsi + 208);
                        v140 = v121 ^ *(uint128_u *)(rsi + 224);
                        v141 = v123 ^ *(uint128_u *)(rsi + 240);
                        *(uint128_u *)v116 = v117 ^ *(uint128_u *)v115;
                        *(uint128_u *)(rdi + 208) = v139;
                        *(uint128_u *)(rdi + 224) = v140;
                        *(uint128_u *)(rdi + 240) = v141;
                        if (a2 != 256) {
                            __unknown("unlifted vmovdqa32", /*avx512*/ v110, /*out ymm0h*/ &v1, /*out xmm0*/ &v2, /*out avx512*/ &v142);
                            __unknown("unlifted vmovdqa32", /*avx512*/ v142, /*out ymm1h*/ &v3, /*out xmm1*/ &v4, /*out avx512*/ &v143);
                            __unknown("unlifted vmovdqa32", /*avx512*/ v143, /*out ymm2h*/ &v5, /*out xmm2*/ &v6, /*out avx512*/ &v144);
                            __unknown("unlifted vpaddd", /*avx512*/ v144, /*out avx512*/ &v145, /*out ymm3h*/ &v13, /*out xmm3*/ &v14);
                            __unknown("unlifted vmovdqa32", /*xmm3*/ v14, /*ymm3h*/ v13, /*avx512*/ v145, /*out avx512*/ &v16);
                            v17 = 10;
                            a2 = v124;
                            rsi = rsi + 256;
                            rdi = rdi + 256;
                            continue;
                        }
                        break;
                    }
                }
            }
            local_e8 = v117;
            local_d8 = v119;
            local_c8 = v121;
            local_b8 = v123;
            rsi = v115;
            rdi = v116;
            a2 = v124 + 64;
        }
        do {
            v146 = v99 + 1;
            *(uint8_t *)(rdi + v146 - 1) = *(uint8_t *)(rsi + v99) ^ (uint32_t)*(uint8_t *)((void *)&local_e8 + v99);
            v99 = v146;
            a2 = a2 - 1;
        } while (a2 != 0);
        __unknown("unlifted vmovdqu32 mem=rw", /*rsp*/ &local_e8, /*avx512*/ v110);
        break;
    }
    return;
}
