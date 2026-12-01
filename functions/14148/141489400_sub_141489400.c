/* sub_141489400 @ 0x141489400
 * 1145 bytes, 49 blocks, 303 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x141489469 sub_141421a20
 *   0x1414896a5 sub_141421a20
 *   0x14148972a sub_141421a20
 *   0x141489777 sub_141385ce0
 *   0x141489787 memset (import)
 *   0x1414897a4 memcpy (import)
 * structure: 25 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_141489400(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28, i32 a5@stack+0x30)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 12 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_141489400_0 { /* likely: the fields this function accesses */
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[144];
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[8];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[4];
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[8];
            uint64_t f0xc0_64; /* pointer */
            uint8_t _pad_0xc8[48];
            uint16_t f0xf8_16;
            uint16_t f0xfa_16;
            uint8_t _pad_0xfc[16];
            uint16_t f0x10c_16;
            uint8_t _pad_0x10e[2];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[168];
            uint64_t f0xa8_64;
            uint8_t _pad1_0xb0[92];
            uint32_t f0x10c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141489400_0) == 272, "");

struct s_141385ce0_0; /* likely: accessed elsewhere (types.h) */

struct s_141489400_32 { /* likely: the fields this function accesses */
    uint32_t f0x0_32;
    uint32_t f0x4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141489400_32) == 8, "");

