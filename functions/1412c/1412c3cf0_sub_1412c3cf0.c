/* sub_1412c3cf0 @ 0x1412c3cf0
 * 1951 bytes, 5 blocks, 488 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1412c3d02 __chkstk
 *   0x1412c3d90 sub_14000f520
 *   0x1412c3d9b sub_14000f520
 *   0x1412c3da6 sub_14000f520
 *   0x1412c3dc4 sub_14000e880
 *   0x1412c3dde sub_14000e880
 *   0x1412c3df8 sub_14000e880
 *   0x1412c3e0e sub_14000e880
 *   0x1412c3e1c sub_14000f780
 *   0x1412c3e2d sub_14000f780
 *   0x1412c3e46 sub_14000dc00
 *   0x1412c3e57 sub_14000f780
 *   0x1412c3e70 sub_14000dc00
 *   0x1412c3e81 sub_14000f780
 *   0x1412c3e9a sub_14000dc00
 *   0x1412c3eab sub_14000f780
 *   0x1412c3ec4 sub_14000dc00
 *   0x1412c3ed5 sub_14000f780
 *   0x1412c3eeb sub_14000e880
 *   0x1412c3efc sub_14000f780
 *   0x1412c3f0d sub_14000f7e0
 *   0x1412c3f23 sub_14000e880
 *   0x1412c3f34 sub_14000f780
 *   0x1412c3f4d sub_14000dc00
 *   0x1412c3f5e sub_14000f780
 *   0x1412c3f77 sub_14000dc00
 *   0x1412c3f88 sub_14000f780
 *   0x1412c3fa1 sub_14000dc00
 *   0x1412c3fb2 sub_14000f780
 *   0x1412c3fc8 sub_14000e880
 *   0x1412c3fd9 sub_14000f780
 *   0x1412c3fea sub_14000f7e0
 *   0x1412c4000 sub_14000e880
 *   0x1412c4011 sub_14000f780
 *   0x1412c402a sub_14000dc00
 *   0x1412c403b sub_14000f780
 *   0x1412c4054 sub_14000dc00
 *   0x1412c4065 sub_14000f780
 *   0x1412c407b sub_14000e880
 *   0x1412c408c sub_14000f780
 *   0x1412c409d sub_14000f7e0
 *   0x1412c40b3 sub_14000e880
 *   0x1412c40c4 sub_14000f780
 *   0x1412c40dd sub_14000dc00
 *   0x1412c40ee sub_14000f780
 *   0x1412c4107 sub_14000dc00
 *   0x1412c4118 sub_14000f780
 *   0x1412c412e sub_14000e880
 *   0x1412c413f sub_14000f780
 *   0x1412c4150 sub_14000f7e0
 *   0x1412c4166 sub_14000e880
 *   0x1412c4177 sub_14000f780
 *   0x1412c4190 sub_14000dc00
 *   0x1412c41a1 sub_14000f780
 *   0x1412c41b7 sub_14000e880
 *   0x1412c41c8 sub_14000f780
 *   0x1412c41d9 sub_14000f7e0
 *   0x1412c41ef sub_14000e880
 *   0x1412c4200 sub_14000f780
 *   0x1412c4219 sub_14000dc00
 *   0x1412c422a sub_14000f780
 *   0x1412c4240 sub_14000e880
 *   0x1412c4251 sub_14000f780
 *   0x1412c4262 sub_14000f7e0
 *   0x1412c4278 sub_14000e880
 *   0x1412c4289 sub_14000f780
 *   0x1412c42a2 sub_14000dc00
 *   0x1412c42b3 sub_14000f780
 *   0x1412c42c9 sub_14000e880
 *   0x1412c42da sub_14000f780
 *   0x1412c42eb sub_14000f7e0
 *   0x1412c4301 sub_14000e880
 *   0x1412c4312 sub_14000f780
 *   0x1412c432b sub_14000dc00
 *   0x1412c433c sub_14000f780
 *   0x1412c4352 sub_14000e880
 *   0x1412c4363 sub_14000f780
 *   0x1412c4377 sub_14000f7e0
 *   0x1412c4395 sub_14000dc00
 *   0x1412c43d5 sub_14000f7e0
 *   0x1412c43eb sub_14000e880
 *   0x1412c4409 sub_14000dc00
 *   0x1412c441c sub_14000f7e0
 *   0x1412c4432 sub_14000e880
 *   0x1412c444c sub_14000e880
 *   0x1412c4457 sub_14000f260
 *   0x1412c4466 sub_14000b700
 *   0x1412c4476 __security_check_cookie
 * structure: 2 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private; P9 stack protector removed
 * globals:
 *   0x141fc3f00 g_141fc3f00 arg
 *   0x141fc4040 g_141fc4040 arg
 * interface:
 *   signature: void sub_1412c3cf0(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters proven; result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h}; preserves {fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14000f260_0 (likely: the first parameter of 24 functions, structs.tsv)
 */
struct s_14000f260_0; /* likely: accessed elsewhere (types.h) */

