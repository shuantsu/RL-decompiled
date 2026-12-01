/* sub_140ef74f0 @ 0x140ef74f0
 * 445 bytes, 32 blocks, 131 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140ef7549 (indirect)
 *   0x140ef757b sub_14030ad50
 *   0x140ef75b0 memmove (import)
 *   0x140ef75c4 sub_1402d7bd0
 *   0x140ef75e7 sub_140324c10
 *   0x140ef762b sub_140ef3880
 *   0x140ef7678 sub_140f458b0
 * tail calls:
 *   sub_1403197c0
 * structure: 18 ifs, 0 switches, 4 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140ef74f0(i64 a0@rcx)  [parameters at least these (code the analysis does not follow may also read rdx, r8, r9, xmm0, xmm1, xmm2, xmm3); result likely, forwarded from a callee, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140ef74f0_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140ef74f0_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64; /* pointer */
    uint32_t f0x70_32;
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef74f0_0) == 120, "");

// 0x140ef74f0 sub_140ef74f0 (445 bytes)
// likely: that there is no result (heuristic)
void sub_140ef74f0(struct s_140ef74f0_0 *a1)
{
    uint32_t v1, v4;
    int32_t v2, v5, v10, v11, v13, v14, v15, v17, v20, v21, v23, v25;
    uint64_t v3, v6, v8, v9, v12, v16, v22;
    void *v7, *v18, *v19, *v24;

    v1 = a1->f0x70_32;
    v2 = v1 - 1;
    if (v2 >= 0) {
        v3 = (int64_t)v2 * 88;
        v4 = v2;
        v5 = v1;
        do {
            v6 = v3 + a1->f0x68_64;
            if (*(uint64_u *)(v6 + 64) != 0) {
                v7 = *(ptr_u *)(v6 + 56);
                if (v7 != NULL) {
                    if ((uint32_t)VCALL(v7, 14)(v7) /* likely */ == 0) goto continue_b14;
                }
            }
            if ((int32_t)v4 < v5) {
                v8 = (uint64_t)v4 * 88;
                v9 = v5 - v4;
                do {
                    sub_14030ad50(a1->f0x68_64 + 56 + v8);
                    v8 = v8 + 88;
                    v9 = v9 - 1;
                } while (v9 != 0);
            }
            v10 = ~v4 + a1->f0x70_32;
            if (v10 != 0) {
                memmove((uint64_t)v4 * 88 + a1->f0x68_64, (int64_t)v5 * 88 + a1->f0x68_64, (int64_t)v10 * 88) /* likely */;
            }
            a1->f0x70_32 = a1->f0x70_32 - 1;
            v11 = (uint32_t)sub_1402d7bd0(a1->f0x70_32, a1->f0x74_32, 88);
            if ((uint32_t)v11 == a1->f0x74_32) goto continue_b14;
            a1->f0x74_32 = v11;
            v12 = a1->f0x68_64;
            if (v12 != 0 || v11 >= 1) {
                a1->f0x68_64 = sub_140324c10(v12, (uint32_t)(v11 * 88), 8) /* likely */;
            }
        continue_b14:
            v13 = v4 - 1;
            v3 = v3 - 88;
            v4 = v13;
            v5 = v5 - 1;
        } while ((int32_t)v4 > -1);
    }
    v14 = a1->f0x70_32;
    if (v14 < 1) {
        v15 = v14;
    } else {
        v16 = 0;
        v17 = 0;
        do {
            v18 = (void *)(a1->f0x68_64 + v16);
            v19 = v18 + 44;
            if (*(uint8_t *)v19 != 0) goto continue_b24;
            if (*(uint64_u *)(v18 + 32) != 0) {
                sub_140ef3880(__noarg, v18);
                if (*(uint64_u *)(v18 + 16) == 0 && *(uint64_u *)(v18 + 24) == 0) {
                    *(uint8_t *)v19 = 1;
                    goto continue_b24;
                }
            }
            *(uint8_t *)v19 = 3;
        continue_b24:
            v20 = v17 + 1;
            v21 = a1->f0x70_32;
            v16 = v16 + 88;
            v17 = v20;
        } while (v17 < v21);
        v15 = v21;
    }
    if (v15 < 1) {
        sub_1403197c0(0); return;
    }
    v22 = 0;
    v23 = 0;
    do {
        v24 = (void *)a1->f0x68_64;
        if (*(uint8_t *)(v24 + v22 + 44) == 1) {
            sub_140f458b0(a1, v24 + (int64_t)v23 * 88);
        }
        v25 = v23 + 1;
        v22 = v22 + 88;
        v23 = v25;
    } while (v23 < (int32_t)a1->f0x70_32);
    sub_1403197c0(0); return;
}
