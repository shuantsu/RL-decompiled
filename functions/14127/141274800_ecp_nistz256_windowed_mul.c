/* ecp_nistz256_windowed_mul @ 0x141274800
 * name: ecp_nistz256_windowed_mul (string, likely)
 * source (likely, from 9 reporter calls): crypto\ec\ecp_nistz256.c:636-785
 * name from strings (likely, unique): "ecp_nistz256_windowed_mul" in crypto\ec\ecp_nistz256.c:640-685
 * 2342 bytes, 42 blocks, 582 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141274825 __chkstk
 *   0x14127487a sub_1411e16d0
 *   0x1412748a1 sub_1411e16d0
 *   0x1412748cc sub_1411e16d0
 *   0x141274938 sub_141214820
 *   0x141274948 sub_141214400
 *   0x14127495a sub_14126f0e0
 *   0x141274981 sub_14127f970
 *   0x1412749a5 virtual int AK::WriteBytesCount::Count(void) const
 *   0x1412749c6 sub_1411ab670
 *   0x141274a32 virtual int AK::WriteBytesCount::Count(void) const
 *   0x141274a7c sub_14127d470
 *   0x141274a9b sub_14127d470
 *   0x141274aba sub_14127d470
 *   0x141274ad8 sub_14003be00
 *   0x141274ae4 sub_14003c580
 *   0x141274af6 sub_14003be00
 *   0x141274b0c sub_14003c8c0
 *   0x141274b1d sub_14003be00
 *   0x141274b2a sub_14003c580
 *   0x141274b3c sub_14003be00
 *   0x141274b47 sub_14003c580
 *   0x141274b58 sub_14003be00
 *   0x141274b6e sub_14003c8c0
 *   0x141274b7f sub_14003be00
 *   0x141274b94 sub_14003c8c0
 *   0x141274ba7 sub_14003be00
 *   0x141274bb4 sub_14003c580
 *   0x141274bc8 sub_14003be00
 *   0x141274bd3 sub_14003c580
 *   0x141274be6 sub_14003be00
 *   0x141274bf1 sub_14003c580
 *   0x141274c04 sub_14003be00
 *   0x141274c0f sub_14003c580
 *   0x141274c22 sub_14003be00
 *   0x141274c30 sub_14003c8c0
 *   0x141274c43 sub_14003be00
 *   0x141274c51 sub_14003c8c0
 *   0x141274c67 sub_14003be00
 *   0x141274c75 sub_14003c8c0
 *   0x141274c86 sub_14003be00
 *   0x141274c95 sub_14003c8c0
 *   0x141274ca6 sub_14003be00
 *   0x141274cb3 sub_14003c580
 *   0x141274cc5 sub_14003be00
 *   0x141274d42 sub_14003be60
 *   0x141274e21 sub_14003be60
 *   0x141274e31 sub_14003a4c0
 *   0x141274eab sub_14003c8c0
 *   0x141274ef9 sub_14003c580
 *   0x141274f04 sub_14003c580
 *   0x141274f0f sub_14003c580
 *   0x141274f1a sub_14003c580
 *   0x141274f25 sub_14003c580
 *   0x141274f7e sub_14003be60
 *   0x141274f8e sub_14003a4c0
 *   0x141275008 sub_14003c8c0
 *   0x14127502e sub_1411f1920
 *   0x141275046 sub_1411f1a40
 *   0x141275058 sub_1411f1b40
 *   0x141275072 sub_1411e1720
 *   0x141275087 sub_1411e1720
 *   0x14127509e sub_1411e1720
 *   0x1412750b6 sub_1411f1920
 *   0x1412750ce sub_1411f1a40
 *   0x1412750f3 sub_1411f1920
 *   0x14127510b sub_1411f1a40
 *   0x14127511c sub_1411f1b40
 * structure: 23 ifs, 0 switches, 6 loops, 6 gotos, 5 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * strings:
 *   0x141f9b8b8 "crypto\\ec\\ecp_nistz256.c"
 *   0x141f9b8d8 "ecp_nistz256_windowed_mul"
 * interface:
 *   signature: i32@rax ecp_nistz256_windowed_mul(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28, i64 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, r10, r11, xmm0, xmm1, xmm2, xmm3, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, gs_base}; writes {rax, xmm0, xmm6, xmm7, xmm8, xmm9, xmm10, xmm11, xmm12, xmm13, xmm14, xmm15, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 16 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14044f400_0 (likely: the first parameter of 59 functions, structs.tsv)
 */
