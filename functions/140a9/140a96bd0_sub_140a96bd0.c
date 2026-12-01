/* sub_140a96bd0 @ 0x140a96bd0
 * 576 bytes, 44 blocks, 179 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140a96cdd sub_140a940b0
 *   0x140a96d33 sub_140a940b0
 *   0x140a96d42 sub_140a940b0
 *   0x140a96d7d sub_140a940b0
 *   0x140a96d8c sub_140a940b0
 *   0x140a96de8 sub_140a968f0
 * structure: 21 ifs, 0 switches, 4 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140a96bd0(i64 a0@rcx, i32 a1@rdx, i32 a2@r8, i32 a3@r9, i32 a4@stack+0x28)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 4 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140a940b0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140a96bd0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a96bd0_0) == 132, "");

// 0x140a96bd0 sub_140a96bd0 (576 bytes)
// likely: the result (heuristic)
int32_t sub_140a96bd0(struct s_140a96bd0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint32_t a5)
{
    uint32_t v1, v13, v20, v21, v24, v25, v27;
    int32_t v2, v6, v8, v10, v16, v29, v30;
    uint64_t v3, v4, v5, v7, v9, v11, v12, v15, v17, v19;
    int64_t v14;
    void *v18, *v22, *v23, *v26, *v28;

    v1 = a5;
    v2 = a1->f0x80_32;
    if (v2 < 1) {
        return 0;
    }
    v3 = a1->f0x78_64;
    v4 = (uint64_t)a1 + 16;
    v5 = 0;
    v6 = 0;
    for (;;) {
        v7 = ((v3 == 0 ? v4 : 0) | v3) + v5;
        if (*(uint16_u *)(v7 + 8) == a2 && *(uint16_u *)(v7 + 10) == a3 && *(uint16_u *)(v7 + 12) == a4 && *(uint16_u *)(v7 + 14) == v1) break;
        v8 = v6 + 1;
        if (v8 >= v2) {
            return 0;
        }
        v5 = v5 + 20;
        v6 = v8;
    }
    if (v6 == -1) {
        return 0;
    }
    v9 = a1->f0x78_64;
    *(uint32_u *)(((v9 == 0 ? v4 : 0) | v9) + (int64_t)v6 * 20 + 16) = 0;
    v10 = a1->f0x80_32;
    if (v10 < 1) {
        return 1;
    }
    v11 = a1->f0x78_64;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    for (;;) {
        v15 = ((v11 == 0 ? v4 : 0) | v11) + v12;
        if (*(uint32_u *)v15 == (uint32_t)v6 || *(uint32_u *)(v15 + 4) == (uint32_t)v6) break;
        v14 = v14 + 1;
        if (v14 >= v10) {
            return 1;
        }
        v12 = v12 + 20;
        v13 = v13 + 1;
    }
    v16 = (uint32_t)sub_140a940b0(a1, v13) != 0 ? 0xffffffff : v13;
    if (v16 == -1) {
        return 1;
    }
    v17 = a1->f0x78_64;
    v18 = (void *)((v17 == 0 ? v4 : 0) | v17);
    v19 = v16;
    v20 = v16;
    v21 = v16;
    for (;;) {
    continue_b17:
        v22 = v18 + v19 * 20;
        v23 = v18 + (int64_t)*(int32_u *)v22 * 20;
        v24 = *(uint32_u *)v23;
        if (v24 == -1) {
            v25 = 0;
        } else if ((uint32_t)sub_140a940b0(a1, v24) != 0) {
            v25 = 1;
        } else if ((uint32_t)sub_140a940b0(a1, *(uint32_u *)(v23 + 4)) != 0) {
            v25 = 1;
        } else {
            v25 = 0;
        }
        if (*(uint32_u *)(v23 + 16) == 0 && v25 == 0) {
            v26 = v18 + (int64_t)*(int32_u *)(v22 + 4) * 20;
            v27 = *(uint32_u *)v26;
            if (v27 != -1) {
                if ((uint32_t)sub_140a940b0(a1, v27) != 0) {
                    v25 = 1;
                } else if ((uint32_t)sub_140a940b0(a1, *(uint32_u *)(v26 + 4)) != 0) {
                    v25 = 1;
                } else {
                    v25 = 0;
                }
            }
            if (*(uint32_u *)(v26 + 16) == 0 && v25 == 0) {
                v21 = v20;
                if ((int32_t)a1->f0x80_32 >= 1) {
                    v28 = v18;
                    v29 = 0;
                    v19 = 0;
                    do {
                        if (*(uint32_u *)v28 == v20) {
                            v20 = v29;
                            goto continue_b17;
                        }
                        if (*(uint32_u *)(v28 + 4) == v20) {
                            v20 = v29;
                            goto continue_b17;
                        }
                        v30 = v29 + 1;
                        v28 = v28 + 20;
                        v29 = v30;
                        v19 = v19 + 1;
                    } while (v29 < v10);
                }
            }
        }
        if (v21 == -1) break;
        sub_140a968f0(a1, v21);
        break;
    }
    return 1;
}