struct s_14000f520_1; /* likely: accessed elsewhere (types.h) */

struct s_14000f260_1; /* likely: accessed elsewhere (types.h) */

// 0x1412c3cf0 sub_1412c3cf0 (1951 bytes)
// likely: that there is no result (heuristic)
void sub_1412c3cf0(struct s_14000f260_0 *a1, struct s_14000f520_1 *a2, void *a3, struct s_14000f520_1 *a4, uint64_t a5, uint64_t a6)
{
    struct s_14000f520_1 *v1;
    uint64_t v2, v4, v5, v6, v7, v9, v10, v11, v13, v15, v17, v19, v21, v23, v25, v27, v29, v31, v33,
        v35, v37, v39, v41, v43, v45, v47, v49, v51, v53, v55, v57, v59, v61, v63, v65, v67, v69, v71,
        v73, v75, v80, v82, v84;
    bool v3;
    void *v8, *v12, *v14, *v16, *v18, *v20, *v22, *v24, *v26, *v28, *v30, *v32, *v34, *v36, *v38, *v40,
        *v42, *v44, *v46, *v48, *v50, *v52, *v54, *v56, *v58, *v60, *v62, *v64, *v66, *v68, *v70, *v72,
        *v74, *v81, *v83;
    uint32_t v76;
    int32_t v77, v79;
    uint8_t v78;
    struct s_14000f260_1 *v85;
    uint8_t local_1658[64];
    uint8_t local_1618[5568];

    __chkstk();
    v1 = (struct s_14000f520_1 *)a5;
    v2 = (uint64_t)local_1618 - ((uint32_t)(uint64_t)local_1658 & 0x3f);
    v3 = (uint64_t)((uint32_t)v2 & 0xfff) + 320 < 4096;
    v4 = v3 ? v2 : v2 + 640;
    v5 = v2 + 960;
    v6 = (v3 ? (uint32_t)640 : 320) + v2;
    sub_14000f520(v4, a4);
    sub_14000f520(v6, a2);
    sub_14000f520(v5, v1);
    sub_14000e880(v5, v5, v5, v4, a6, /*out rdi*/ &v7);
    sub_14000e880(v5, v5, &g_141fc4040, v4, v7, /*out rsi*/ &v8, /*out rdi*/ &v9);
    sub_14000e880(v8, v5, &g_141fc3f00, v4, v9, /*out rdi*/ &v10);
    sub_14000e880(v6, v6, v5, v4, v10, /*out rdi*/ &v11, /*out rsi*/ &v12);
    sub_14000f780(v5, v12, 0);
    sub_14000f780(v5, v6, 1);
    sub_14000dc00(v12, v6, v4, v11, 1, /*out rdi*/ &v13, /*out rsi*/ &v14);
    sub_14000f780(v5, v14, 2);
    sub_14000dc00(v14, v14, v4, v13, 1, /*out rdi*/ &v15, /*out rsi*/ &v16);
    sub_14000f780(v5, v16, 4);
    sub_14000dc00(v16, v16, v4, v15, 1, /*out rdi*/ &v17, /*out rsi*/ &v18);
    sub_14000f780(v5, v18, 8);
    sub_14000dc00(v18, v18, v4, v17, 1, /*out rdi*/ &v19, /*out rsi*/ &v20);
    sub_14000f780(v5, v20, 16);
    sub_14000e880(v20, v20, v6, v4, v19, /*out rdi*/ &v21, /*out rsi*/ &v22);
    sub_14000f780(v5, v22, 17);
    sub_14000f7e0(v22, v5, 2);
    sub_14000e880(v22, v22, v6, v4, v21, /*out rdi*/ &v23, /*out rsi*/ &v24);
    sub_14000f780(v5, v24, 3);
    sub_14000dc00(v24, v24, v4, v23, 1, /*out rdi*/ &v25, /*out rsi*/ &v26);
    sub_14000f780(v5, v26, 6);
    sub_14000dc00(v26, v26, v4, v25, 1, /*out rdi*/ &v27, /*out rsi*/ &v28);
    sub_14000f780(v5, v28, 12);
    sub_14000dc00(v28, v28, v4, v27, 1, /*out rdi*/ &v29, /*out rsi*/ &v30);
    sub_14000f780(v5, v30, 24);
    sub_14000e880(v30, v30, v6, v4, v29, /*out rdi*/ &v31, /*out rsi*/ &v32);
    sub_14000f780(v5, v32, 25);
    sub_14000f7e0(v32, v5, 4);
    sub_14000e880(v32, v32, v6, v4, v31, /*out rdi*/ &v33, /*out rsi*/ &v34);
    sub_14000f780(v5, v34, 5);
    sub_14000dc00(v34, v34, v4, v33, 1, /*out rdi*/ &v35, /*out rsi*/ &v36);
    sub_14000f780(v5, v36, 10);
    sub_14000dc00(v36, v36, v4, v35, 1, /*out rdi*/ &v37, /*out rsi*/ &v38);
    sub_14000f780(v5, v38, 20);
    sub_14000e880(v38, v38, v6, v4, v37, /*out rdi*/ &v39, /*out rsi*/ &v40);
    sub_14000f780(v5, v40, 21);
    sub_14000f7e0(v40, v5, 6);
    sub_14000e880(v40, v40, v6, v4, v39, /*out rdi*/ &v41, /*out rsi*/ &v42);
    sub_14000f780(v5, v42, 7);
    sub_14000dc00(v42, v42, v4, v41, 1, /*out rdi*/ &v43, /*out rsi*/ &v44);
    sub_14000f780(v5, v44, 14);
    sub_14000dc00(v44, v44, v4, v43, 1, /*out rdi*/ &v45, /*out rsi*/ &v46);
    sub_14000f780(v5, v46, 28);
    sub_14000e880(v46, v46, v6, v4, v45, /*out rdi*/ &v47, /*out rsi*/ &v48);
    sub_14000f780(v5, v48, 29);
    sub_14000f7e0(v48, v5, 8);
    sub_14000e880(v48, v48, v6, v4, v47, /*out rdi*/ &v49, /*out rsi*/ &v50);
    sub_14000f780(v5, v50, 9);
    sub_14000dc00(v50, v50, v4, v49, 1, /*out rdi*/ &v51, /*out rsi*/ &v52);
    sub_14000f780(v5, v52, 18);
    sub_14000e880(v52, v52, v6, v4, v51, /*out rdi*/ &v53, /*out rsi*/ &v54);
    sub_14000f780(v5, v54, 19);
    sub_14000f7e0(v54, v5, 10);
    sub_14000e880(v54, v54, v6, v4, v53, /*out rdi*/ &v55, /*out rsi*/ &v56);
    sub_14000f780(v5, v56, 11);
    sub_14000dc00(v56, v56, v4, v55, 1, /*out rdi*/ &v57, /*out rsi*/ &v58);
    sub_14000f780(v5, v58, 22);
    sub_14000e880(v58, v58, v6, v4, v57, /*out rdi*/ &v59, /*out rsi*/ &v60);
    sub_14000f780(v5, v60, 23);
    sub_14000f7e0(v60, v5, 12);
    sub_14000e880(v60, v60, v6, v4, v59, /*out rdi*/ &v61, /*out rsi*/ &v62);
    sub_14000f780(v5, v62, 13);
    sub_14000dc00(v62, v62, v4, v61, 1, /*out rdi*/ &v63, /*out rsi*/ &v64);
    sub_14000f780(v5, v64, 26);
    sub_14000e880(v64, v64, v6, v4, v63, /*out rdi*/ &v65, /*out rsi*/ &v66);
    sub_14000f780(v5, v66, 27);
    sub_14000f7e0(v66, v5, 14);
    sub_14000e880(v66, v66, v6, v4, v65, /*out rdi*/ &v67, /*out rsi*/ &v68);
    sub_14000f780(v5, v68, 15);
    sub_14000dc00(v68, v68, v4, v67, 1, /*out rdi*/ &v69, /*out rsi*/ &v70);
    sub_14000f780(v5, v70, 30);
    sub_14000e880(v70, v70, v6, v4, v69, /*out rdi*/ &v71, /*out rsi*/ &v72);
    sub_14000f780(v5, v72, 31);
    sub_14000f7e0(v72, v5, (uint32_t)*(uint8_t *)(a3 + 127) >> 3);
    v73 = 1014;
    do {
        sub_14000dc00(v72, v72, v4, v71, 5, /*out rsi*/ &v74, /*out rdi*/ &v75);
        v76 = (uint32_t)v73 & 7;
        if ((int32_t)v73 > -1) {
            v77 = v73;
            v78 = v76;
        } else {
            v77 = v73 + 7;
            v78 = v76 - 8;
        }
        v79 = (uint32_t)v73 - 5;
        v80 = (v77 >> 3) + (uint64_t)a3;
        sub_14000f7e0(v6, v5, (uint32_t)((int32_t)(((uint32_t)*(uint8_t *)(v80 + 1) << 8) | *(uint8_t *)v80) >> (v78 & 0x1f)) & 0x1f);
        sub_14000e880(v74, v74, v6, v4, v75, /*out rsi*/ &v72, /*out rdi*/ &v71);
        v73 = (uint32_t)v79;
    } while (v79 > -1);
    sub_14000dc00(v72, v72, v4, v71, 4, /*out rsi*/ &v81, /*out rdi*/ &v82);
    sub_14000f7e0(v6, v5, (uint32_t)*(uint8_t *)a3 & 0xf);
    sub_14000e880(v81, v81, v6, v4, v82, /*out rsi*/ &v83, /*out rdi*/ &v84);
    sub_14000e880(v83, v83, &g_141fc3f00, v4, v84, /*out rsi*/ &v85);
    sub_14000f260(a1, v85);
    sub_14000b700(local_1658, 5632);
    return;
}