struct s_14003c8cd_1; /* likely: accessed elsewhere (types.h) */

struct s_141274800_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14127f970_2 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141274800_0) == 24, "");

struct s_141274800_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t _pad_0x40[64];
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141274800_32) == 160, "");

struct s_140337720_0; /* likely: accessed elsewhere (types.h) */

struct s_14127f970_2; /* likely: accessed elsewhere (types.h) */

struct s_141274800_33 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64; /* struct s_14127d470_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141274800_33) == 24, "");

struct s_14127d470_1; /* likely: accessed elsewhere (types.h) */

struct s_141274800_34 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64; /* struct s_14127d470_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141274800_34) == 32, "");

struct s_141274800_35 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64; /* struct s_14127d470_1 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_141274800_35) == 40, "");

struct s_14003c8cd_2; /* likely: accessed elsewhere (types.h) */

struct s_14126f0e0_0; /* likely: accessed elsewhere (types.h) */

// 0x141274800 ecp_nistz256_windowed_mul (2342 bytes)
// likely: the result (heuristic)
int32_t ecp_nistz256_windowed_mul(struct s_141274800_0 *a1, struct s_14003c8cd_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6)
{
    struct s_14126f0e0_0 *v1;
    uint64_t v2, v3, v4, v6, v9, v12, v15, v16, v18, v19, v21, v24, v25, v26, v32, v35, v36, v46, v48,
        v49, v51, v53, v68, v71, v75, v76, v77, v81, v82, v89, v90, v91, v92, v93, v95, v96, v97, v98,
        v99, v104, v105, v106, v107, v108;
    void *v5, *v7, *v10, *v11, *v20, *v27, *v28, *v29, *v31, *v33, *v34, *v37, *v38, *v40, *v41, *v44,
        *v45, *v47, *v50, *v52, *v54, *v57, *v60, *v63, *v64, *v66, *v67, *v69, *v70, *v72, *v73, *v84,
        *v94, *v109, *v110;
    struct s_141274800_32 *v8;
    struct s_140337720_0 *v13;
    uint32_t v14, v74, v78, v79, v80, v85, v86, v87, v88, v100, v101, v102, v103;
    int64_t v17;
    int32_t v22, v23;
    struct s_14003c8cd_2 *v30;
    struct s_14003c8cd_2 *v39;
    struct s_14003c8cd_1 *v42;
    struct s_14003c8cd_2 *v43;
    struct s_14003c8cd_1 *v55;
    struct s_14003c8cd_2 *v56;
    struct s_14003c8cd_1 *v58;
    struct s_14003c8cd_2 *v59;
    struct s_14003c8cd_1 *v61;
    struct s_14003c8cd_2 *v62;
    struct s_14003c8cd_2 *v65;
    uint8_t v83;
    uint8_t local_88[8];
    uint8_t local_80[8];
    uint64_t local_78;
    uint64_t local_70;
    uint64_t local_68;
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;

    v1 = (struct s_14126f0e0_0 *)a6;
    v2 = a5;
    __chkstk();
    local_60 = 0;
    if ((v2 << 4) + 6 <= 0x1555555) {
        v3 = v2 * 1536;
        v4 = sub_1411e16d0(v3 + 544);
        local_70 = v4;
        if (v4 != 0) {
            v5 = (void *)sub_1411e16d0(v2 * 33);
            local_78 = (uint64_t)v5;
            if (v5 != NULL) {
                v6 = sub_1411e16d0(v2 << 3);
                local_60 = v6;
                if (v6 != 0) {
                    local_68 = 0;
                    v7 = (void *)(v4 - ((uint32_t)v4 & 0x3f) + 64);
                    local_50 = (uint64_t)v7;
                    v8 = v7 + v3;
                    if (v2 != 0) {
                        v9 = v6 - (uint64_t)a3;
                        *(ptr_u *)local_88 = v7;
                        local_58 = v9;
                        *(uint64_u *)local_80 = 0;
                        v10 = a3;
                        v11 = v5;
                        v12 = 0;
                        for (;;) {
                            if ((int32_t)sub_141214820(*(uint64_u *)v10) <= 256) {
                                if ((uint32_t)sub_141214400(*(uint64_u *)v10) == 0) {
                                    v13 = *(ptr_u *)v10;
                                    goto L_b11;
                                }
                            }
                            v13 = (struct s_140337720_0 *)sub_14126f0e0(v1);
                            if (v13 == NULL) {
                                v14 = 0;
                                goto L_b35;
                            }
                            sub_14127f970(v13, *(uint64_u *)v10, a1->f0x10_64, v1, /*out rax*/ &v15);
                            if ((uint32_t)v15 == 0) {
                                sub_1411f1920();
                                sub_1411f1a40("crypto\\ec\\ecp_nistz256.c", 657, "ecp_nistz256_windowed_mul");
                                v16 = 0x80003;
                                break;
                            }
                        L_b11:
                            *(ptr_u *)(v10 - (uint64_t)a3 + v6) = v13;
                            if ((int32_t)((uint32_t)AK__WriteBytesCount__Count(v13) << 3) < 1) {
                                v17 = 0;
                            } else {
                                v18 = *(uint64_u *)local_80 + (uint64_t)v11;
                                v19 = 0;
                                v17 = 0;
                                for (;;) {
                                    v20 = v10 + v9;
                                    v21 = sub_1411ab670(*(uint64_u *)v20);
                                    if ((int32_t)v19 > -1) {
                                        v22 = v19;
                                    } else {
                                        v22 = v19 + 7;
                                    }
                                    v23 = (uint32_t)v19 + 8;
                                    v24 = *(uint64_u *)(v21 + ((int64_t)(v22 >> 3) << 3));
                                    v25 = v17 + v18;
                                    *(uint8_t *)v25 = v24;
                                    *(uint8_t *)(v25 + 1) = (uint8_t)(v24 >> 8);
                                    *(uint8_t *)(v25 + 2) = (uint8_t)(v24 >> 16);
                                    *(uint8_t *)(v25 + 3) = (uint8_t)(v24 >> 24);
                                    *(uint8_t *)(v25 + 4) = (uint8_t)(v24 >> 32);
                                    *(uint8_t *)(v25 + 5) = (uint8_t)(v24 >> 40);
                                    *(uint8_t *)(v25 + 6) = (uint8_t)(v24 >> 48);
                                    *(uint8_t *)(v25 + 7) = (uint8_t)(v24 >> 56);
                                    v17 = v17 + 8;
                                    if (v23 < (int32_t)((uint32_t)AK__WriteBytesCount__Count(*(uint64_u *)v20) << 3)) {
                                        v19 = (uint32_t)v23;
                                    } else {
                                        break;
                                    }
                                }
                                if (v17 > 32) goto L_141274a6b;
                            }
                            v26 = 33 - v17;
                            v27 = v11 + (*(uint64_u *)local_80 + v17);
                            while (v26 != 0) {
                                *(uint8_t *)v27 = 0;
                                v26 = v26 - 1;
                                v27 = v27 + 1;
                            }
                        L_141274a6b:
                            v28 = v10 + ((uint64_t)a4 - (uint64_t)a3);
                            if ((uint32_t)sub_14127d470(v8, *(uint64_u *)(*(uint64_u *)v28 + 16), 4) != 0) {
                                if ((uint32_t)sub_14127d470((void *)v8 + 32, *(uint64_u *)(*(uint64_u *)v28 + 24), 4) != 0) {
                                    if ((uint32_t)sub_14127d470((void *)v8 + 64, *(uint64_u *)(*(uint64_u *)v28 + 32), 4) != 0) goto continue_141274ac7;
                                }
                            }
                            sub_1411f1920();
                            sub_1411f1a40("crypto\\ec\\ecp_nistz256.c", 685, "ecp_nistz256_windowed_mul");
                            v16 = 146;
                            break;
                        continue_141274ac7:
                            sub_14003be00(*(uint64_u *)local_88, v8, 1);
                            sub_14003c580((void *)v8 + 96, v8, /*out rdi*/ &v29, /*out r15*/ &v30);
                            v31 = (void *)v30 + 96;
                            sub_14003be00(v29, v31, 2);
                            sub_14003c8c0((void *)v30 + 192, v31, v30, /*out r15*/ &v32, /*out rdi*/ &v33, /*out rsi*/ &v34);
                            sub_14003be00(v33, v34, 3);
                            v35 = v32 + 96;
                            sub_14003c580(v35, v35, /*out rsi*/ &v36, /*out rdi*/ &v37, /*out r15*/ &v38);
                            sub_14003be00(v37, v38 + 96, 4);
                            sub_14003c580(v36, v36, /*out r15*/ &v39, /*out rdi*/ &v40, /*out rsi*/ &v41);
                            sub_14003be00(v40, v41, 6);
                            sub_14003c8c0((void *)v39 + 288, (void *)v39 + 96, v39, /*out rsi*/ &v42, /*out r15*/ &v43, /*out rdi*/ &v44, /*out rbx*/ &v45);
                            sub_14003be00(v44, v45, 5);
                            sub_14003c8c0((void *)v43 + 384, v42, v43, /*out r15*/ &v46, /*out rdi*/ &v47);
                            sub_14003be00(*(uint64_u *)local_88, v47, 7);
                            v48 = v46 + 96;
                            sub_14003c580(v48, v48, /*out rsi*/ &v49, /*out r15*/ &v50);
                            sub_14003be00(*(uint64_u *)local_88, v50 + 96, 8);
                            sub_14003c580(v49, v49, /*out rbx*/ &v51, /*out rsi*/ &v52);
                            sub_14003be00(*(uint64_u *)local_88, v52, 12);
                            sub_14003c580(v51, v51, /*out rdi*/ &v53, /*out rbx*/ &v54);
                            sub_14003be00(*(uint64_u *)local_88, v54, 10);
                            sub_14003c580(v53, v53, /*out rsi*/ &v55, /*out r15*/ &v56, /*out rdi*/ &v57);
                            sub_14003be00(*(uint64_u *)local_88, v57, 14);
                            sub_14003c8c0(v55, v55, v56, /*out rbx*/ &v58, /*out r15*/ &v59, /*out rsi*/ &v60);
                            sub_14003be00(*(uint64_u *)local_88, v60, 13);
                            sub_14003c8c0(v58, v58, v59, /*out rdi*/ &v61, /*out r15*/ &v62, /*out rbx*/ &v63);
                            sub_14003be00(*(uint64_u *)local_88, v63, 11);
                            sub_14003c8c0(v61, v61, v62, /*out rsi*/ &v64, /*out r15*/ &v65, /*out rbx*/ &v66, /*out rdi*/ &v67);
                            sub_14003be00(v66, v67, 15);
                            sub_14003c8c0(v64, (void *)v65 + 96, v65, /*out r15*/ &v68, /*out rbx*/ &v69, /*out rsi*/ &v70);
                            sub_14003be00(v69, v70, 9);
                            v71 = v68 + 96;
                            sub_14003c580(v71, v71, /*out r14*/ &a2, /*out r13*/ &v11, /*out r12*/ &v72, /*out rbx*/ &v73, /*out r15*/ &v8);
                            sub_14003be00(v73, (void *)v8 + 96, 16);
                            *(uint64_u *)local_80 = *(uint64_u *)local_80 + 33;
                            v12 = v12 + 1;
                            *(ptr_u *)local_88 = v73 + 1536;
                            local_68 = v12;
                            if (v12 >= v2) goto L_b23;
                            v10 = v72 + 8;
                        }
                        sub_1411f1b40(16, v16, 0) /* likely */;
                        v14 = 0;
                        goto L_b35;
                    }
                    v11 = v5;
                L_b23:
                    v74 = *(uint8_t *)(v11 + 31);
                    *(uint32_u *)local_80 = 255;
                    sub_14003be60(v8, v7, (v74 >> 7) + ((v74 >> 6) & 1));
                    *(uint128_u *)a2 = *(uint128_u *)v8;
                    *(uint128_u *)((void *)a2 + 16) = *(uint128_u *)((void *)v8 + 16);
                    *(uint128_u *)((void *)a2 + 32) = *(uint128_u *)&v8->f0x20_64;
                    *(uint128_u *)((void *)a2 + 48) = *(uint128_u *)&v8->f0x30_64;
                    *(uint128_u *)((void *)a2 + 64) = *(uint128_u *)((void *)v8 + 64);
                    *(uint128_u *)((void *)a2 + 80) = *(uint128_u *)((void *)v8 + 80);
                    v75 = 255;
                    v76 = 0;
                    do {
                        v77 = (v76 & 0xffffffffffffff00) | (uint8_t)((uint32_t)v75 == 255);
                        if (v77 >= v2) goto continue_b28;
                        v78 = v75 - 1;
                        v79 = v78 >> 3;
                        v80 = v78 & 7;
                        *(uint32_u *)local_88 = v80;
                        v81 = v79 + 1;
                        local_68 = v79;
                        local_58 = v81;
                        v82 = v77 * 33;
                        v83 = v80;
                        v84 = v7 + v77 * 1536;
                        do {
                            v85 = ((((uint32_t)*(uint8_t *)(v11 + (v81 + v82)) << 8) | *(uint8_t *)(v11 + (v79 + v82))) >> (v83 & 0x1f)) & 0x3f;
                            v86 = v85 >> 5;
                            v87 = -v86;
                            v88 = ((63 - v85) & v87) | ((v86 - 1) & v85);
                            sub_14003be60(v8, v84, (uint32_t)((v87 & 1) + ((uint64_t)((v88 >> 1) + (v88 & 1)) << 1)) >> 1);
                            sub_14003a4c0((void *)v8 + 128, (void *)v8 + 32, /*out rdi*/ &v89);
                            v90 = (uint32_t)v89 & 1;
                            v91 = -v90;
                            v92 = v90 - 1;
                            v8->f0x20_64 = (v92 & v8->f0x20_64) ^ (v91 & v8->f0x80_64);
                            v8->f0x28_64 = (v8->f0x88_64 & v91) ^ (v92 & v8->f0x28_64);
                            v8->f0x30_64 = (v8->f0x90_64 & v91) ^ (v92 & v8->f0x30_64);
                            v8->f0x38_64 = (v8->f0x98_64 & v91) ^ (v8->f0x38_64 & v92);
                            sub_14003c8c0(a2, a2, v8, /*out r14*/ &a2, /*out r15*/ &v8, /*out r13*/ &v93, /*out rbp*/ &v94, /*out r12*/ &v95);
                            v82 = v95 + 33;
                            v11 = v5;
                            v83 = *(uint32_u *)local_88;
                            v84 = v94 + 1536;
                        } while (v93 != 1);
                        v75 = *(uint32_u *)local_80;
                    continue_b28:
                        *(uint32_u *)local_80 = (uint32_t)v75 - 5;
                        sub_14003c580(a2, a2, /*out r14*/ &v96);
                        sub_14003c580(v96, v96, /*out r14*/ &v97);
                        sub_14003c580(v97, v97, /*out r14*/ &v98);
                        sub_14003c580(v98, v98, /*out r14*/ &v99);
                        sub_14003c580(v99, v99, /*out r14*/ &a2, /*out r15*/ &v8, /*out rdi*/ &v11, /*out r13*/ &v7, /*out r12*/ &v2, /*out rbp*/ &v76, /*out rbx*/ &v75);
                    } while ((uint32_t)v75 > 4);
                    if (v2 != 0) {
                        do {
                            v100 = ((uint32_t)*(uint8_t *)v11 & 0x1f) << 1;
                            v101 = v100 >> 5;
                            v102 = -v101;
                            v103 = ((63 - v100) & v102) | ((v101 - 1) & v100);
                            sub_14003be60(v8, v7, (uint32_t)((v102 & 1) + ((uint64_t)((v103 >> 1) + (v103 & 1)) << 1)) >> 1);
                            sub_14003a4c0((void *)v8 + 128, (void *)v8 + 32, /*out rdi*/ &v104);
                            v105 = (uint32_t)v104 & 1;
                            v106 = -v105;
                            v107 = v105 - 1;
                            v8->f0x20_64 = (v8->f0x20_64 & v107) ^ (v8->f0x80_64 & v106);
                            v8->f0x28_64 = (v8->f0x88_64 & v106) ^ (v107 & v8->f0x28_64);
                            v8->f0x30_64 = (v8->f0x90_64 & v106) ^ (v8->f0x30_64 & v107);
                            v8->f0x38_64 = (v8->f0x98_64 & v106) ^ (v8->f0x38_64 & v107);
                            sub_14003c8c0(a2, a2, v8, /*out r14*/ &a2, /*out r15*/ &v8, /*out r12*/ &v108, /*out rbp*/ &v109, /*out r13*/ &v110);
                            v11 = v109 + 33;
                            v7 = v110 + 1536;
                        } while (v108 != 1);
                    }
                    v14 = 1;
                L_b35:
                    goto L_b36;
                }
            }
        }
    }
    sub_1411f1920();
    sub_1411f1a40("crypto\\ec\\ecp_nistz256.c", 640, "ecp_nistz256_windowed_mul");
    sub_1411f1b40(16, 0xc0100, 0) /* likely */;
    v14 = 0;
L_b36:
    sub_1411e1720();
    sub_1411e1720();
    sub_1411e1720();
    return v14;
}