// 0x141489400 sub_141489400 (1145 bytes)
// likely: that there is no result (heuristic)
void sub_141489400(struct s_141489400_0 *a1, uint32_t a2, int32_t a3, int32_t a4, uint32_t a5, uint32_t a6)
{
    int32_t v1, v2, v8, v9, v11, v20, v24, v25, v29, v31, v49;
    void *v3, *v40, *v43;
    uint16_t v4, v36;
    uint64_t v5, v15, v16, v17, v21, v26, v27, v32, v33, v34, v37, v38, v39, v41, v42, v44, v45, v51,
        v52;
    uint32_t v6, v7, v10, v13, v14, v19, v22, v23, v28, v30, v35, v47, v48, v50, v53, v54;
    int16_t v12;
    uint8_t v18;
    struct s_141489400_32 *v46;
    uint8_t shadow_2[4]; // in the caller's frame: entry sp + 24

    v1 = a6;
    v2 = a5;
    v3 = (void *)a1 + 160;
    v4 = -a1->f0x10c_16 << 2;
    a1->f0xa8_64 = 0;
    v5 = a1->f0xa8_64 >> 4;
    *(uint16_u *)shadow_2 = v4;
    *(uint16_u *)&shadow_2[2] = v4;
    if (v5 >= a1->f0xb0_64) {
        sub_141421a20(v3, v5);
    }
    *(uint32_u *)(*(uint64_u *)(a1->f0xc0_64 + (v5 << 3)) + ((uint64_t)(a1->f0xa8_32 & 0xf) << 2)) = *(uint32_u *)shadow_2;
    a1->f0xa8_64 = a1->f0xa8_64 + 1;
    v6 = a1->f0x10c_32;
    v7 = v6 + a3;
    v8 = v7 + v2;
    v9 = v7 + v1;
    v10 = v8 - v8 % a3 - v6;
    v11 = v9 - v9 % a3 - v6;
    if (a2 != 1) {
        v12 = a1->f0xfa_16;
    } else {
        v12 = a1->f0xf8_16;
    }
    v13 = a3 + 1;
    v14 = v12;
    if (a1->f0x90_64 != 0) {
        v15 = 0;
        v16 = v14;
        v17 = 0xffff8001;
        do {
            v18 = *(uint8_t *)(v15 + a1->f0x98_64);
            if ((int32_t)v16 <= a4 || a2 == 1) {
                if ((v18 & 1) == 0 || (int32_t)v16 <= (int32_t)(v13 + v17)) goto continue_b34;
                v19 = a1->f0x10c_32;
                v20 = v19 + ((a3 - (a3 >> 31)) >> 1) + 1 + (uint32_t)v16;
                v21 = a1->f0xa8_64 - 1;
                v22 = v20 - v20 % a3 - v19;
                if ((uint32_t)*(int16_u *)(*(uint64_u *)(a1->f0xc0_64 + (v21 >> 4 << 3)) + ((uint64_t)((uint32_t)v21 & 0xf) << 2) + 2) == v22) {
                    v17 = (uint32_t)v16;
                    goto continue_b34;
                }
                *(uint16_u *)&shadow_2[2] = v22;
            } else {
                if ((v18 & 2) == 0) goto continue_b34;
                if (v1 == 0) {
                    v23 = a1->f0x10c_32;
                    v24 = (uint32_t)(v23 + v16) + a3;
                    v25 = v24 - v24 % a3 - v23;
                } else {
                    if ((int32_t)v16 >= v1 && (int32_t)v16 < (int32_t)(v13 + v1)) {
                        if ((int32_t)v16 <= (int32_t)(v13 + v17) || (v26 = a1->f0xa8_64 - 1, *(int16_u *)(*(uint64_u *)(a1->f0xc0_64 + (v26 >> 4 << 3)) + ((uint64_t)((uint32_t)v26 & 0xf) << 2) + 2) + a3 >= v11)) {
                            v27 = a1->f0xa8_64;
                            if (v27 != 0) {
                                a1->f0xa8_64 = v27 - 1;
                            }
                        }
                        *(uint16_u *)&shadow_2[2] = v11;
                        goto L_b30;
                    }
                    if ((int32_t)v16 < v2) {
                        v28 = a1->f0x10c_32;
                        v29 = (uint32_t)(v28 + v16) + a3;
                        v25 = v29 - v29 % a3 - v28;
                    } else if ((int32_t)v16 >= (int32_t)(v13 + v2)) {
                        v30 = a1->f0x10c_32;
                        v31 = (uint32_t)(v30 + v16) + a3;
                        v25 = v31 - v31 % a3 - v30;
                    } else {
                        v25 = v10;
                    }
                }
                if ((int32_t)v16 <= (int32_t)(v13 + v17) || (v32 = a1->f0xa8_64 - 1, *(int16_u *)(*(uint64_u *)(a1->f0xc0_64 + (v32 >> 4 << 3)) + ((uint64_t)((uint32_t)v32 & 0xf) << 2) + 2) + a3 >= v25)) {
                    v33 = a1->f0xa8_64;
                    if (v33 == 0) {
                        *(uint16_u *)&shadow_2[2] = v25;
                    } else {
                        a1->f0xa8_64 = v33 - 1;
                        *(uint16_u *)&shadow_2[2] = v25;
                    }
                } else {
                    *(uint16_u *)&shadow_2[2] = v25;
                }
            }
        L_b30:
            v34 = a1->f0xa8_64 >> 4;
            *(uint16_u *)shadow_2 = v16;
            if (v34 >= a1->f0xb0_64) {
                sub_141421a20(v3, v34);
            }
            *(uint32_u *)(*(uint64_u *)(a1->f0xc0_64 + (v34 << 3)) + ((uint64_t)(a1->f0xa8_32 & 0xf) << 2)) = *(uint32_u *)shadow_2;
            a1->f0xa8_64 = a1->f0xa8_64 + 1;
            v17 = (uint32_t)v16;
        continue_b34:
            v35 = (uint32_t)v16 + 1;
            v15 = v35 - v14;
            v16 = v35;
        } while (v15 < a1->f0x90_64);
    }
    v36 = a1->f0x10c_16 << 2;
    v37 = a1->f0xa8_64 >> 4;
    *(uint16_u *)shadow_2 = v36;
    *(uint16_u *)&shadow_2[2] = v36;
    if (v37 >= a1->f0xb0_64) {
        sub_141421a20(v3, v37);
    }
    *(uint32_u *)(*(uint64_u *)(a1->f0xc0_64 + (v37 << 3)) + ((uint64_t)(a1->f0xa8_32 & 0xf) << 2)) = *(uint32_u *)shadow_2;
    a1->f0xa8_64 = a1->f0xa8_64 + 1;
    v38 = a1->f0x90_64;
    v39 = (a2 == 1 ? (uint32_t)200 : 224) + (uint64_t)a1;
    v40 = (void *)(v39 + 8);
    if (v38 > *(uint64_u *)v40) {
        v41 = v38 << 1;
        v42 = sub_141385ce0(*(uint64_u *)v39, v41);
        memset(v42, 0, v41) /* likely */;
        v43 = (void *)(v39 + 16);
        v44 = *(uint64_u *)v43;
        if (v44 != 0) {
            v45 = *(uint64_u *)v40;
            if (v45 != 0) {
                memcpy(v42, v44, v45 << 1) /* likely */;
            }
        }
        *(uint64_u *)v43 = v42;
    }
    *(uint64_u *)v40 = v38;
    v46 = *(ptr_u *)a1->f0xc0_64;
    v47 = v46->f0x0_32;
    v48 = v46->f0x4_32;
    if (a1->f0x90_64 == 0) {
        return;
    }
    v49 = v14;
    v50 = 2;
    v51 = 0;
    do {
        if (v49 < (int16_t)v48) goto continue_b47;
        v52 = v50;
        if (v52 < a1->f0xa8_64) {
            v47 = v48;
            v48 = *(uint32_u *)(*(uint64_u *)(a1->f0xc0_64 + (v52 >> 4 << 3)) + ((uint64_t)(v50 & 0xf) << 2));
            v50 = v50 + 1;
        }
    continue_b47:
        v53 = (int16_t)v47;
        v54 = v49 + 1;
        *(uint16_u *)(*(uint64_u *)(v39 + 16) + (v51 << 1)) = (uint16_t)((int32_t)(((int16_t)(uint16_t)(v48 >> 16) - (int32_t)(int16_t)(uint16_t)(v47 >> 16)) * (v49 - v53)) / (int32_t)((int16_t)v48 - v53)) - v12 + (uint16_t)(v47 >> 16);
        v51 = v54 - v14;
        v49 = v54;
    } while (v51 < a1->f0x90_64);
    return;
}
