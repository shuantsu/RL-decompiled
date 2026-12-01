/* sub_140151d90 @ 0x140151d90
 * 1130 bytes, 39 blocks, 274 instructions; found by UnwindHint (High confidence); state ok
 * funclets: unwind sub_140152200, unwind sub_140152220, unwind sub_140152240, unwind sub_140152320, unwind sub_140152340, unwind sub_140152420
 * calls:
 *   0x140151dca (indirect)
 *   0x140151e09 (indirect)
 *   0x140151e3a sub_140139010
 *   0x140151e42 sub_14013bb10
 *   0x140151e62 sub_14013ea80
 *   0x140151e71 sub_1401398d0
 *   0x140151f31 free (import)
 *   0x140151f4d (indirect)
 *   0x140151f7d sub_140139010
 *   0x140151f8f sub_140139010
 *   0x140151fa4 (indirect)
 *   0x140151fb1 sub_1401382e0
 *   0x140151fc9 (indirect)
 *   0x140151fd9 (indirect)
 *   0x140151fea (indirect)
 *   0x140151ffa (indirect)
 *   0x14015200a sub_1401398d0
 *   0x14015201b sub_14013ed70
 *   0x140152028 sub_1401398d0
 *   0x1401520f1 free (import)
 *   0x140152105 sub_140138760
 *   0x140152119 (indirect)
 *   0x140152122 sub_1401398d0
 *   0x1401521e1 free (import)
 * structure: 23 ifs, 0 switches, 6 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i32@rax sub_140151d90(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i64 a3@r9)  [parameters at least these (an indirect call may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, rdi, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 */
struct s_140151d90_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[72];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140151d90_1) == 73, "");

struct s_140151d90_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint64_t f0x8_64; /* struct s_140151d90_32 * */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140151d90_0) == 16, "");

struct s_140151d90_32 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint8_t _pad_0x8[136];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140151d90_32) == 148, "");

struct s_1401382e0_1; /* likely: accessed elsewhere (types.h) */

struct s_1401430c0_1; /* likely: accessed elsewhere (types.h) */

