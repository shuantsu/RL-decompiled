/* sub_140e6d570 @ 0x140e6d570
 * 494 bytes, 39 blocks, 137 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e6d58f sub_140e46cd0
 * structure: 23 ifs, 0 switches, 6 loops, 5 gotos, 3 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140e6d570(i64 a0@rcx)  [parameters at least these (a call without a summary may also read r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e6d570_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[304];
    uint64_t f0x130_64; /* struct s_140e6d570_32 * */
    uint8_t _pad_0x138[320];
    uint64_t f0x278_64; /* pointer */
    uint32_t f0x280_32;
    uint8_t _pad_0x284[16];
    uint8_t f0x294_8;
    uint8_t _pad_0x295[19];
    uint64_t f0x2a8_64; /* pointer */
    uint32_t f0x2b0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6d570_0) == 692, "");

struct s_140e6d570_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[1360];
    uint32_t f0x550_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6d570_32) == 1364, "");

// 0x140e6d570 sub_140e6d570 (494 bytes)
// likely: that there is no result (heuristic)
void sub_140e6d570(struct s_140e6d570_0 *a1)
{
    uint64_t v1, v2, v5, v6, v9, v10, v13, v18, v19, v21, v24, v25, v26, v27;
    int32_t v3, v8, v15, v16, v30;
    void *v4, *v11, *v14, *v17, *v22, *v23, *v28;
    uint8_t v7;
    uint32_t v12, v29;
    int64_t v20;

    v1 = sub_140e46cd0(a1);
    if ((int32_t)a1->f0x280_32 < 1) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        v4 = (void *)a1->f0x278_64;
        if ((a1->f0x294_8 & 0x18) == 0) {
            v5 = 0;
        } else {
            v6 = v2 + (uint64_t)v4;
            v7 = *(uint8_t *)(v6 + 44);
            if (v7 != 0) {
                if (v7 != 1) {
                    if (v7 != 2 || (uint32_t)v1 != 0) {
                        v5 = 0;
                        goto L_b34;
                    }
                } else if ((uint32_t)v1 == 0) {
                    v5 = 0;
                    goto L_b34;
                }
            }
            v8 = *(uint32_u *)(v6 + 96);
            if (v8 < 1) {
                v5 = 0;
            } else {
                v9 = a1->f0x2a8_64;
                v10 = v9 + ((int64_t)(int32_t)a1->f0x2b0_32 << 3);
                if (v9 >= v10) {
                    v5 = 0;
                } else {
                    v11 = *(ptr_u *)(v6 + 88);
                    v12 = 0;
                    for (;;) {
                        v13 = *(uint64_u *)v11;
                        v14 = (void *)v9;
                        while (*(uint64_u *)v14 != v13) {
                            v14 = v14 + 8;
                            if ((uint64_t)v14 >= v10) {
                                v5 = 0;
                                goto break_b15;
                            }
                        }
                        if ((uint32_t)(((uint64_t)v14 - v9) >> 3) == -1) {
                            v5 = 0;
                            break;
                        }
                        v15 = v12 + 1;
                        if (v15 >= v8) {
                            v5 = 1;
                            break;
                        }
                        v11 = v11 + 8;
                        v12 = v15;
                    }
                }
            }
        break_b15:
            v16 = a1->f0x2b0_32;
            if (v16 >= 1) {
                v17 = (void *)a1->f0x2a8_64;
                v18 = *(uint64_u *)(v6 + 72);
                v19 = v18 + ((int64_t)*(int32_u *)(v6 + 80) << 3);
                v20 = 0;
                do {
                    v21 = *(uint64_u *)(v17 + (v20 << 3));
                    v22 = (void *)v18;
                    while ((uint64_t)v22 < v19) {
                        if (*(uint64_u *)v22 != v21) goto continue_140e6d675;
                        if ((uint32_t)(((uint64_t)v22 - v18) >> 3) == -1) break;
                        v5 = 0;
                        goto L_b34;
                    continue_140e6d675:
                        v22 = v22 + 8;
                    }
                    v23 = (void *)(v6 + 56);
                    v24 = *(uint64_u *)v23;
                    v25 = v24 + ((int64_t)*(int32_u *)(v6 + 64) << 3);
                    if (v24 >= v25) goto continue_b31;
                    v26 = *(uint64_u *)(v17 + (v20 << 3));
                    while (*(uint64_u *)v24 != v26) {
                        v24 = v24 + 8;
                        if (v24 >= v25) goto continue_b31;
                    }
                    v5 = (uint32_t)((v24 - *(uint64_u *)v23) >> 3) != -1 ? 1 : (uint32_t)v5;
                continue_b31:
                    v20 = v20 + 1;
                } while (v20 < v16);
            }
        }
    L_b34:
        v27 = v2 + (uint64_t)v4;
        v28 = (void *)(v27 + 176);
        v29 = *(uint32_u *)v28;
        if ((uint32_t)v5 != ((v29 >> 1) & 1)) {
            *(uint32_u *)v28 = (((uint32_t)(v5 << 1) ^ v29) & 2) ^ v29;
            *(uint32_u *)(v27 + 188) = *(uint32_u *)(a1->f0x130_64 + 1360);
        }
        v30 = v3 + 1;
        v2 = v2 + 304;
        v3 = v30;
    } while (v3 < (int32_t)a1->f0x280_32);
    return;
}
