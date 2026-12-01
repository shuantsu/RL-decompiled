/* sub_140fdfc30 @ 0x140fdfc30
 * 369 bytes, 26 blocks, 106 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x140fdfcea (indirect)
 *   0x140fdfcf9 sub_140fdf560
 *   0x140fdfd28 sub_140fdfc30
 *   0x140fdfd67 (indirect)
 *   0x140fdfd76 sub_140fdf560
 * structure: 13 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_140fdfc30(i64 a0@rcx, i64 a1@rdx, i64 a2@r8, i32 a3@r9, i64 a4@stack+0x28, i32 a5@stack+0x30, i64 a6@stack+0x38, i64 a7@stack+0x40)  [parameters at least these (code the analysis does not follow may also read xmm0, xmm1, xmm2, xmm3); result likely]
 *   summary: reads {rcx, rdx, r8, r9, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}; 32 bytes of stack arguments
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_140fdf520_0 (likely: the first parameter of 7 functions, structs.tsv)
 */
struct s_140fdfc30_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdfc30_0) == 16, "");

struct s_140fdfc30_1 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint16_t f0x6_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fdfc30_1) == 8, "");

struct s_140fdf560_2; /* likely: accessed elsewhere (types.h) */

// 0x140fdfc30 sub_140fdfc30 (369 bytes)
// likely: that there is no result (heuristic)
void sub_140fdfc30(struct s_140fdfc30_0 *a1, struct s_140fdfc30_1 *a2, void *a3, uint32_t a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    void *v1, *v13;
    uint64_t v2, v4, v5, v8, v9;
    struct s_140fdf560_2 *v3;
    struct s_140fdfc30_1 *v6;
    uint32_t v7, v14;
    int32_t v10, v11, v12;

    v1 = (void *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a7;
    v3 = (struct s_140fdf560_2 *)a5;
    v4 = a8;
    v5 = a4;
    for (;;) {
        v6 = v1 + (uint64_t)a2->f0x4_16 * 12;
        v7 = *(uint32_u *)a3;
        v8 = (uint32_t)a2->f0x6_16 - 1;
        v9 = 0;
        for (;;) {
            v10 = (uint32_t)v8 - (uint32_t)v9;
            if (v10 > -1) {
                v11 = v10;
            } else {
                v11 = v10 + 1;
            }
            v12 = (uint32_t)(v11 >> 1) + v9;
            v13 = (void *)v6 + (int64_t)v12 * 12;
            v14 = *(uint32_u *)v13;
            if (v14 <= v7) {
                if (v14 >= v7) {
                    if ((uint32_t)v5 != 1) {
                        sub_140fdfc30(a1, v13, a3 + 4, (uint32_t)(v5 - 1), v3, a6, v2, v4) /* likely */;
                        break;
                    }
                    if (v2 != 0) {
                        if ((uint8_t)((fn_t)v2)(a6, *(uint32_u *)(v13 + 4), v4, v8) /* likely */ == 0) break;
                    }
                    sub_140fdf560(__noarg, v13, v3);
                    break;
                }
                v9 = (uint32_t)(v12 + 1);
            } else {
                v8 = (uint32_t)(v12 - 1);
            }
            if ((int32_t)v9 > (int32_t)v8) break;
        }
        if (*(uint32_u *)v6 != 0 || *(uint32_u *)a3 == 0) break;
        if ((uint32_t)v5 != 1) goto continue_140fdfd3d;
        if (v2 != 0) {
            if ((uint8_t)((fn_t)v2)(a6, *(uint32_u *)&v6->f0x4_16, v4) /* likely */ == 0) break;
        }
        sub_140fdf560(__noarg, v6, v3);
        return;
    continue_140fdfd3d:
        v1 = (void *)a1->f0x8_64;
        if (v1 == NULL) break;
        a2 = v6;
        a3 = a3 + 4;
        v5 = (uint32_t)v5 - 1;
    }
    return;
}
