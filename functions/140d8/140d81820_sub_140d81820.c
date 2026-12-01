/* sub_140d81820 @ 0x140d81820
 * 529 bytes, 34 blocks, 157 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140d818db sub_1402d4070
 *   0x140d81975 sub_140324820
 *   0x140d8198b sub_140324820
 *   0x140d8199a sub_140d5ebb0
 * structure: 17 ifs, 0 switches, 1 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140d81820(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140d5f890_0 (likely: the first parameter of 4 functions, structs.tsv)
 */
struct s_140d81820_2 { /* likely: the fields this function accesses */
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[40];
    uint8_t f0x40_8;
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d81820_2) == 66, "");

struct s_140d81820_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140d81820_0) == 76, "");

// 0x140d81820 sub_140d81820 (529 bytes)
// likely: the result (heuristic)
int8_t sub_140d81820(struct s_140d81820_0 *a1, int32_t a2, struct s_140d81820_2 *a3, void *a4, uint64_t a5)
{
    void *v1, *v13, *v14, *v16;
    uint8_t v2, v9;
    int32_t v3, v6, v18;
    uint64_t v4, v7, v8, v10, v12, v15, v17, v20, v21;
    uint32_t v5, v11, v19, v22;

    v1 = (void *)a5;
    v2 = 0;
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v3 = a1->f0x48_32;
        if (v3 != 0) {
            v4 = a1->f0x40_64;
            v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 56 : 0) | v4) + ((((int64_t)v3 - 1) & a2) << 2));
            v6 = v5;
            while (v6 != -1) {
                v7 = (int64_t)v6 * 160;
                v8 = v7 + a1->f0x0_64;
                v9 = *(uint8_t *)(v8 + 64);
                if (v9 != a3->f0x40_8 || *(uint8_t *)(v8 + 65) != a3->f0x41_8) goto continue_b20;
                if (v9 == 2 || v9 == 3) {
                    if (*(uint64_u *)v8 == 0 || a3->f0x0_64 == 0) {
                        v10 = *(uint64_u *)(v8 + 8);
                        if (v10 == 0) {
                            v11 = *(uint64_u *)v8 == a3->f0x0_64;
                        } else {
                            v12 = a3->f0x8_64;
                            if (v12 == 0) {
                                v11 = *(uint64_u *)v8 == a3->f0x0_64;
                            } else if (v10 != v12 || *(uint64_u *)(v8 + 16) != a3->f0x10_64) {
                                v11 = 0;
                            } else {
                                v11 = 1;
                            }
                        }
                    } else {
                        v11 = *(uint64_u *)v8 == a3->f0x0_64;
                    }
                } else if (v9 != 11) {
                    v11 = *(uint64_u *)v8 == a3->f0x0_64;
                } else {
                    v11 = (uint32_t)sub_1402d4070(v8 + 48, (void *)a3 + 48);
                }
                if (v11 == 0) goto continue_b20;
                v2 = v6 != -1;
                if (v6 == -1) goto L_b31;
                v13 = (void *)(v7 + a1->f0x0_64);
                *(uint64_u *)(v13 + 128) = 0;
                v14 = v13 + 120;
                v15 = *(uint64_u *)v14;
                if (v15 != 0) {
                    sub_140324820(v15) /* likely */;
                    *(uint64_u *)v14 = 0;
                }
                *(uint64_u *)(v13 + 56) = 0;
                v16 = v13 + 48;
                v17 = *(uint64_u *)v16;
                if (v17 != 0) {
                    sub_140324820(v17) /* likely */;
                    *(uint64_u *)v16 = 0;
                }
                sub_140d5ebb0(v13, a3);
                v18 = *(uint32_u *)a4;
                if ((int32_t)a1->f0x34_32 < 1) {
                    v19 = 0xffffffff;
                } else {
                    v19 = a1->f0x30_32;
                }
                *(uint32_u *)((int64_t)v18 * 160 + a1->f0x0_64) = v19;
                a1->f0x30_32 = v18;
                a1->f0x34_32 = a1->f0x34_32 + 1;
                v20 = a1->f0x20_64;
                v21 = ((v20 == 0 ? (uint64_t)a1 + 16 : 0) | v20) + ((int64_t)(v18 / 32) << 2);
                *(uint32_u *)v21 = *(uint32_u *)v21 & ~shl32(1, (uint8_t)((uint32_t)v18 & 0x1f));
                *(uint32_u *)a4 = v6;
                goto L_b31;
            continue_b20:
                v22 = *(uint32_u *)(v7 + a1->f0x0_64 + 152);
                v6 = v22;
            }
        }
    }
L_b31:
    if (v1 != NULL) {
        *(uint32_u *)v1 = v2;
    }
    return v2;
}
