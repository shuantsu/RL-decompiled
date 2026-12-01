/* sub_140e37780 @ 0x140e37780
 * 504 bytes, 35 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140e3788f sub_1402d4070
 *   0x140e378ee sub_140e3b290
 * structure: 16 ifs, 0 switches, 2 loops, 1 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140e37780(i64 a0@rcx, i64 a1@rdx, i64 a2@r8)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140e37780_1 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37780_1) == 8, "");

struct s_140e37780_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e37780_2) == 12, "");

// 0x140e37780 sub_140e37780 (504 bytes)
// likely: the result (heuristic)
int32_t sub_140e37780(void *a1, struct s_140e37780_1 *a2, struct s_140e37780_2 *a3)
{
    void *v1, *v6, *v10;
    int32_t v2, v3, v4, v8, v9, v12, v19, v20, v21, v22, v23;
    uint32_t v5, v7, v11, v17;
    uint64_t v13, v14, v16, v18;
    uint8_t v15;

    v1 = a1 + 16;
    v2 = *(uint32_u *)v1;
    if (v2 < 1) {
        return 0;
    }
    v3 = 1;
    v4 = v2;
    v5 = 0;
    v6 = a1;
    v7 = 1;
    for (;;) {
        v8 = *(uint32_u *)a1;
        if (v8 >= 0) {
            if (v8 < (int32_t)a3->f0x8_32) {
                if (v3 >= v4) {
                    v9 = v4;
                    goto continue_b32;
                }
                v10 = a1 + 4;
                v11 = v3;
                for (;;) {
                    v12 = *(uint32_u *)v10;
                    if (v12 >= 0 && v12 < (int32_t)a3->f0x8_32) {
                        v13 = (int64_t)v12 * 272 + a3->f0x0_64;
                        v14 = (int64_t)v8 * 272 + a3->f0x0_64;
                        v15 = *(uint8_t *)(v14 + 152);
                        if (v15 == *(uint8_t *)(v13 + 152) && *(uint8_t *)(v14 + 153) == *(uint8_t *)(v13 + 153)) {
                            if (v15 == 2 || v15 == 3) {
                                if (*(uint64_u *)(v14 + 88) == 0 || *(uint64_u *)(v13 + 88) == 0) {
                                    v16 = *(uint64_u *)(v14 + 96);
                                    if (v16 == 0) {
                                        v17 = *(uint64_u *)(v14 + 88) == *(uint64_u *)(v13 + 88);
                                    } else {
                                        v18 = *(uint64_u *)(v13 + 96);
                                        if (v18 == 0) {
                                            v17 = *(uint64_u *)(v14 + 88) == *(uint64_u *)(v13 + 88);
                                        } else if (v16 != v18 || *(uint64_u *)(v14 + 104) != *(uint64_u *)(v13 + 104)) {
                                            v17 = 0;
                                        } else {
                                            v17 = 1;
                                        }
                                    }
                                } else {
                                    v17 = *(uint64_u *)(v14 + 88) == *(uint64_u *)(v13 + 88);
                                }
                            } else if (v15 != 11) {
                                v17 = *(uint64_u *)(v14 + 88) == *(uint64_u *)(v13 + 88);
                            } else {
                                v17 = (uint32_t)sub_1402d4070(v14 + 136, v13 + 136);
                            }
                            if (v17 != 0) goto L_b29;
                        }
                        v19 = (uint32_t)sub_140e3b290(a2, v14 + 88, v13 + 88);
                        if (v19 == -1) {
                            v20 = 0;
                            v5 = v20 >= (int32_t)v5 ? (uint32_t)v20 : v5;
                        } else {
                            v21 = *(uint32_u *)((int64_t)v19 * 152 + a2->f0x0_64 + 144);
                            v5 = v21 >= (int32_t)v5 ? (uint32_t)v21 : v5;
                        }
                    }
                L_b29:
                    v22 = *(uint32_u *)v1;
                    v23 = v11 + 1;
                    if (v23 >= v22) break;
                    v10 = v10 + 4;
                    v11 = v23;
                }
                v3 = v7;
                a1 = v6;
                v9 = v22;
                goto continue_b32;
            }
        }
        v9 = v4;
    continue_b32:
        v7 = v3 + 1;
        a1 = a1 + 4;
        if (v3 < v9) {
            v3 = v7;
            v4 = v9;
            v6 = a1;
        } else {
            break;
        }
    }
    return v5;
}
