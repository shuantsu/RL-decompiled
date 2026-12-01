/* sub_14148aa00 @ 0x14148aa00
 * 1333 bytes, 63 blocks, 322 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148ab0e sub_14148a190
 *   0x14148abfa sub_14148a190
 *   0x14148ac86 sub_141421ca0
 *   0x14148ad79 sub_14148a700
 *   0x14148adba sub_14148a190
 *   0x14148ae42 sub_14148a700
 *   0x14148ae98 sub_141421ca0
 *   0x14148af1f sub_14148a700
 * structure: 30 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14148aa00(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14148a700_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14148aa00_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[584];
            uint32_t f0x248_32;
            uint8_t _pad_0x24c[4];
            uint64_t f0x250_64;
            uint8_t _pad_0x258[8];
            uint64_t f0x260_64; /* pointer */
            uint8_t _pad_0x268[48];
            uint32_t f0x298_32;
            uint32_t f0x29c_32;
            uint32_t f0x2a0_32;
            uint32_t f0x2a4_32;
            uint32_t f0x2a8_32;
            uint32_t f0x2ac_32;
            uint32_t f0x2b0_32;
            uint32_t f0x2b4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[584];
            uint64_t f0x248_64;
            uint8_t _pad1_0x250[80];
            uint64_t f0x2a0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148aa00_0) == 696, "");

