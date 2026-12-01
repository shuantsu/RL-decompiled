/* sub_1408e0020 @ 0x1408e0020
 * 417 bytes, 27 blocks, 113 instructions; found by UnwindHint (High confidence); state ok
 * calls:
 *   0x1408e004b sub_140906ef0
 *   0x1408e012c memmove (import)
 *   0x1408e0149 sub_1402d7bd0
 *   0x1408e0177 sub_140324c10
 * structure: 14 ifs, 0 switches, 2 loops, 0 gotos, 0 labels
 * premises: P4/P8(a) calls keep the frame; P8(b) saved-register slots are private
 * interface:
 *   signature: void sub_1408e0020(i64 a0@rcx, i64 a1@rdx)  [parameters at least these (a call without a summary may also read xmm0, xmm1, xmm2, xmm3); result likely, rax holds a value at every return that nothing sets for a caller and no known caller reads]
 *   summary: reads {rcx, rdx, xmm0, xmm1, xmm2, xmm3}; writes {rax, xmm0, ymm0h, fpr0, fpr1, fpr2, fpr3, fpr4, fpr5, fpr6, fpr7, fpsw, fptw}; preserves {}
 * body: C (types and helpers: fd_prelude.h)
 * structure group: struct s_1408e0020_0 (likely: the first parameter of 2 functions, structs.tsv)
 */
struct s_1408e0020_0 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[640];
    uint64_t f0x280_64; /* struct s_1408e0020_32 * */
    uint8_t _pad_0x288[632];
    uint64_t f0x500_64; /* pointer */
    uint32_t f0x508_32;
    uint32_t f0x50c_32;
    uint64_t f0x510_64; /* pointer */
    uint32_t f0x518_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e0020_0) == 1308, "");

struct s_1408e0020_32 { /* likely: the fields this function accesses */
    uint8_t _pad_0x0[200];
    uint64_t f0xc8_64; /* pointer */
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408e0020_32) == 208, "");

// 0x1408e0020 sub_1408e0020 (417 bytes)
// likely: that there is no result (heuristic)
void sub_1408e0020(struct s_1408e0020_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v4, v6, v9, v11, v12, v14, v16, v17, v19;
    struct s_1408e0020_32 *v2;
    void *v5, *v8, *v20;
    int32_t v7, v13, v15, v21;
    int64_t v10;
    uint32_t v18;

    if (a2 == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = (struct s_1408e0020_32 *)a1->f0x280_64;
        if (v2 == NULL) {
            v1 = 0xffffffff;
        } else {
            v1 = sub_140906ef0(v2, a2);
        }
    }
    if ((uint32_t)v1 == -1 || (int32_t)v1 < 1) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = *(ptr_u *)(a1->f0x280_64 + 200);
        v4 = *(uint64_u *)(v5 + (int64_t)*(int32_u *)(v5 + (int64_t)(int32_t)v1 * 80 + 64) * 80);
        v3 = v4 >> 32;
    }
    v6 = (v3 << 32) | (uint32_t)v4;
    v7 = a1->f0x508_32;
    if (v7 < 1) {
        return;
    }
    v8 = (void *)a1->f0x500_64;
    v9 = 0;
    v10 = 0;
    do {
        v11 = *(uint64_u *)v8;
        if (a2 != v11 && v6 != v11) goto continue_1408e00d0;
        v12 = *(uint64_u *)(v8 + 8);
        if (a2 != v12 && v6 != v12) goto continue_1408e00d0;
        if ((uint32_t)v9 == -1) {
            return;
        }
        v13 = ~(uint32_t)v9 + a1->f0x508_32;
        if (v13 != 0) {
            v14 = a1->f0x500_64;
            memmove(((int64_t)(int32_t)v9 << 4) + v14, ((int64_t)(int32_t)(v9 + 1) << 4) + v14, (int64_t)v13 << 4, v14) /* likely */;
        }
        a1->f0x508_32 = a1->f0x508_32 - 1;
        v15 = (uint32_t)sub_1402d7bd0(a1->f0x508_32, a1->f0x50c_32, 16);
        if ((uint32_t)v15 != a1->f0x50c_32) {
            a1->f0x50c_32 = v15;
            v16 = a1->f0x500_64;
            if (v16 != 0 || v15 >= 1) {
                a1->f0x500_64 = sub_140324c10(v16, (uint32_t)(v15 << 4), 8) /* likely */;
            }
        }
        if ((int32_t)a1->f0x518_32 < 1) {
            return;
        }
        v17 = 0;
        v18 = 0;
        for (;;) {
            v19 = a1->f0x510_64 + v17;
            if (*(uint8_t *)(v19 + 20) == 0) {
                v20 = (void *)(v19 + 16);
                *(uint32_u *)v20 = *(uint32_u *)v20 | 1;
            }
            v21 = v18 + 1;
            if (v21 >= (int32_t)a1->f0x518_32) {
                return;
            }
            v17 = v17 + 32;
            v18 = v21;
        }
    continue_1408e00d0:
        v10 = v10 + 1;
        v8 = v8 + 16;
        v9 = (uint32_t)v9 + 1;
    } while (v10 < v7);
    return;
}
