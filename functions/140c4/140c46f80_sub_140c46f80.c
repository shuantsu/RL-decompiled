/* sub_140c46f80 @ 0x140c46f80
 * 533 bytes, 33 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140c47042 sub_1402d4070
 *   0x140c47110 sub_140324820
 *   0x140c4711f sub_140bdac20
 * structure: 16 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140c46f80(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140be26d0_0 (likely: the first parameter of 3 functions, structs.tsv)
 */
struct s_140c46f80_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
    uint8_t _pad_0x42[6];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c46f80_2) == 88, "");

struct s_140c46f80_0 { /* likely: the fields this function accesses */
    uint64_t f0x0_64; /* pointer */
    uint32_t f0x8_32;
    uint8_t _pad_0xc[20];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c46f80_0) == 76, "");

// 0x140c46f80 sub_140c46f80 (533 bytes)
// likely: the result (heuristic)
int8_t sub_140c46f80(struct s_140c46f80_0 *a1, int32_t a2, struct s_140c46f80_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v8, *v14, *v15;
    uint8_t v2, v10;
    int32_t v3, v6, v17;
    uint64_t v4, v7, v9, v11, v13, v16, v19, v20;
    uint32_t v5, v12, v18, v21;

    v1 = (void *)a5;
    v2 = 0;
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v3 = a1->f0x48_32;
        if (v3 == 0) {
            v2 = 0;
        } else {
            v4 = a1->f0x40_64;
            v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 56 : 0) | v4) + ((((int64_t)v3 - 1) & a2) << 2));
            if (v5 == -1) {
                v2 = 0;
            } else {
                v6 = v5;
                do {
                    v7 = (int64_t)v6 * 96;
                    v8 = (void *)a1->f0x0_64;
                    v9 = v7 + (uint64_t)v8;
                    v10 = *(uint8_t *)(v9 + 64);
                    if (v10 != a3->f0x40_8 || *(uint8_t *)(v9 + 65) != a3->f0x41_8) goto continue_b21;
                    if (v10 == 2 || v10 == 3) {
                        if (*(uint64_u *)v9 == 0 || a3->f0x0_64 == 0) {
                            v11 = *(uint64_u *)(v9 + 8);
                            if (v11 == 0) {
                                v12 = *(uint64_u *)v9 == a3->f0x0_64;
                            } else {
                                v13 = a3->f0x8_64;
                                if (v13 == 0) {
                                    v12 = *(uint64_u *)v9 == a3->f0x0_64;
                                } else if (v11 != v13 || *(uint64_u *)(v9 + 16) != a3->f0x10_64) {
                                    v12 = 0;
                                } else {
                                    v12 = 1;
                                }
                            }
                        } else {
                            v12 = *(uint64_u *)v9 == a3->f0x0_64;
                        }
                    } else if (v10 != 11) {
                        v12 = *(uint64_u *)v9 == a3->f0x0_64;
                    } else {
                        v12 = (uint32_t)sub_1402d4070(v8 + 48 + v7, (void *)a3 + 48);
                    }
                    if (v12 == 0 || *(uint8_t *)(v9 + 72) != a3->f0x48_8) goto continue_b21;
                    v2 = v6 != -1;
                    if (v6 == -1) goto L_b23;
                    v14 = (void *)(v7 + a1->f0x0_64);
                    *(uint64_u *)(v14 + 56) = 0;
                    v15 = v14 + 48;
                    v16 = *(uint64_u *)v15;
                    if (v16 != 0) {
                        sub_140324820(v16) /* likely */;
                        *(uint64_u *)v15 = 0;
                    }
                    sub_140bdac20(v14, a3);
                    *(uint64_u *)(v14 + 80) = a3->f0x50_64;
                    v17 = *(uint32_u *)a4;
                    if ((int32_t)a1->f0x34_32 < 1) {
                        v18 = 0xffffffff;
                    } else {
                        v18 = a1->f0x30_32;
                    }
                    *(uint32_u *)((int64_t)v17 * 96 + a1->f0x0_64) = v18;
                    a1->f0x30_32 = v17;
                    a1->f0x34_32 = a1->f0x34_32 + 1;
                    v19 = a1->f0x20_64;
                    v20 = ((v19 == 0 ? (uint64_t)a1 + 16 : 0) | v19) + ((int64_t)(v17 / 32) << 2);
                    *(uint32_u *)v20 = *(uint32_u *)v20 & ~shl32(1, (uint8_t)((uint32_t)v17 & 0x1f));
                    *(uint32_u *)a4 = v6;
                    goto L_b23;
                continue_b21:
                    v21 = *(uint32_u *)(v7 + a1->f0x0_64 + 88);
                    v6 = v21;
                } while (v6 != -1);
                v2 = 0;
            }
        }
    }
L_b23:
    if (v1 != NULL) {
        *(uint32_u *)v1 = v2;
    }
    return v2;
}
