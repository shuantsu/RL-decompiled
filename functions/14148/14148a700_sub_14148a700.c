/* sub_14148a700 @ 0x14148a700
 * 760 bytes, 34 blocks, 191 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x14148a781 sub_14148a190
 *   0x14148a87d sub_14148a190
 *   0x14148a95d sub_141421ca0
 * structure: 15 ifs, 0 switches, 1 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_14148a700(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_14148a700_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_14148a700_0 { /* likely: the fields this function accesses */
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
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[584];
            uint64_t f0x248_64;
            uint8_t _pad1_0x250[80];
            uint64_t f0x2a0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14148a700_0) == 680, "");

// 0x14148a700 sub_14148a700 (760 bytes)
// likely: that there is no result (heuristic)
void sub_14148a700(struct s_14148a700_0 *a1, uint32_t a2, int32_t a3, uint64_t a4, uint32_t a5, uint32_t a6)
{
    uint32_t v1, v3, v4, v5, v6, v7, v11, v12, v13, v16, v17, v18, v19, v20, v21, v22, v23, v27, v28,
        v29, v31, v32, v33, v34, v36, v37;
    int32_t v2, v8, v9, v10, v14, v15, v24, v25, v26, v30;
    uint64_t v35;
    uint32_t local_44;
    uint32_t local_40;

    v1 = a6;
    v2 = a5;
    v3 = v2 >> 8;
    v4 = a3 >> 8;
    v5 = (uint8_t)v2;
    local_44 = v3;
    local_40 = v5;
    if ((uint32_t)a4 != v1) {
        if (v4 != v3) {
            v6 = v1 - (uint32_t)a4;
            v7 = (uint8_t)a3;
            v8 = v2 - a3;
            if (v8 > -1) {
                v9 = (256 - v7) * v6;
                v10 = v8;
                v11 = 1;
                v12 = 1;
                v13 = 256;
            } else {
                v9 = v6 * v7;
                v10 = a3 - v2;
                v11 = 0xffffffff;
                v12 = 0xffffffff;
                v13 = 0;
            }
            v14 = v9 / v10;
            v15 = v9 % v10;
            if (v15 > -1) {
                v16 = v14;
                v17 = v15;
            } else {
                v16 = v14 - 1;
                v17 = v15 + v10;
            }
            v18 = v4 + v11;
            v19 = a1->f0x2a0_32 + v16;
            v20 = a1->f0x298_32 - v18;
            v21 = a1->f0x29c_32 - a2;
            a1->f0x2a0_32 = v19;
            v22 = (v13 + v7) * v16 + a1->f0x2a4_32;
            a1->f0x2a4_32 = v22;
            if ((v20 | v21) != 0) {
                if ((v22 | v19) != 0) {
                    sub_14148a190((void *)a1 + 576, (void *)a1 + 664);
                    a4 = (uint32_t)a4;
                }
                a1->f0x298_32 = v18;
                a1->f0x29c_32 = a2;
                a1->f0x2a0_64 = 0;
            }
            v23 = (uint32_t)a4 + v16;
            if (v18 != v3) {
                v24 = (v1 - (uint32_t)a4) << 8;
                v25 = v24 / v10;
                v26 = v24 % v10;
                if (v26 > -1) {
                    v27 = v26;
                } else {
                    v26 = v26 + v10;
                    v27 = v26;
                    v25 = v25 - 1;
                }
                v28 = v17 - v10;
                v29 = v18;
                do {
                    v30 = v28 + v27;
                    if (v30 < 0) {
                        v31 = v25;
                        v28 = v30;
                    } else {
                        v31 = v25 + 1;
                        v28 = v30 - v10;
                    }
                    a1->f0x2a0_32 = a1->f0x2a0_32 + v31;
                    v32 = v29 + v12;
                    v23 = v23 + v31;
                    v33 = a1->f0x298_32 - v32;
                    a1->f0x2a4_32 = a1->f0x2a4_32 + (v31 << 8);
                    v34 = a1->f0x2a4_32;
                    if ((v33 | (a1->f0x29c_32 - a2)) == 0) goto continue_b28;
                    if ((v34 | a1->f0x2a0_32) != 0) {
                        v35 = a1->f0x248_64 >> 4;
                        if (v35 >= a1->f0x250_64) {
                            sub_141421ca0((void *)a1 + 576, v35);
                        }
                        *(uint128_u *)(*(uint64_u *)(a1->f0x260_64 + (v35 << 3)) + ((uint64_t)(a1->f0x248_32 & 0xf) << 4)) = *(uint128_u *)&a1->f0x298_32;
                        a1->f0x248_64 = a1->f0x248_64 + 1;
                    }
                    a1->f0x298_32 = v32;
                    a1->f0x29c_32 = a2;
                    a1->f0x2a0_64 = 0;
                continue_b28:
                    v27 = v26;
                    v29 = v32;
                } while (v29 != v3);
            }
            a4 = v23;
            v36 = v5 - v13 + 256;
        } else {
            v36 = v5 + (uint8_t)a3;
        }
        v37 = v1 - (uint32_t)a4;
        a1->f0x2a0_32 = a1->f0x2a0_32 + v37;
        a1->f0x2a4_32 = a1->f0x2a4_32 + v36 * v37;
    } else if (((a1->f0x298_32 - v3) | (a1->f0x29c_32 - a2)) != 0) {
        if ((a1->f0x2a4_32 | a1->f0x2a0_32) != 0) {
            sub_14148a190((void *)a1 + 576, (void *)a1 + 664);
        }
        a1->f0x298_32 = v3;
        a1->f0x2a0_64 = 0;
        a1->f0x29c_32 = a2;
        return;
    }
    return;
}