// 0x140151d90 sub_140151d90 (1130 bytes)
// likely: the result (heuristic)
int32_t sub_140151d90(struct s_140151d90_0 *a1, struct s_140151d90_1 *a2, void *a3, uint64_t a4)
{
    uint64_t rdi; // = rdi at entry
    uint8_t v1;
    void *v2, *v9, *v13, *v14, *v19, *v23, *v24, *v28, *v31, *v32, *v36;
    struct s_140151d90_32 *v3, *v4, *v20;
    uint64_t v5, v6, v7, v10, v11, v12, v15, v16, v17, v18, v21, v22, v25, v26, v27, v29, v30, v33, v34,
        v35, v37;
    struct s_1401430c0_1 *v8;
    uint8_t local_88[8];
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint8_t local_68[8];
    uint64_t local_60;
    uint64_t local_58;
    uint64_t local_50;
    uint8_t local_41;
    uint64_t local_40;

    local_40 = 0xfffffffffffffffe;
    if (a4 == 0) {
        return 0;
    }
    if (VCALL(a3, 19)(a3, &local_41) /* likely */ == 0) {
        return 0;
    }
    v1 = local_41;
    if ((uint8_t)(v1 - 2) < 2) {
        if ((uint32_t)VCALL(a1, 4)(a1, 1) /* likely */ != a4) {
            return 0;
        }
        a2->f0x48_8 = 0;
        v2 = (void *)a2 + 8;
        sub_140139010(v2, a3, ((uint64_t)*(uint32_u *)(a1->f0x8_64 + 144) + 7) >> 3);
        if ((uint8_t)sub_14013bb10(v2) == 0) {
            v3 = (struct s_140151d90_32 *)a1->f0x8_64;
            sub_1401382e0(local_68, VCALL(v3, 17)(v3, v2) /* likely */);
            v4 = (struct s_140151d90_32 *)a1->f0x8_64;
            v5 = VCALL(v4, 3)(v4, v2, (void *)a1 + 16) /* likely */;
            v6 = VCALL(v4, 15)(v4, local_68, v5) /* likely */;
            v7 = VCALL(v4, 3)(v4, v6, (void *)a1 + 48) /* likely */;
            v8 = (struct s_1401430c0_1 *)VCALL(v4, 18)(v4, v7, local_68) /* likely */;
            v9 = (void *)a2 + 40;
            sub_1401398d0(v9, v8);
            sub_14013ed70(a1->f0x8_64, local_88, v9);
            sub_1401398d0(local_68, local_88);
            v10 = local_80;
            v11 = local_78;
            v12 = v10 < v11 ? v10 : v11;
            v13 = (void *)local_70;
            if (v12 != 0) {
                v14 = v13 + (v12 << 3);
                v15 = v12 & 7;
                if (v15 == 0) {
                    v16 = v12;
                } else {
                    v17 = 0;
                    do {
                        v14 = v14 - 8;
                        *(uint64_u *)v14 = 0;
                        v17 = v17 + 1;
                    } while (v15 != v17);
                    v16 = v12 - v17;
                }
                if (v12 - 1 >= 7) {
                    v18 = 0;
                    do {
                        v19 = v14 + (v18 << 3);
                        *(uint64_u *)(v19 - 8) = 0;
                        *(uint64_u *)(v19 - 16) = 0;
                        *(uint64_u *)(v19 - 24) = 0;
                        *(uint64_u *)(v19 - 32) = 0;
                        *(uint64_u *)(v19 - 40) = 0;
                        *(uint64_u *)(v19 - 48) = 0;
                        *(uint64_u *)(v19 - 56) = 0;
                        *(uint64_u *)(v19 - 64) = 0;
                        v18 = v18 - 8;
                    } while (-v16 != v18);
                }
            }
            free(v13) /* likely */;
            sub_140138760(local_68, 0, (uint32_t)local_41 & 1);
            v20 = (struct s_140151d90_32 *)a1->f0x8_64;
            sub_1401398d0(v9, VCALL(v20, 15)(v20, local_68, v2) /* likely */);
            v21 = local_60;
            rdi = local_58;
            v22 = v21 < rdi ? v21 : rdi;
            v23 = (void *)local_50;
            if (v22 == 0) {
                free(v23) /* likely */;
                return (rdi & 0xffffffffffffff00) | 1;
            }
            v24 = v23 + (v22 << 3);
            rdi = v22 - 1;
            v25 = v22 & 7;
            if (v25 != 0) {
                v26 = 0;
                do {
                    v24 = v24 - 8;
                    *(uint64_u *)v24 = 0;
                    v26 = v26 + 1;
                } while (v25 != v26);
                v22 = v22 - v26;
            }
            if (rdi >= 7) {
                v27 = 0;
                do {
                    v28 = v24 + (v27 << 3);
                    *(uint64_u *)(v28 - 8) = 0;
                    *(uint64_u *)(v28 - 16) = 0;
                    *(uint64_u *)(v28 - 24) = 0;
                    *(uint64_u *)(v28 - 32) = 0;
                    *(uint64_u *)(v28 - 40) = 0;
                    *(uint64_u *)(v28 - 48) = 0;
                    *(uint64_u *)(v28 - 56) = 0;
                    *(uint64_u *)(v28 - 64) = 0;
                    v27 = v27 - 8;
                } while (-v22 != v27);
            }
            free(v23) /* likely */;
        } else {
            sub_14013ea80(a1->f0x8_64, local_68, (void *)a1 + 48);
            sub_1401398d0((void *)a2 + 40, local_68);
            v29 = local_60;
            rdi = local_58;
            v30 = v29 < rdi ? v29 : rdi;
            v31 = (void *)local_50;
            if (v30 == 0) {
                free(v31) /* likely */;
                return (rdi & 0xffffffffffffff00) | 1;
            }
            v32 = v31 + (v30 << 3);
            rdi = v30 - 1;
            v33 = v30 & 7;
            if (v33 != 0) {
                v34 = 0;
                do {
                    v32 = v32 - 8;
                    *(uint64_u *)v32 = 0;
                    v34 = v34 + 1;
                } while (v33 != v34);
                v30 = v30 - v34;
            }
            if (rdi >= 7) {
                v35 = 0;
                do {
                    v36 = v32 + (v35 << 3);
                    *(uint64_u *)(v36 - 8) = 0;
                    *(uint64_u *)(v36 - 16) = 0;
                    *(uint64_u *)(v36 - 24) = 0;
                    *(uint64_u *)(v36 - 32) = 0;
                    *(uint64_u *)(v36 - 40) = 0;
                    *(uint64_u *)(v36 - 48) = 0;
                    *(uint64_u *)(v36 - 56) = 0;
                    *(uint64_u *)(v36 - 64) = 0;
                    v35 = v35 - 8;
                } while (-v30 != v35);
            }
            free(v31) /* likely */;
        }
    } else if (v1 == 4) {
        if ((uint32_t)VCALL(a1, 4)(a1, 0) /* likely */ != a4) {
            return 0;
        }
        v37 = ((uint64_t)*(uint32_u *)(a1->f0x8_64 + 144) + 7) >> 3;
        a2->f0x48_8 = 0;
        sub_140139010((void *)a2 + 8, a3, v37);
        sub_140139010((void *)a2 + 40, a3, v37);
        rdi = 0;
    } else {
        if (v1 != 0) {
            return 0;
        }
        a2->f0x48_8 = 1;
    }
    return (rdi & 0xffffffffffffff00) | 1;
}
