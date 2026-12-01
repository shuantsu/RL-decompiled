/* sub_140dc0280 @ 0x140dc0280
 * 427 bytes, 20 blocks, 121 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140dc031a memcmp (import)
 *   0x140dc036c (indirect)
 *   0x140dc0376 sub_140dabcd0
 * structure: 11 ifs, 0 switches, 2 loops, 2 gotos, 1 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: i8@rax sub_140dc0280(i64 a0@rcx, i32 a1@rdx, i64 a2@r8, i64 a3@r9, i64 a4@stack+0x28)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 8 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140dac010_0 (likely: the first parameter of 6 functions, structs.tsv)
 */
struct s_140dc0280_0 { /* likely: the fields this function accesses */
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
_Static_assert(sizeof(struct s_140dc0280_0) == 76, "");

// 0x140dc0280 sub_140dc0280 (427 bytes)
// likely: the result (heuristic)
int8_t sub_140dc0280(struct s_140dc0280_0 *a1, int32_t a2, void *a3, void *a4, uint64_t a5)
{
    uint64_t rdi; // = rdi at entry
    void *v1, *v2, *v6, *v10, *v13, *v14;
    int32_t v3, v7, v15;
    uint64_t v4, v8, v9, v17, v18;
    uint32_t v5, v11, v12, v16, v19;

    v1 = (void *)a5;
    v2 = (void *)((rdi & 0xffffffffffffff00) | 0);
    if (a1->f0x8_32 - a1->f0x34_32 != 1) {
        v3 = a1->f0x48_32;
        if (v3 != 0) {
            v4 = a1->f0x40_64;
            v5 = *(uint32_u *)(((v4 == 0 ? (uint64_t)a1 + 56 : 0) | v4) + ((((int64_t)v3 - 1) & a2) << 2));
            v6 = (void *)a1->f0x0_64;
            v7 = v5;
            while (v7 != -1) {
                v8 = (int64_t)v7 * 288;
                v2 = v6 + v8;
                if ((uint32_t)memcmp(v2, a3, 264) /* likely */ != 0) goto continue_140dc0390;
                v9 = (uint64_t)v2 - (uint64_t)a3;
                v10 = a3 + 264;
                v11 = 0;
                while (*(uint8_t *)(v10 + v9) == *(uint8_t *)v10) {
                    v12 = v11 + 1;
                    if (v12 >= 8) {
                        v2 = (void *)(((uint64_t)v2 & 0xffffffffffffff00) | (uint8_t)(v7 != -1));
                        if (v7 == -1) goto L_b15;
                        v13 = (void *)(v8 + a1->f0x0_64);
                        v14 = *(ptr_u *)(v13 + 272);
                        if (v14 != NULL) {
                            VCALL(v14, 2)(v14, v12, v9) /* likely */;
                        }
                        sub_140dabcd0(v13, a3);
                        v15 = *(uint32_u *)a4;
                        if ((int32_t)a1->f0x34_32 < 1) {
                            v16 = 0xffffffff;
                        } else {
                            v16 = a1->f0x30_32;
                        }
                        *(uint32_u *)((int64_t)v15 * 288 + a1->f0x0_64) = v16;
                        a1->f0x30_32 = v15;
                        a1->f0x34_32 = a1->f0x34_32 + 1;
                        v17 = a1->f0x20_64;
                        v18 = ((v17 == 0 ? (uint64_t)a1 + 16 : 0) | v17) + ((int64_t)(v15 / 32) << 2);
                        *(uint32_u *)v18 = *(uint32_u *)v18 & ~shl32(1, (uint8_t)((uint32_t)v15 & 0x1f));
                        *(uint32_u *)a4 = v7;
                        goto L_b15;
                    }
                    v10 = v10 + 1;
                    v11 = v12;
                }
            continue_140dc0390:
                v19 = *(uint32_u *)(v2 + 280);
                v7 = v19;
            }
        }
        v2 = (void *)(((uint64_t)v2 & 0xffffffffffffff00) | 0);
    }
L_b15:
    if (v1 != NULL) {
        *(uint32_u *)v1 = (uint8_t)(uint64_t)v2;
    }
    return (uint64_t)v2;
}