// 0x14148aa00 sub_14148aa00 (1333 bytes)
// likely: that there is no result (heuristic)
void sub_14148aa00(struct s_14148aa00_0 *a1, int32_t a2, int32_t a3, uint64_t a4, uint32_t a5)
{
    int32_t v1, v2, v3, v4, v5, v6, v31, v32, v37, v38, v41, v45, v46, v47, v54, v56;
    uint32_t v7, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v26,
        v27, v29, v30, v33, v34, v35, v36, v40, v42, v43, v44, v48, v50, v51, v53, v57, v58;
    uint64_t v8, v28, v39, v49, v55, v59;
    int64_t v9, v52;
    uint32_t local_68;
    uint32_t local_60;
    uint32_t local_58;
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;

    v1 = a5;
    v2 = a2 >> 8;
    v3 = a3 >> 8;
    v4 = v1 - a3;
    v5 = (int32_t)a4 >> 8;
    v6 = v1 >> 8;
    v7 = (uint32_t)a4 - a2;
    v8 = (uint8_t)a3;
    v9 = (uint32_t)a2;
    v10 = (uint8_t)v1;
    local_58 = v6;
    if (v2 < (int32_t)a1->f0x2a8_32) {
        a1->f0x2a8_32 = v2;
    }
    if (v2 > (int32_t)a1->f0x2b0_32) {
        a1->f0x2b0_32 = v2;
    }
    if (v3 < (int32_t)a1->f0x2ac_32) {
        a1->f0x2ac_32 = v3;
    }
    if (v3 > (int32_t)a1->f0x2b4_32) {
        a1->f0x2b4_32 = v3;
    }
    if (v5 < (int32_t)a1->f0x2a8_32) {
        a1->f0x2a8_32 = v5;
    }
    if (v5 > (int32_t)a1->f0x2b0_32) {
        a1->f0x2b0_32 = v5;
    }
    if (v6 < (int32_t)a1->f0x2ac_32) {
        a1->f0x2ac_32 = v6;
    }
    if (v6 > (int32_t)a1->f0x2b4_32) {
        a1->f0x2b4_32 = v6;
    }
    if (((a1->f0x29c_32 - v3) | (a1->f0x298_32 - v2)) == 0) {
        v11 = a4;
    } else {
        if ((a1->f0x2a0_32 | a1->f0x2a4_32) == 0) {
            v11 = a4;
        } else {
            sub_14148a190((void *)a1 + 576, (void *)a1 + 664);
            v11 = a4;
        }
        a1->f0x298_32 = v2;
        a1->f0x29c_32 = v3;
        a1->f0x2a0_64 = 0;
    }
    if (v3 != v6) {
        if ((uint32_t)a4 == (uint32_t)a2) {
            v12 = a1->f0x298_32 - v2;
            v13 = v4 >> 31;
            v14 = (a2 - (v2 << 8)) << 1;
            v15 = (v13 & 0xffffff00) + 256;
            v16 = v15 - (uint8_t)a3;
            v17 = a1->f0x2a0_32 + v16;
            v18 = (v13 & 0xfffffffe) + 1;
            v19 = v3 + v18;
            v20 = a1->f0x29c_32 - v19;
            a1->f0x2a0_32 = v17;
            v21 = v16 * v14 + a1->f0x2a4_32;
            a1->f0x2a4_32 = v21;
            if ((v12 | v20) != 0) {
                if ((v21 | v17) != 0) {
                    sub_14148a190((void *)a1 + 576, (void *)a1 + 664);
                }
                a1->f0x298_32 = v2;
                a1->f0x29c_32 = v19;
                a1->f0x2a0_64 = 0;
            }
            v22 = ((uint64_t)v15 << 1) - 256;
            v23 = v22 * v14;
            v24 = v19;
            while (v24 != (uint32_t)v6) {
                v25 = v24 + v18;
                v26 = a1->f0x298_32 - v2;
                v27 = a1->f0x29c_32 - v25;
                a1->f0x2a0_32 = v22;
                a1->f0x2a4_32 = v23;
                if ((v26 | v27) == 0) goto continue_b35;
                if ((v23 | v22) != 0) {
                    v28 = a1->f0x248_64 >> 4;
                    if (v28 >= a1->f0x250_64) {
                        sub_141421ca0((void *)a1 + 576, v28);
                    }
                    *(uint128_u *)(*(uint64_u *)(a1->f0x260_64 + (v28 << 3)) + ((uint64_t)(a1->f0x248_32 & 0xf) << 4)) = *(uint128_u *)&a1->f0x298_32;
                    a1->f0x248_64 = a1->f0x248_64 + 1;
                }
                a1->f0x298_32 = v2;
                a1->f0x29c_32 = v25;
                a1->f0x2a0_64 = 0;
            continue_b35:
                v24 = v25;
            }
            v29 = v10 - 256 + v15;
            a1->f0x2a0_32 = a1->f0x2a0_32 + v29;
            a1->f0x2a4_32 = a1->f0x2a4_32 + v29 * v14;
            return;
        }
        v30 = (uint8_t)a3;
        if (v4 > -1) {
            v31 = (256 - v30) * v7;
            v32 = v4;
            v33 = 256;
            v34 = 1;
            v35 = 1;
            v36 = 256;
        } else {
            v31 = v30 * v7;
            v32 = a3 - v1;
            v33 = 0;
            v34 = 0xffffffff;
            v35 = 0xffffffff;
            v36 = 0;
        }
        v37 = v31 / v32;
        v38 = v31 % v32;
        if (v38 > -1) {
            v39 = (uint32_t)v37;
            v40 = v38;
        } else {
            v39 = (uint32_t)(v37 - 1);
            v40 = v38 + v32;
        }
        v41 = v39 + v9;
        sub_14148a700(a1, (uint32_t)v3, v9, v8, v41, v33);
        v42 = v3 + v34;
        v43 = v41 >> 8;
        if (((a1->f0x298_32 - v43) | (a1->f0x29c_32 - v42)) != 0) {
            if ((a1->f0x2a0_32 | a1->f0x2a4_32) != 0) {
                sub_14148a190((void *)a1 + 576, (void *)a1 + 664);
            }
            a1->f0x298_32 = v43;
            a1->f0x2a0_64 = 0;
            a1->f0x29c_32 = v42;
        }
        if (v42 == (uint32_t)v6) {
            v44 = v42;
            v9 = (uint32_t)v41;
        } else {
            v45 = v7 << 8;
            v46 = v45 / v32;
            v47 = v45 % v32;
            local_50 = v47;
            local_54 = v46;
            if (v47 > -1) {
                v48 = v47;
                v49 = (uint32_t)v46;
            } else {
                v46 = v46 - 1;
                v47 = v47 + v32;
                local_54 = v46;
                local_50 = v47;
                v48 = v47;
                v49 = (uint32_t)v46;
            }
            v50 = 256 - v36;
            local_4c = v50;
            v51 = v40 - v32;
            v52 = (uint32_t)v41;
            v53 = v42;
            do {
                v54 = v51 + v48;
                if (v54 < 0) {
                    v55 = (uint32_t)v49;
                    v51 = v54;
                } else {
                    v55 = (uint32_t)(v49 + 1);
                    v51 = v54 - v32;
                }
                v56 = v52 + v55;
                sub_14148a700(a1, v53, v52, v50, v56, v36);
                v57 = v53 + v35;
                v58 = v56 >> 8;
                if (((a1->f0x298_32 - v58) | (a1->f0x29c_32 - v57)) == 0) goto continue_b59;
                if ((a1->f0x2a0_32 | a1->f0x2a4_32) != 0) {
                    v59 = a1->f0x248_64 >> 4;
                    if (v59 >= a1->f0x250_64) {
                        sub_141421ca0((void *)a1 + 576, v59);
                    }
                    *(uint128_u *)(*(uint64_u *)(a1->f0x260_64 + (v59 << 3)) + ((uint64_t)(a1->f0x248_32 & 0xf) << 4)) = *(uint128_u *)&a1->f0x298_32;
                    a1->f0x248_64 = a1->f0x248_64 + 1;
                }
                a1->f0x298_32 = v58;
                a1->f0x2a0_64 = 0;
                a1->f0x29c_32 = v57;
            continue_b59:
                v48 = v47;
                v49 = (uint32_t)v46;
                v52 = (uint32_t)v56;
                v53 = v57;
            } while (v53 != (uint32_t)v6);
            v44 = v57;
            v9 = (uint32_t)v56;
        }
        local_60 = v10;
        local_68 = a4;
        v8 = 256 - v36;
    } else {
        local_60 = v10;
        local_68 = v11;
        v44 = v3;
    }
    sub_14148a700(a1, v44, v9, v8, local_68, local_60);
    return;
}
