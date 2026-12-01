/* sub_140e29740 @ 0x140e29740
 * 592 bytes, 50 blocks, 170 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e298b9 sub_1402d4070
 * structure: 23 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140e29740(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read r9, xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e29740_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e29740_2) == 12, "");

// 0x140e29740 sub_140e29740 (592 bytes)
// likely: the result (heuristic)
int32_t sub_140e29740(void *a1, void *a2, struct s_140e29740_2 *a3)
{
    void *v1, *v7, *v18;
    int32_t v2, v6, v8, v11, v12, v14, v15, v16, v22, v28, v29, v31, v32;
    uint32_t v3, v4, v13, v19, v26, v30;
    int64_t v5, v10;
    uint64_t v9, v17, v20, v21, v23, v25, v27;
    uint8_t v24;

    v1 = a1 + 16;
    v2 = *(uint32_u *)v1;
    if (v2 < 1) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = 0;
        v3 = 0;
        do {
            v6 = *(uint32_u *)(a1 + (v5 << 2));
            if (v6 >= 0 && v6 < (int32_t)a3->f0x8_32) {
                v3 = v3 + 1;
            }
            v5 = v5 + 1;
        } while (v5 < v2);
        v4 = v3;
    }
    v7 = a2 + 16;
    v8 = *(uint32_u *)v7;
    if (v8 < 1) {
        v9 = 0;
    } else {
        v10 = 0;
        v9 = 0;
        do {
            v11 = *(uint32_u *)(a2 + (v10 << 2));
            if (v11 >= 0 && v11 < (int32_t)a3->f0x8_32) {
                v9 = (uint32_t)v9 + 1;
            }
            v10 = v10 + 1;
        } while (v10 < v8);
    }
    v12 = (uint32_t)v9 - v3;
    if (*(int32_u *)v1 < 1) {
        return 0;
    }
    v13 = v3;
    v14 = 0;
    do {
        v15 = *(uint32_u *)a1;
        if (v15 < 0) goto continue_b46;
        v16 = a3->f0x8_32;
        if (v15 >= v16) goto continue_b46;
        v17 = (int64_t)v15 * 272 + a3->f0x0_64;
        if (*(uint8_t *)(v17 + 184) != 255) goto continue_b46;
        v18 = (void *)(v17 + 96);
        if (*(uint64_u *)v18 != 0 || (v19 = *(uint32_u *)(v17 + 144), (v19 == 0 ? 0 : v19 - 1) != 0) || *(uint64_u *)(v17 + 88) != 0) {
            if (v16 < 1) {
                v20 = 0;
            } else {
                v21 = 0;
                v20 = 0;
                v22 = 0;
                do {
                    v23 = a3->f0x0_64 + v21;
                    v24 = *(uint8_t *)(v23 + 152);
                    if (v24 != *(uint8_t *)(v17 + 152) || *(uint8_t *)(v23 + 153) != *(uint8_t *)(v17 + 153)) goto continue_b41;
                    if (v24 == 2 || v24 == 3) {
                        if (*(uint64_u *)(v23 + 88) == 0 || *(uint64_u *)(v17 + 88) == 0) {
                            v25 = *(uint64_u *)(v23 + 96);
                            if (v25 == 0) {
                                v26 = *(uint64_u *)(v23 + 88) == *(uint64_u *)(v17 + 88);
                            } else {
                                v27 = *(uint64_u *)v18;
                                if (v27 == 0) {
                                    v26 = *(uint64_u *)(v23 + 88) == *(uint64_u *)(v17 + 88);
                                } else if (v25 != v27 || *(uint64_u *)(v23 + 104) != *(uint64_u *)(v17 + 104)) {
                                    v26 = 0;
                                } else {
                                    v26 = 1;
                                }
                            }
                        } else {
                            v26 = *(uint64_u *)(v23 + 88) == *(uint64_u *)(v17 + 88);
                        }
                    } else if (v24 != 11) {
                        v26 = *(uint64_u *)(v23 + 88) == *(uint64_u *)(v17 + 88);
                    } else {
                        v26 = (uint32_t)sub_1402d4070(v23 + 136, v17 + 136);
                    }
                    if (v26 != 0) {
                        v20 = (uint32_t)v20 + 1;
                    }
                continue_b41:
                    v28 = v22 + 1;
                    v21 = v21 + 272;
                    v22 = v28;
                } while (v22 < (int32_t)a3->f0x8_32);
                v13 = v4;
            }
        } else {
            v20 = 1;
        }
        v29 = v20 + v9;
        v30 = v13 - v29;
        v31 = (uint32_t)v20 - v30;
        if ((int32_t)(v31 < 0 ? v30 - (uint32_t)v20 : (uint32_t)v31) < (int32_t)(v12 < 0 ? v3 - (uint32_t)v9 : (uint32_t)v12) && v29 <= *(int32_u *)v7) {
            return 1;
        }
    continue_b46:
        v32 = v14 + 1;
        a1 = a1 + 4;
        v14 = v32;
    } while (v14 < *(int32_u *)v1);
    return 0;
}
